// RVA 0xe6b150  size 28 B  kind function
// class -
// symbol sub_1E5DDA6B150  category unclassified
// body is Hex-Rays output, unmodified: 00e6b150.c
// RVA 0xE6B150  EA 0x1E5DDA6B150  size 28
// name sub_1E5DDA6B150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA6B150(__int64 a1, char a2)
{
  int v2; // eax
  __int64 v3; // rdi
  __int64 v4; // rsi

  *(_DWORD *)(v4 + 44) -= 1811479134;
  *(_BYTE *)(v3 + 127) += a2;
  MEMORY[0x6796344268F5DB95] = v2;
  MEMORY[0x484FFD3D98689C3B] = v2;
  JUMPOUT(0x1E5DDA6B16CLL);
}

