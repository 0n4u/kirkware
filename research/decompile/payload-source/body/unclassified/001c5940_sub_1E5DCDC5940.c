// RVA 0x1c5940  size 77 B  kind function
// class -
// symbol sub_1E5DCDC5940  category unclassified
// body is Hex-Rays output, unmodified: 001c5940.c
// RVA 0x1C5940  EA 0x1E5DCDC5940  size 77
// name sub_1E5DCDC5940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCDC5940(__int64 a1)
{
  __int64 v1; // rax
  double result; // xmm0_8

  if ( (*(_DWORD *)(a1 + 20) & 0x400) == 0 )
    return 0.0;
  v1 = *(_QWORD *)(a1 + 872);
  *(_QWORD *)&result = *(unsigned int *)(*(_QWORD *)a1 + 15748LL);
  *(float *)&result = *(float *)&result * *(float *)(a1 + 656);
  if ( v1 )
    *(float *)&result = *(float *)&result * *(float *)(v1 + 656);
  *(float *)&result = (float)(*(float *)&result + *(float *)(a1 + 360))
                    + (float)(*(float *)(*(_QWORD *)a1 + 14640LL) + *(float *)(*(_QWORD *)a1 + 14640LL));
  return result;
}

