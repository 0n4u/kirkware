// RVA 0x66050  size 109 B  kind method
// class bxz::istreambuf  vtable slot 0
// symbol bxz::istreambuf::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00066050.c
// RVA 0x66050  EA 0x1E5DCC66050  size 109
// name bxz::istreambuf::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall bxz::istreambuf::vfunc0(LPVOID *lpMem, char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  *lpMem = &bxz::istreambuf::vtable;
  operator_delete(lpMem[14]);
  operator_delete(lpMem[17]);
  v4 = (void (__fastcall ***)(_QWORD, __int64))lpMem[18];
  if ( v4 )
    (**v4)(v4, 1);
  sub_1E5DCC37780(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

