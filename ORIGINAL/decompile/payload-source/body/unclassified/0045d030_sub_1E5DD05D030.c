// RVA 0x45d030  size 57 B  kind function
// class -
// symbol sub_1E5DD05D030  category unclassified
// body is Hex-Rays output, unmodified: 0045d030.c
// RVA 0x45D030  EA 0x1E5DD05D030  size 57
// name sub_1E5DD05D030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D030(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  char v3; // r8
  unsigned __int8 i; // [rsp+10h] [rbp+10h]

  v2 = 0;
  for ( i = 0; v2 < a2; i |= v3 )
    v3 = *(_BYTE *)(a1 + v2++);
  return ((i - 1) >> 8) & 1;
}

