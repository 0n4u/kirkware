// RVA 0x49d4ec  size 66 B  kind function
// class -
// symbol std::regex_error::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0049d4ec.c
// RVA 0x49D4EC  EA 0x1E5DD09D4EC  size 66
// name std::regex_error::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall std::regex_error::vfunc0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

