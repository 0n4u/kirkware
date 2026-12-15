// RVA 0x3a1b80  size 98 B  kind function
// class -
// symbol sub_1E5DCFA1B80  category unclassified
// body is Hex-Rays output, unmodified: 003a1b80.c
// RVA 0x3A1B80  EA 0x1E5DCFA1B80  size 98
// name sub_1E5DCFA1B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCFA1B80(__int64 a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r10
  unsigned __int8 v3; // al

  v2 = *a2;
  v3 = **a2;
  if ( v3 == 30 )
    return (int)sub_1E5DCFA1BF0(v2, *(_QWORD *)(a1 + 16), 0, 0) >> 16;
  if ( v3 == 0xFF )
    return (__int16)(((((v2[2] | (v2[1] << 8)) << 8) | (unsigned int)v2[3]) + 128) >> 8);
  return sub_1E5DCFA1AB0(v2, *(_QWORD *)(a1 + 16));
}

