// RVA 0xe66d5c  size 16 B  kind function
// class -
// symbol sub_1E5DDA66D5C  category unclassified
// body is Hex-Rays output, unmodified: 00e66d5c.c
// RVA 0xE66D5C  EA 0x1E5DDA66D5C  size 16
// name sub_1E5DDA66D5C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA66D5C(__int64 a1, char a2)
{
  bool v2; // cc

  v2 = (char)(a2 ^ MEMORY[0x1E5FA86D66B]) <= 0;
  MEMORY[0x1E5FA86D66B] ^= a2;
  if ( MEMORY[0x1E5FA86D66B] )
    JUMPOUT(0x1E5DDA66D6CLL);
  if ( v2 )
  {
    __inbyte(0xFCu);
    JUMPOUT(0x1E5DDA66D88LL);
  }
  MEMORY[0x1E6111EC06D] = __ROL4__(MEMORY[0x1E6111EC06D], 225);
  JUMPOUT(0x1E5DDA66DA7LL);
}

