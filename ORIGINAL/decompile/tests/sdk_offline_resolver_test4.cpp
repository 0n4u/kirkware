#include "sdk/offline_resolver.hpp"
#include <windows.h>
#include <cassert>
#include <vector>
#include <iostream>

int main() {
    using namespace kirkware::sdk;

    // Debug: Load oracle and check parse
    {
        std::vector<std::uint8_t> oracle;
        if (LoadPeImage("Kirkware_Executable_Audit/bootstrap-b1-oracle.dll", oracle)) {
            std::cout << "Oracle loaded: " << oracle.size() << " bytes\n";
            // Try to parse manually
            if (oracle.size() >= sizeof(IMAGE_DOS_HEADER)) {
                IMAGE_DOS_HEADER dos;
                std::memcpy(&dos, oracle.data(), sizeof(dos));
                std::cout << "DOS magic: 0x" << std::hex << dos.e_magic << std::dec << "\n";
                std::cout << "e_lfanew: 0x" << std::hex << dos.e_lfanew << std::dec << "\n";
                if (static_cast<std::size_t>(dos.e_lfanew) + 4 < oracle.size()) {
                    std::uint32_t sig;
                    std::memcpy(&sig, oracle.data() + dos.e_lfanew, 4);
                    std::cout << "NT signature: 0x" << std::hex << sig << std::dec << "\n";
                }
            }
        } else {
            std::cout << "Oracle not found\n";
        }
    }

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
        std::memcpy(image.data() + dos.e_lfanew + sizeof(nt) + sizeof(nt.FileHeader) + nt.FileHeader.SizeOfOptionalHeader, &section, sizeof(section));

        // Verify the section header was written
        const auto* sections = reinterpret_cast<const IMAGE_SECTION_HEADER*>(image.data() + dos.e_lfanew + 4 + sizeof(IMAGE_FILE_HEADER) + nt.FileHeader.SizeOfOptionalHeader);
        std::cout << "Section VA: 0x" << std::hex << sections[0].VirtualAddress 
                  << " Raw: 0x" << sections[0].PointerToRawData 
                  << " Size: 0x" << sections[0].Misc.VirtualSize << std::dec << "\n";
        std::cout << "Characteristics: 0x" << std::hex << sections[0].Characteristics << std::dec << "\n";

        // Place pattern at RVA 0x1100 = section VA 0x1000 + 0x100
        // Raw offset = PointerToRawData 0x200 + 0x100 = 0x300
        image[0x300] = 0x48; image[0x301] = 0x8D; image[0x302] = 0x0D;
        image[0x303] = 0x12; image[0x304] = 0x34; image[0x305] = 0x56; image[0x306] = 0x78;
        std::cout << "Pattern placed at raw 0x300\n";

        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        auto r = ResolveUniqueRipRvaOffline(image, pattern, 3, 7, 8);
        std::cout << "Test 4: status=" << static_cast<int>(r.status) 
                  << " match_count=" << r.match_count
                  << " match_rva=0x" << std::hex << r.match_rva
                  << " object_rva=0x" << r.object_rva << std::dec << "\n";
    }

    std::cout << "Done\n";
    return 0;
}