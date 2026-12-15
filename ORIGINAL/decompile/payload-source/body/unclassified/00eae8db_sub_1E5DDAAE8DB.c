// RVA 0xeae8db  size 31 B  kind function
// class -
// symbol sub_1E5DDAAE8DB  category unclassified
// body is Hex-Rays output, unmodified: 00eae8db.c
// RVA 0xEAE8DB  EA 0x1E5DDAAE8DB  size 31
// name sub_1E5DDAAE8DB
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAAE8DB(__int64 a1)
{
  __int64 v3; // rsi
  int v4; // kr00_4

  v4 = __readeflags();
  *(_BYTE *)(a1 - 79) = __ROL1__(*(_BYTE *)(a1 - 79), 1);
  *(_DWORD *)(_RBP - 1695639109) += v4;
  --*(_BYTE *)(v3 - 76);
  __asm { rcr     byte ptr [rax+rbp*2+6EFD8954h], 4Ch }
  JUMPOUT(0x1E5DDAAE8FALL);
}

