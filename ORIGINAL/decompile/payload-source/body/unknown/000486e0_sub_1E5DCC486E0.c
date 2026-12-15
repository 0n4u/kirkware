// RVA 0x486e0  size 82 B  kind function
// class -
// symbol sub_1E5DCC486E0  category unknown
// body is Hex-Rays output, unmodified: 000486e0.c
// RVA 0x486E0  EA 0x1E5DCC486E0  size 82
// name sub_1E5DCC486E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCC486E0()
{
  __int64 v0; // rax
  __int64 *v2; // [rsp+28h] [rbp-10h]

  v2 = (__int64 *)sub_1E5DD09BEE4(16);
  *v2 = 0;
  v2[1] = 0;
  v0 = sub_1E5DD09BEE4(80);
  *(_QWORD *)v0 = v0;
  *(_QWORD *)(v0 + 8) = v0;
  *(_QWORD *)(v0 + 16) = v0;
  *(_WORD *)(v0 + 24) = 257;
  *v2 = v0;
  return v2;
}

