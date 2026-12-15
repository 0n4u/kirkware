// RVA 0xe9d834  size 3 B  kind function
// class -
// symbol sub_1E5DDA9D834  category unclassified
// body is Hex-Rays output, unmodified: 00e9d834.c
// RVA 0xE9D834  EA 0x1E5DDA9D834  size 3
// name sub_1E5DDA9D834
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA9D834(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // eax
  __int64 v3; // rbp
  _BYTE *v4; // rdi
  _BYTE *v5; // rsi

  *v4 = *v5;
  __outdword(0x6Au, v2);
  *(_DWORD *)(v3 + 52) &= 0x5DD2A4ABu;
  *a2 |= v3;
  JUMPOUT(0x1E5DDA9D7FBLL);
}

