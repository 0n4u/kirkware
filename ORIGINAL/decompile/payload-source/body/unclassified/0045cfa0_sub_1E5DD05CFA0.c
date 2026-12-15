// RVA 0x45cfa0  size 74 B  kind function
// class -
// symbol sub_1E5DD05CFA0  category unclassified
// body is Hex-Rays output, unmodified: 0045cfa0.c
// RVA 0x45CFA0  EA 0x1E5DD05CFA0  size 74
// name sub_1E5DD05CFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05CFA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  int v4; // r9d
  int v6; // [rsp+8h] [rbp+8h]

  v2 = 0;
  v6 = 0;
  do
  {
    v3 = *(unsigned __int8 *)(a2 + v2);
    v4 = *(unsigned __int8 *)(a1 + v2++);
    v6 |= v3 ^ v4;
  }
  while ( v2 < 32 );
  return (((unsigned int)(v6 - 1) >> 8) & 1) - 1;
}

