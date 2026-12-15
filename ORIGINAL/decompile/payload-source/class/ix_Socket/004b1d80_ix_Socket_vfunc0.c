// RVA 0x4b1d80  size 189 B  kind method
// class ix::Socket  vtable slot 0
// symbol ix::Socket::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004b1d80.c
// RVA 0x4B1D80  EA 0x1E5DD0B1D80  size 189
// name ix::Socket::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall ix::Socket::vfunc0(int *lpMem, char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  *(_QWORD *)lpMem = &ix::Socket::vtable;
  if ( (unsigned int)sub_1E5DD0A02C8((__int64)(lpMem + 4)) )
    sub_1E5DD0A0268(5);
  if ( lpMem[23] == 0x7FFFFFFF )
  {
    lpMem[23] = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( lpMem[2] != -1 )
  {
    closesocket(lpMem[2]);
    _InterlockedExchange(lpMem + 2, -1);
  }
  sub_1E5DD0A02D0((__int64)(lpMem + 4));
  v4 = *((void (__fastcall ****)(_QWORD, __int64))lpMem + 12);
  if ( v4 )
    (**v4)(v4, 1);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

