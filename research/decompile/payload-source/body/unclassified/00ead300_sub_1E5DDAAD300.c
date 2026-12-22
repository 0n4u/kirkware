// RVA 0xead300  size 21 B  kind function
// class -
// symbol sub_1E5DDAAD300  category unclassified
// body is Hex-Rays output, unmodified: 00ead300.c
// RVA 0xEAD300  EA 0x1E5DDAAD300  size 21
// name sub_1E5DDAAD300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAAD300(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  char v6; // zf
  char v7; // sf
  char v8; // of

  if ( v7 ^ v8 | v6 )
    a1 = (unsigned int)(16777619 * a2);
  sub_1E5DDA9ED9C(a1, a2, a3, a4, a5, a6);
}

