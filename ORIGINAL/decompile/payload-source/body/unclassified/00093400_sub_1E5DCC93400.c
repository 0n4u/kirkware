// RVA 0x93400  size 64 B  kind function
// class -
// symbol sub_1E5DCC93400  category unclassified
// body is Hex-Rays output, unmodified: 00093400.c
// RVA 0x93400  EA 0x1E5DCC93400  size 64
// name sub_1E5DCC93400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC93400(__int64 a1, int a2, char a3, int a4)
{
  unsigned int v4; // edx
  __int64 result; // rax

  *(_DWORD *)a1 = a2;
  *(_BYTE *)(a1 + 7) = a3;
  v4 = (*(_DWORD *)(a1 + 4) ^ (*(_DWORD *)(a1 + 4) ^ (a4 << 20)) & 0xF00000) & 0xFFF00000;
  result = a1;
  if ( ((a4 - 3) & 0xFFFFFFFB) != 0 )
    v4 |= 1u;
  *(_DWORD *)(a1 + 4) = v4;
  return result;
}

