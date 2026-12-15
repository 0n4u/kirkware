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

        // Place pattern at RVA 0x1100
        image[0x300] = 0x48; image[0x301] = 0x8D; image[0x302] = 0x0D;
        image[0x303] = 0x12; image[0x304] = 0x34; image[0x305] = 0x56; image[0x306] = 0x78;

        // Debug parse
        auto dbg = DebugParsePe(image);
        std::cout << "DebugParsePe: valid=" << dbg.valid << " sections=" << dbg.sections.size() << "\n";
        for (const auto& s : dbg.sections) {
            std::cout << "  VA=0x" << std::hex << s.virtual_address 
                      << " Raw=0x" << s.pointer_to_raw_data 
                      << " VSz=0x" << s.virtual_size 
                      << " RSz=0x" << s.size_of_raw_data
                      << " Char=0x" << s.characteristics << std::dec << "\n";
        }
        
        // Test pattern match
        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        std::cout << "DebugPatternMatch at 0x300: " << (DebugPatternMatch(image, 0x300, pattern) ? "YES" : "NO") << "\n";
        
        // Now test the resolver
        auto r = ResolveUniqueRipRvaOffline(image, pattern, 3, 7, 8);
        std::cout << "ResolveUniqueRipRvaOffline: status=" << static_cast<int>(r.status) 
                  << " match_count=" << r.match_count
                  << " match_rva=0x" << std::hex << r.match_rva
                  << " object_rva=0x" << r.object_rva << std::dec << "\n";
    }

    std::cout << "Done\n";
    return 0;
}