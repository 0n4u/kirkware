// RVA 0x1ce020  size 98 B  kind function
// class -
// symbol sub_1E5DCDCE020  category unknown
// body is Hex-Rays output, unmodified: 001ce020.c
// RVA 0x1CE020  EA 0x1E5DCDCE020  size 98
// name sub_1E5DCDCE020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCE020(__int64 a1, __int64 a2)
{
  float v2; // xmm0_4
  int v3; // eax
  float v4; // xmm0_4
  __int64 result; // rax

  v2 = (float)*(__int16 *)(a2 + 4);
  *(float *)(a1 + 36) = (float)*(__int16 *)(a2 + 6);
  *(float *)(a1 + 32) = v2;
  v3 = *(__int16 *)(a2 + 8);
  if ( *(__int16 *)(a2 + 8) > 0 && *(__int16 *)(a2 + 10) > 0 )
  {
    v4 = (float)*(__int16 *)(a2 + 10);
    *(float *)(a1 + 48) = (float)v3;
    *(float *)(a1 + 52) = v4;
    *(float *)(a1 + 40) = (float)v3;
    *(float *)(a1 + 44) = v4;
  }
  result = *(unsigned __int8 *)(a2 + 12);
  *(_BYTE *)(a1 + 185) = result;
  return result;
}

