#include "sdk/offline_resolver.hpp"
#include <windows.h>
#include <cassert>
#include <vector>
#include <iostream>

int main() {
    using namespace kirkware::sdk;

    // Test the minimal image with debug
    {
        std::vector<std::uint8_t> image(0x10000, 0x90);
        IMAGE_DOS_HEADER dos = {};
        dos.e_magic = IMAGE_DOS_SIGNATURE;
        dos.e_lfanew = sizeof(IMAGE_DOS_HEADER);
        std::memcpy(image.data(), &dos, sizeof(dos));
        IMAGE_NT_HEADERS64 nt = {};
        nt.Signature = IMAGE_NT_SIGNATURE;
        nt.FileHeader.Machine = IMAGE_FILE_MACHINE_AMD64;
        nt.FileHeader.NumberOfSections = 1;
        nt.FileHeader.SizeOfOptionalHeader = sizeof(IMAGE_OPTIONAL_HEADER64);
        nt.OptionalHeader.Magic = IMAGE_NT_OPTIONAL_HDR64_MAGIC;
        nt.OptionalHeader.SizeOfImage = 0x10000;
        nt.OptionalHeader.SizeOfHeaders = 0x200;
        std::memcpy(image.data() + dos.e_lfanew, &nt, sizeof(nt));
        
        const std::size_t nt_offset = dos.e_lfanew;
        const std::size_t section_table = nt_offset + 4 + sizeof(IMAGE_FILE_HEADER) + nt.FileHeader.SizeOfOptionalHeader;
        
        IMAGE_SECTION_HEADER section = {};
        section.Name[0] = '.';
        section.Name[1] = 't';
        section.Name[2] = 'e';
        section.Name[3] = 'x';
        section.Name[4] = 't';
        section.Misc.VirtualSize = 0x1000;
        section.VirtualAddress = 0x1000;
        section.SizeOfRawData = 0x1000;
        section.PointerToRawData = 0x200;
        section.Characteristics = IMAGE_SCN_MEM_EXECUTE | IMAGE_SCN_MEM_READ;
        std::memcpy(image.data() + section_table, &section, sizeof(section));
        
        // Verify the section header was written
        const auto* sections = reinterpret_cast<const IMAGE_SECTION_HEADER*>(image.data() + section_table);
        std::cout << "Section VA: 0x" << std::hex << sections[0].VirtualAddress 
                  << " Raw: 0x" << sections[0].PointerToRawData 
                  << " Size: 0x" << sections[0].Misc.VirtualSize << std::dec << "\n";

        // Place pattern at RVA 0x1100 = section VA 0x1000 + 0x100
        // Raw offset = PointerToRawData 0x200 + 0x100 = 0x300
        image[0x300] = 0x48; image[0x301] = 0x8D; image[0x302] = 0x0D;
        image[0x303] = 0x12; image[0x304] = 0x34; image[0x305] = 0x56; image[0x306] = 0x78;
        
        // Debug: check the pattern is actually there
        std::cout << "Bytes at 0x300: ";
        for (int i = 0; i < 7; ++i) {
            std::cout << std::hex << (int)image[0x300 + i] << " ";
        }
        std::cout << std::dec << "\n";

        // Manual pattern match
        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        bool match = true;
        for (std::size_t i = 0; i < pattern.size(); ++i) {
            if (pattern[i] >= 0 && image[0x300 + i] != static_cast<std::uint8_t>(pattern[i])) {
                match = false;
                std::cout << "Mismatch at index " << i << ": expected 0x" << std::hex << pattern[i] 
                          << " got 0x" << (int)image[0x300 + i] << std::dec << "\n";
            }
        }
        std::cout << "Manual match: " << (match ? "YES" : "NO") << "\n";

        auto r = ResolveUniqueRipRvaOffline(image, pattern, 3, 7, 8);
        std::cout << "Test 4: status=" << static_cast<int>(r.status) 
                  << " match_count=" << r.match_count
                  << " match_rva=0x" << std::hex << r.match_rva
                  << " object_rva=0x" << r.object_rva << std::dec << "\n";
    }

    std::cout << "Done\n";
    return 0;
}