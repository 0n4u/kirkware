// RVA 0xe66dfb  size 1437 B  kind function
// class -
// symbol sub_1E5DDA66DFB  category unclassified
// body is Hex-Rays output, unmodified: 00e66dfb.c
// RVA 0xE66DFB  EA 0x1E5DDA66DFB  size 1437
// name sub_1E5DDA66DFB
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA66DFB(__int64 a1, unsigned __int16 a2)
{
  LOBYTE(_RAX) = MEMORY[0x98E623213230A01D];
  __asm { rep xor ah, [rax+3584B8CBh] }
  __indword(a2);
  JUMPOUT(0x1E5DDA66E19LL);
}

