// RVA 0x7c020  size 93 B  kind function
// class -
// symbol std::filesystem::filesystem_error::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0007c020.c
// RVA 0x7C020  EA 0x1E5DCC7C020  size 93
// name std::filesystem::filesystem_error::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall std::filesystem::filesystem_error::vfunc0(char *lpMem, char a2)
{
  std::string::_Tidy_deallocate((__int64)(lpMem + 104));
  sub_1E5DCC877E0(lpMem + 72);
  sub_1E5DCC877E0(lpMem + 40);
  *(_QWORD *)lpMem = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

