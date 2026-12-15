// RVA 0x645c0  size 75 B  kind method
// class bxz::lzmaException  vtable slot 0
// symbol bxz::bzException::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000645c0.c
// RVA 0x645C0  EA 0x1E5DCC645C0  size 75
// name bxz::bzException::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall bxz::bzException::vfunc0(char *lpMem, char a2)
{
  std::string::_Tidy_deallocate((__int64)(lpMem + 24));
  *(_QWORD *)lpMem = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

