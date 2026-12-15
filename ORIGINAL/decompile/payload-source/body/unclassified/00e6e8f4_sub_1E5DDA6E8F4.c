// RVA 0xe6e8f4  size 2884 B  kind function
// class -
// symbol sub_1E5DDA6E8F4  category unclassified
// body is Hex-Rays output, unmodified: 00e6e8f4.c
// RVA 0xE6E8F4  EA 0x1E5DDA6E8F4  size 2884
// name sub_1E5DDA6E8F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA6E8F4(__int64 a1, unsigned __int16 a2)
{
  int v2; // eax
  unsigned __int64 v4; // [rsp-20h] [rbp-20h]

  __inbyte(a2);
  LOBYTE(v2) = MEMORY[0x719C9586B72CC0A6];
  __writeeflags(v4);
  __asm { outsd }
  do
    v2 &= 0xD64FF9D9;
  while ( !v2 );
  __asm { outsd }
  JUMPOUT(0x1E61240338BLL);
}

