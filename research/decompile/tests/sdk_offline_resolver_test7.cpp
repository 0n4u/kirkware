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

        // Use internal functions to debug
        PeInfo pe;
        if (!ParsePe(image, pe)) {
            std::cout << "ParsePe failed\n";
            return 1;
        }
        std::cout << "ParsePe: valid=" << pe.valid << " sections=" << pe.sections.size() << "\n";
        for (const auto& s : pe.sections) {
            std::cout << "  VA=0x" << std::hex << s.VirtualAddress 
                      << " Raw=0x" << s.PointerToRawData 
                      << " VSz=0x" << s.Misc.VirtualSize 
                      << " RSz=0x" << s.SizeOfRawData
                      << " Char=0x" << s.Characteristics << std::dec << "\n";
        }
        
        // Now test the pattern matching loop directly
        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        for (const auto& s : pe.sections) {
            if (!(s.Characteristics & IMAGE_SCN_MEM_EXECUTE) || !(s.Characteristics & IMAGE_SCN_MEM_READ)) {
                std::cout << "Section skipped: characteristics\n";
                continue;
            }
            const std::size_t size = (std::min)(s.Misc.VirtualSize, s.SizeOfRawData);
            std::cout << "Section size for scan: 0x" << std::hex << size << std::dec << "\n";
            std::cout << "PointerToRawData: 0x" << std::hex << s.PointerToRawData << std::dec << "\n";
            for (std::size_t offset = 0; offset <= size - pattern.size(); ++offset) {
                const auto at = s.PointerToRawData + offset;
                if (PatternMatch(image, at, pattern)) {
                    std::cout << "MATCH at raw offset 0x" << std::hex << at 
                              << " (offset 0x" << offset << ")\n";
                }
            }
        }
    }

    std::cout << "Done\n";
    return 0;
}