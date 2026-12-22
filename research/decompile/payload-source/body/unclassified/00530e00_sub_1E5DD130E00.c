// RVA 0x530e00  size 346 B  kind function
// class -
// symbol sub_1E5DD130E00  category unclassified
// body is Hex-Rays output, unmodified: 00530e00.c
// RVA 0x530E00  EA 0x1E5DD130E00  size 346
// name sub_1E5DD130E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD130E00(char a1)
{
  return ((qword_1E5DD3E8AB8
         ^ (a1 - 64))
        & ~(((unsigned __int16)((unsigned __int8)(a1 ^ qword_1E5DD3E8AB8) - 65) >> 8)
          | ((unsigned __int16)(90 - (unsigned __int8)(a1 ^ qword_1E5DD3E8AB8)) >> 8))
        | (qword_1E5DD3E8AB8
         ^ (a1 - 70))
        & ~(((unsigned __int16)((unsigned __int8)(a1 ^ qword_1E5DD3E8AB8) - 97) >> 8)
          | ((unsigned __int16)(122 - (unsigned __int8)(a1 ^ qword_1E5DD3E8AB8)) >> 8))
        | (qword_1E5DD3E8AB8
         ^ (a1 + 5))
        & ~(((unsigned __int16)((unsigned __int8)(a1 ^ qword_1E5DD3E8AB8) - 48) >> 8)
          | ((unsigned __int16)(57 - (unsigned __int8)(a1 ^ qword_1E5DD3E8AB8)) >> 8))
        | (qword_1E5DD3E8AB8
         ^ (a1 + 20))
        & ~(((unsigned __int16)((unsigned __int8)(a1 ^ qword_1E5DD3E8AB8) - 43) >> 8)
          | ((unsigned __int16)(43 - (unsigned __int8)(a1 ^ qword_1E5DD3E8AB8)) >> 8))
        | ~(((unsigned __int16)((unsigned __int8)(a1 ^ qword_1E5DD3E8AB8) - 47) >> 8)
          | ((unsigned __int16)(47 - (unsigned __int8)(a1 ^ qword_1E5DD3E8AB8)) >> 8))
        & ((a1 + 17)
         ^ qword_1E5DD3E8AB8))
       - 1;
}

