// RVA 0x389dc0  size 154 B  kind function
// class -
// symbol sub_1E5DCF89DC0  category unclassified
// body is Hex-Rays output, unmodified: 00389dc0.c
// RVA 0x389DC0  EA 0x1E5DCF89DC0  size 154
// name sub_1E5DCF89DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89DC0(__int64 a1, __int64 a2, unsigned int a3, __int16 a4)
{
  __int64 v4; // r10
  __int16 v8; // cx
  __int64 v9; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( !a2 )
    return 36;
  if ( !v4 )
    return 35;
  if ( a3 >= *(_DWORD *)(v4 + 16) && !*(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL) )
    return 6;
  if ( (a4 & 2) != 0 )
  {
    v8 = a4 & 0xFFFD;
    if ( (*(_DWORD *)(v4 + 8) & 0x2000) == 0 )
      v8 = a4;
    a4 = v8;
    if ( v8 < 0 )
      a4 = v8 | 2;
  }
  if ( (a4 & 0x401) != 0 )
  {
    LOBYTE(a4) = a4 | 9;
    if ( (*(_DWORD *)(v4 + 8) & 0x2000) == 0 )
      LOBYTE(a4) = a4 | 2;
  }
  v9 = 24;
  if ( (a4 & 2) == 0 )
    v9 = 72;
  *(_QWORD *)(a2 + 64) = a2 + v9;
  return sub_1E5DCF8D310(a2, a1);
}

