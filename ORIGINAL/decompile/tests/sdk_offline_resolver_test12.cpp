#include "sdk/offline_resolver.hpp"
#include <windows.h>
#include <cassert>
#include <vector>
#include <iostream>

int main() {
    using namespace kirkware::sdk;

    // Test the minimal image with a valid target
    {
        std::vector<std::uint8_t> image(0x10000, 0x90);
        IMAGE_DOS_HEADER dos = {};
        dos.e_magic = IMAGE_DOS_SIGNATURE;
        dos.e_lfanew = sizeof(IMAGE_DOS_HEADER);
        std::memcpy(image.data(), &dos, sizeof(dos));
        IMAGE_NT_HEADERS64 nt = {};
        nt.Signature = IMAGE_NT_SIGNATURE;
        nt.FileHeader.Machine = IMAGE_FILE_MACHINE_AMD64;
        nt.FileHeader.NumberOfSections = 2;
        nt.FileHeader.SizeOfOptionalHeader = sizeof(IMAGE_OPTIONAL_HEADER64);
        nt.OptionalHeader.Magic = IMAGE_NT_OPTIONAL_HDR64_MAGIC;
        nt.OptionalHeader.SizeOfImage = 0x10000;
        nt.OptionalHeader.SizeOfHeaders = 0x200;
        std::memcpy(image.data() + dos.e_lfanew, &nt, sizeof(nt));
        
        const std::size_t nt_offset = dos.e_lfanew;
        const std::size_t section_table = nt_offset + 4 + sizeof(IMAGE_FILE_HEADER) + nt.FileHeader.SizeOfOptionalHeader;
        
        // .text section (executable, readable)
        IMAGE_SECTION_HEADER text_section = {};
        text_section.Name[0] = '.';
        text_section.Name[1] = 't';
        text_section.Name[2] = 'e';
        text_section.Name[3] = 'x';
        text_section.Name[4] = 't';
        text_section.Misc.VirtualSize = 0x1000;
        text_section.VirtualAddress = 0x1000;
        text_section.SizeOfRawData = 0x1000;
        text_section.PointerToRawData = 0x200;
        text_section.Characteristics = IMAGE_SCN_MEM_EXECUTE | IMAGE_SCN_MEM_READ;
        std::memcpy(image.data() + section_table, &text_section, sizeof(text_section));
        
        // .data section (readable, writable, NOT executable)
        IMAGE_SECTION_HEADER data_section = {};
        data_section.Name[0] = '.';
        data_section.Name[1] = 'd';
        data_section.Name[2] = 'a';
        data_section.Name[3] = 't';
        data_section.Name[4] = 'a';
        data_section.Misc.VirtualSize = 0x1000;
        data_section.VirtualAddress = 0x2000;
        data_section.SizeOfRawData = 0x1000;
        data_section.PointerToRawData = 0x1200;
        data_section.Characteristics = IMAGE_SCN_MEM_READ | IMAGE_SCN_MEM_WRITE;
        std::memcpy(image.data() + section_table + sizeof(IMAGE_SECTION_HEADER), &data_section, sizeof(data_section));
        
        // Place a RIP-relative LEA in .text at RVA 0x1100 that targets a variable in .data at RVA 0x2100
        // LEA RCX, [RIP + disp32] -> 48 8D 0D disp32
        // Target RVA = 0x2100
        // Instruction at RVA 0x1100, length 7, so next instruction at 0x1107
        // disp32 = target - next_instruction = 0x2100 - 0x1107 = 0xFF9
        const std::int32_t disp = 0x2100 - 0x1107; // 0xFF9
        std::cout << "disp = 0x" << std::hex << disp << std::dec << "\n";
        
        // Pattern at RVA 0x1100 = raw 0x200 + 0x100 = 0x300
        image[0x300] = 0x48; image[0x301] = 0x8D; image[0x302] = 0x0D;
        image[0x303] = static_cast<std::uint8_t>(disp & 0xFF);
        image[0x304] = static_cast<std::uint8_t>((disp >> 8) & 0xFF);
        image[0x305] = static_cast<std::uint8_t>((disp >> 16) & 0xFF);
        image[0x306] = static_cast<std::uint8_t>((disp >> 24) & 0xFF);
        
        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        auto r = ResolveUniqueRipRvaOffline(image, pattern, 3, 7, 8);
        std::cout << "ResolveUniqueRipRvaOffline: status=" << static_cast<int>(r.status) 
                  << " match_count=" << r.match_count
                  << " match_rva=0x" << std::hex << r.match_rva
                  << " object_rva=0x" << r.object_rva << std::dec << "\n";
        assert(r.match_count == 1);
        assert(r.match_rva == 0x1100);
        assert(r.status == OfflineResolveStatus::ResolvedRvaOnly);
        assert(r.object_rva == 0x2100);
    }

    std::cout << "All tests PASS\n";
    return 0;
}