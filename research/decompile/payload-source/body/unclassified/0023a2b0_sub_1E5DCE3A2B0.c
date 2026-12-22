// RVA 0x23a2b0  size 107 B  kind function
// class -
// symbol sub_1E5DCE3A2B0  category unclassified
// body is Hex-Rays output, unmodified: 0023a2b0.c
// RVA 0x23A2B0  EA 0x1E5DCE3A2B0  size 107
// name sub_1E5DCE3A2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE3A2B0(__int64 a1)
{
  float *v1; // rax
  bool result; // al

  result = false;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(a1 + 80)) >> 2) > 1
    && *(float *)(a1 + 76) > 0.0 )
  {
    v1 = *(float **)(a1 + 40);
    if ( v1[15] == *(float *)(a1 + 60)
      && v1[16] == *(float *)(a1 + 64)
      && v1[17] == *(float *)(a1 + 68)
      && v1[18] == *(float *)(a1 + 72) )
    {
      return true;
    }
  }
  return result;
}

