// RVA 0x443ab0  size 102 B  kind function
// class -
// symbol sub_1E5DD043AB0  category unclassified
// body is Hex-Rays output, unmodified: 00443ab0.c
// RVA 0x443AB0  EA 0x1E5DD043AB0  size 102
// name sub_1E5DD043AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD043AB0(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 v3; // r8
  unsigned __int8 v4; // cl

  for ( ; a2; --a2 )
  {
    v3 = *a1++;
    v4 = v3 | 1;
    if ( ((v3
         ^ ((unsigned __int8)(v3
                            ^ ((unsigned __int8)(v3
                                               ^ ((unsigned __int8)(v3
                                                                  ^ ((unsigned __int8)(v3
                                                                                     ^ ((unsigned __int8)(v3 ^ ~(v3 >> 1)) >> 1)) >> 1)) >> 1)) >> 1)) >> 1))
        & 2) == 0 )
      v4 = v3 & 0xFE;
    *(a1 - 1) = v4;
  }
}

