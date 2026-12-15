// RVA 0x212c00  size 99 B  kind function
// class -
// symbol sub_1E5DCE12C00  category unknown
// body is Hex-Rays output, unmodified: 00212c00.c
// RVA 0x212C00  EA 0x1E5DCE12C00  size 99
// name sub_1E5DCE12C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE12C00(_QWORD *a1, int a2, int a3)
{
  __int64 v3; // r8
  __int64 v5; // rdx
  float v6; // xmm1_4

  v3 = *(unsigned __int16 *)(a1[4] + 2LL * (a2 + a3));
  if ( (_DWORD)v3 == 10 )
    return -1.0;
  v5 = *(_QWORD *)(*a1 + 15736LL);
  if ( (int)v3 >= *(_DWORD *)v5 )
    v6 = *(float *)(v5 + 16);
  else
    v6 = *(float *)(*(_QWORD *)(v5 + 8) + 4 * v3);
  return (float)(*(float *)(*a1 + 15744LL) / *(float *)(v5 + 20)) * v6;
}

