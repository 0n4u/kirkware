// RVA 0x13c170  size 301 B  kind function
// class -
// symbol sub_1E5DCD3C170  category unclassified
// body is Hex-Rays output, unmodified: 0013c170.c
// RVA 0x13C170  EA 0x1E5DCD3C170  size 301
// name sub_1E5DCD3C170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3C170(__int64 a1, unsigned __int8 *a2, int a3)
{
  __int64 result; // rax
  float v7; // xmm2_4

  result = a2[3];
  if ( (_BYTE)result )
  {
    v7 = sub_1E5DD0CEF40(a1, (unsigned int)(result - 136));
    if ( a3 > 2 )
    {
      *(float *)a1 = (float)*a2 * v7;
      *(float *)(a1 + 4) = (float)a2[1] * v7;
      result = a2[2];
      *(float *)(a1 + 8) = (float)a2[2] * v7;
      if ( a3 == 4 )
        *(_DWORD *)(a1 + 12) = 1065353216;
    }
    else
    {
      result = *a2;
      *(float *)a1 = (float)((float)(*a2 + a2[1] + a2[2]) * v7) / 3.0;
      if ( a3 == 2 )
        *(_DWORD *)(a1 + 4) = 1065353216;
    }
    return result;
  }
  if ( a3 == 1 )
  {
LABEL_14:
    *(_DWORD *)a1 = 0;
    return 0;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(a1 + 4) = 1065353216;
    goto LABEL_14;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 4 )
      return result;
    *(_DWORD *)(a1 + 12) = 1065353216;
  }
  *(_QWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = 0;
  return 0;
}

