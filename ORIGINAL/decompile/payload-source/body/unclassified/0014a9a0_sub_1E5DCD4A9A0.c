// RVA 0x14a9a0  size 157 B  kind function
// class -
// symbol sub_1E5DCD4A9A0  category unclassified
// body is Hex-Rays output, unmodified: 0014a9a0.c
// RVA 0x14A9A0  EA 0x1E5DCD4A9A0  size 157
// name sub_1E5DCD4A9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4A9A0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    sub_1E5DCD4AE60(a1);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[4] + a1[3];
  v6 = 8 * (v4 & v5);
  if ( !*(_QWORD *)(v6 + a1[1]) )
    *(_QWORD *)(v6 + a1[1]) = sub_1E5DD09BEE4(152);
  result = sub_1E5DCD3D260(*(_QWORD *)(a1[1] + 8 * (v5 & (a1[2] - 1LL))), a2);
  ++a1[4];
  return result;
}

