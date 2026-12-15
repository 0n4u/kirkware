// RVA 0xedabf8  size 640 B  kind function
// class -
// symbol sub_1E5DDADABF8  category unclassified
// body is Hex-Rays output, unmodified: 00edabf8.c
// RVA 0xEDABF8  EA 0x1E5DDADABF8  size 640
// name sub_1E5DDADABF8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDADABF8(__int64 _RCX, __int64 a2)
{
  __int128 v2; // rax
  char v3; // bh
  __int64 v4; // rbp
  __int64 v5; // rsi

  *((_QWORD *)&v2 + 1) = a2;
  __debugbreak();
  v2 = (__int64)v2;
  *(_BYTE *)(v4 + 55) += v3;
  *(_BYTE *)(v5 + 115) &= v2;
  __asm { fnstenv byte ptr [rcx] }
  LOBYTE(v2) = (v2 & 0xAF) - 115;
  *(_BYTE *)(v2 + 115145722) |= BYTE8(v2);
  JUMPOUT(0x1E5DDADAC16LL);
}

