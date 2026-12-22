// RVA 0x1659c0  size 120 B  kind function
// class -
// symbol sub_1E5DCD659C0  category unclassified
// body is Hex-Rays output, unmodified: 001659c0.c
// RVA 0x1659C0  EA 0x1E5DCD659C0  size 120
// name sub_1E5DCD659C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD659C0(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // r10d
  unsigned int v6; // edx
  __int64 v8; // r8
  unsigned int v9; // eax

  v4 = 0;
  v5 = 256;
  v6 = a2 | 0x100;
  do
  {
    a3 *= 2;
    v8 = v5 + (a3 & v5) + (v6 >> 8);
    v9 = v6 >> 7;
    v6 *= 2;
    v4 += *(_DWORD *)(a4
                    + 4
                    * (((__int64)-(v9 & 1) >> 4) & 0x7F ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v8) >> 4)));
    v5 &= ~(a3 ^ v6);
  }
  while ( v6 < 0x10000 );
  return v4;
}

