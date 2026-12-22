// RVA 0x1fbd20  size 143 B  kind function
// class -
// symbol sub_1E5DCDFBD20  category unknown
// body is Hex-Rays output, unmodified: 001fbd20.c
// RVA 0x1FBD20  EA 0x1E5DCDFBD20  size 143
// name sub_1E5DCDFBD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFBD20(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  result = a5;
  if ( (a3 & 0xFF000000) != 0 )
  {
    if ( !a5 )
    {
      v8 = -1;
      do
        ++v8;
      while ( *(_BYTE *)(a4 + v8) );
      result = a4 + v8;
    }
    if ( a4 != result )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      v10 = *(_OWORD *)(a1 + 136);
      return sub_1E5DCDFF2D0(v9, a1, a3, a2, a3, (__int64)&v10, a4, result, 0, 0);
    }
  }
  return result;
}

