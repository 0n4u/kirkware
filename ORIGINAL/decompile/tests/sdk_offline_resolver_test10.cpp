#include <windows.h>
#include <cstring>
#include <iostream>
#include <vector>

int main() {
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
    
    std::cout << "sizeof(nt) = " << sizeof(nt) << "\n";
    std::cout << "sizeof(IMAGE_NT_HEADERS64) = " << sizeof(IMAGE_NT_HEADERS64) << "\n";
    std::cout << "sizeof(IMAGE_FILE_HEADER) = " << sizeof(IMAGE_FILE_HEADER) << "\n";
    std::cout << "sizeof(IMAGE_OPTIONAL_HEADER64) = " << sizeof(IMAGE_OPTIONAL_HEADER64) << "\n";
    std::cout << "OptionalHeader offset in nt = " << offsetof(IMAGE_NT_HEADERS64, OptionalHeader) << "\n";
    std::cout << "Magic value = 0x" << std::hex << IMAGE_NT_OPTIONAL_HDR64_MAGIC << std::dec << "\n";
    
    // Check the values before memcpy
    std::cout << "Before memcpy:\n";
    std::cout << "  nt.OptionalHeader.Magic = 0x" << std::hex << nt.OptionalHeader.Magic << std::dec << "\n";
    std::cout << "  nt.OptionalHeader.SizeOfImage = 0x" << std::hex << nt.OptionalHeader.SizeOfImage << std::dec << "\n";
    std::cout << "  nt.OptionalHeader.SizeOfHeaders = 0x" << std::hex << nt.OptionalHeader.SizeOfHeaders << std::dec << "\n";
    
    std::memcpy(image.data() + dos.e_lfanew, &nt, sizeof(nt));
    
    // Read back the optional header directly
    const auto* opt_ptr = reinterpret_cast<const IMAGE_OPTIONAL_HEADER64*>(
        image.data() + dos.e_lfanew + 4 + sizeof(IMAGE_FILE_HEADER));
    std::cout << "After memcpy (direct read):\n";
    std::cout << "  Magic = 0x" << std::hex << opt_ptr->Magic << std::dec << "\n";
    std::cout << "  SizeOfImage = 0x" << std::hex << opt_ptr->SizeOfImage << std::dec << "\n";
    std::cout << "  SizeOfHeaders = 0x" << std::hex << opt_ptr->SizeOfHeaders << std::dec << "\n";
    
    // Also check the full structure
    const auto* nt_ptr = reinterpret_cast<const IMAGE_NT_HEADERS64*>(image.data() + dos.e_lfanew);
    std::cout << "Full structure read:\n";
    std::cout << "  Signature = 0x" << std::hex << nt_ptr->Signature << std::dec << "\n";
    std::cout << "  FileHeader.Machine = 0x" << std::hex << nt_ptr->FileHeader.Machine << std::dec << "\n";
    std::cout << "  OptionalHeader.Magic = 0x" << std::hex << nt_ptr->OptionalHeader.Magic << std::dec << "\n";
    std::cout << "  OptionalHeader.SizeOfImage = 0x" << std::hex << nt_ptr->OptionalHeader.SizeOfImage << std::dec << "\n";
    std::cout << "  OptionalHeader.SizeOfHeaders = 0x" << std::hex << nt_ptr->OptionalHeader.SizeOfHeaders << std::dec << "\n";
    
    return 0;
}