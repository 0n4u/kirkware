// RVA 0x1c58c0  size 40 B  kind function
// class -
// symbol sub_1E5DCDC58C0  category unclassified
// body is Hex-Rays output, unmodified: 001c58c0.c
// RVA 0x1C58C0  EA 0x1E5DCDC58C0  size 40
// name sub_1E5DCDC58C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCDC58C0(__int64 a1)
{
  __int64 v1; // rax
  float result; // xmm0_4

  v1 = *(_QWORD *)(a1 + 872);
  result = *(float *)(*(_QWORD *)a1 + 15748LL) * *(float *)(a1 + 656);
  if ( v1 )
    return result * *(float *)(v1 + 656);
  return result;
}

