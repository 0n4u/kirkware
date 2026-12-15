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

        // Manual ParsePe step by step
        std::cout << "Image size: " << image.size() << "\n";
        std::cout << "sizeof(IMAGE_DOS_HEADER): " << sizeof(IMAGE_DOS_HEADER) << "\n";
        
        IMAGE_DOS_HEADER dos_check;
        std::memcpy(&dos_check, image.data(), sizeof(dos_check));
        std::cout << "DOS magic: 0x" << std::hex << dos_check.e_magic << std::dec << "\n";
        std::cout << "e_lfanew: 0x" << std::hex << dos_check.e_lfanew << std::dec << "\n";
        
        const std::size_t nt_offset_check = dos_check.e_lfanew;
        if (nt_offset_check + 4 > image.size()) {
            std::cout << "nt_offset + 4 > image.size()\n";
        }
        
        std::uint32_t signature;
        std::memcpy(&signature, image.data() + nt_offset_check, 4);
        std::cout << "NT signature: 0x" << std::hex << signature << std::dec << "\n";
        
        IMAGE_FILE_HEADER file_hdr;
        std::memcpy(&file_hdr, image.data() + nt_offset_check + 4, sizeof(file_hdr));
        std::cout << "Machine: 0x" << std::hex << file_hdr.Machine << std::dec << "\n";
        std::cout << "NumberOfSections: " << file_hdr.NumberOfSections << "\n";
        std::cout << "SizeOfOptionalHeader: " << file_hdr.SizeOfOptionalHeader << "\n";
        
        if (nt_offset_check + 4 + sizeof(file_hdr) + file_hdr.SizeOfOptionalHeader > image.size()) {
            std::cout << "header overflow\n";
        }
        
        IMAGE_NT_HEADERS64 nt_check;
        std::memcpy(&nt_check, image.data() + nt_offset_check + 4 + sizeof(file_hdr), sizeof(nt_check));
        std::cout << "OptionalHeader.Magic: 0x" << std::hex << nt_check.OptionalHeader.Magic << std::dec << "\n";
        std::cout << "SizeOfImage: 0x" << std::hex << nt_check.OptionalHeader.SizeOfImage << std::dec << "\n";
        std::cout << "SizeOfHeaders: 0x" << std::hex << nt_check.OptionalHeader.SizeOfHeaders << std::dec << "\n";
        
        const std::size_t table = nt_offset_check + 4 + sizeof(file_hdr) + file_hdr.SizeOfOptionalHeader;
        std::cout << "Section table offset: 0x" << std::hex << table << std::dec << "\n";
        
        IMAGE_SECTION_HEADER section_check;
        std::memcpy(&section_check, image.data() + table, sizeof(section_check));
        std::cout << "Section VA: 0x" << std::hex << section_check.VirtualAddress 
                  << " Raw: 0x" << section_check.PointerToRawData 
                  << " VSz: 0x" << section_check.Misc.VirtualSize 
                  << " RSz: 0x" << section_check.SizeOfRawData
                  << " Char: 0x" << section_check.Characteristics << std::dec << "\n";
    }

    std::cout << "Done\n";
    return 0;
}