// RVA 0x165970  size 74 B  kind function
// class -
// symbol sub_1E5DCD65970  category unclassified
// body is Hex-Rays output, unmodified: 00165970.c
// RVA 0x165970  EA 0x1E5DCD65970  size 74
// name sub_1E5DCD65970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD65970(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // edx
  unsigned __int64 v5; // rax
  unsigned int v6; // r9d

  v3 = 0;
  v4 = a2 | 0x100;
  do
  {
    v5 = v4;
    v6 = v4 >> 7;
    v4 *= 2;
    v3 += *(_DWORD *)(a3
                    + 4
                    * (((__int64)-(v6 & 1) >> 4)
                     & 0x7F
                     ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * (v5 >> 8)) >> 4)));
  }
  while ( v4 < 0x10000 );
  return v3;
}

