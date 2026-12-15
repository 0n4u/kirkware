// RVA 0xe2b00  size 67 B  kind function
// class -
// symbol sub_1E5DCCE2B00  category unclassified
// body is Hex-Rays output, unmodified: 000e2b00.c
// RVA 0xE2B00  EA 0x1E5DCCE2B00  size 67
// name sub_1E5DCCE2B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2B00(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(v1 + 192) = 1;
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != -1 && v2 )
  {
    if ( v2 > *(_QWORD *)(v1 + 320) )
      return 0xFFFFFFFFLL;
    sub_1E5DCC1E9F0((void **)(v1 + 120), v2);
  }
  return 0;
}

