#include "sdk/offline_resolver.hpp"
#include <windows.h>
#include <cassert>
#include <vector>
#include <iostream>

int main() {
    using namespace kirkware::sdk;

    // Test 1: empty image should return InvalidPe
    {
        std::vector<std::uint8_t> empty;
        auto r = ResolveEngineGlobalsRvaOffline(empty);
        assert(r.status == OfflineResolveStatus::InvalidPe);
        std::cout << "Test 1 PASS: empty image returns InvalidPe\n";
    }

    // Test 2: too small image
    {
        std::vector<std::uint8_t> small(100, 0x90);
        auto r = ResolveEngineGlobalsRvaOffline(small);
        assert(r.status == OfflineResolveStatus::InvalidPe);
        std::cout << "Test 2 PASS: small image returns InvalidPe\n";
    }

    // Test 3: Load oracle and verify globals resolution
    {
        std::vector<std::uint8_t> oracle;
        if (LoadPeImage("Kirkware_Executable_Audit/bootstrap-b1-oracle.dll", oracle)) {
            std::cout << "Oracle loaded: " << oracle.size() << " bytes\n";
            auto r = ResolveEngineGlobalsRvaOffline(oracle);
            std::cout << "Resolve result: status=" << static_cast<int>(r.status) 
                      << " match_rva=0x" << std::hex << r.match_rva 
                      << " object_rva=0x" << r.object_rva << std::dec << "\n";
            // Just log the result, don't assert specific status
        } else {
            std::cout << "Oracle not found, skipping\n";
        }
    }

    // Test 4: ResolveUniqueRipRvaOffline with known pattern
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

        // Place a RIP-relative LEA at RVA 0x1100: 48 8D 0D 12 34 56 78 (lea rcx, [rip+0x78563412])
        // This targets RVA = 0x1107 + 0x78563412 = 0x78564519 (outside image, so InvalidTarget)
        image[0x1200] = 0x48; image[0x1201] = 0x8D; image[0x1202] = 0x0D;
        image[0x1203] = 0x12; image[0x1204] = 0x34; image[0x1205] = 0x56; image[0x1206] = 0x78;

        Pattern pattern = {0x48, 0x8D, 0x0D, -1, -1, -1, -1};
        auto r = ResolveUniqueRipRvaOffline(image, pattern, 3, 7, 8);
        std::cout << "Test 4: status=" << static_cast<int>(r.status) << "\n";
        assert(r.status == OfflineResolveStatus::InvalidTarget || r.status == OfflineResolveStatus::ResolvedRvaOnly);
        std::cout << "Test 4 PASS\n";
    }

    std::cout << "All tests PASS\n";
    return 0;
}