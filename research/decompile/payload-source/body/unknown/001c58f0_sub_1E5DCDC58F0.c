// RVA 0x1c58f0  size 66 B  kind function
// class -
// symbol sub_1E5DCDC58F0  category unknown
// body is Hex-Rays output, unmodified: 001c58f0.c
// RVA 0x1C58F0  EA 0x1E5DCDC58F0  size 66
// name sub_1E5DCDC58F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCDC58F0(__int64 a1)
{
  __int64 v2; // rax
  float v3; // xmm1_4

  if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
    return 0.0;
  v2 = *(_QWORD *)(a1 + 872);
  v3 = *(float *)(*(_QWORD *)a1 + 15748LL) * *(float *)(a1 + 656);
  if ( v2 )
    v3 = v3 * *(float *)(v2 + 656);
  return (float)(*(float *)(*(_QWORD *)a1 + 14640LL) + *(float *)(*(_QWORD *)a1 + 14640LL)) + v3;
}

