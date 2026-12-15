// RVA 0x37a060  size 67 B  kind function
// class -
// symbol sub_1E5DCF7A060  category unclassified
// body is Hex-Rays output, unmodified: 0037a060.c
// RVA 0x37A060  EA 0x1E5DCF7A060  size 67
// name sub_1E5DCF7A060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A060(__int64 a1)
{
  unsigned __int8 *v1; // r9
  unsigned __int8 *v2; // r8
  __int64 result; // rax

  v1 = *(unsigned __int8 **)(a1 + 56);
  v2 = v1;
  if ( (unsigned __int64)(v1 + 3) >= *(_QWORD *)(a1 + 64) )
  {
    result = 0;
  }
  else
  {
    v2 = v1 + 4;
    result = ((v1[2] | (((*v1 << 8) | v1[1]) << 8)) << 8) | (unsigned int)v1[3];
  }
  *(_QWORD *)(a1 + 56) = v2;
  return result;
}

