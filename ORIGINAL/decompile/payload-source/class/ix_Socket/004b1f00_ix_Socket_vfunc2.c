// RVA 0x4b1f00  size 175 B  kind method
// class ix::Socket  vtable slot 2
// symbol ix::Socket::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 004b1f00.c
// RVA 0x4B1F00  EA 0x1E5DD0B1F00  size 175
// name ix::Socket::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall ix::Socket::vfunc2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  bool v10; // di
  __int64 v12; // [rsp+40h] [rbp+8h]

  v9 = a1 + 16;
  v12 = a1 + 16;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 16) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v9 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v9 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96)) )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 8), sub_1E5DD0B83B0(a2, a3, a4, a5));
    v10 = *(_DWORD *)(a1 + 8) != -1;
    v9 = v12;
  }
  else
  {
    v10 = 0;
  }
  sub_1E5DD0A02D0(v9);
  return v10;
}

