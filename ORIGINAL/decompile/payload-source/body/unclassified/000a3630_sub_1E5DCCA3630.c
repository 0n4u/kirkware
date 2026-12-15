// RVA 0xa3630  size 105 B  kind function
// class -
// symbol sub_1E5DCCA3630  category unclassified
// body is Hex-Rays output, unmodified: 000a3630.c
// RVA 0xA3630  EA 0x1E5DCCA3630  size 105
// name sub_1E5DCCA3630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCCA3630(float *a1, float *a2, float a3)
{
  float v4; // [rsp+20h] [rbp-18h]
  float v5; // [rsp+24h] [rbp-14h]

  v4 = sub_1E5DCCA3600(a2[1], a3);
  v5 = sub_1E5DCCA3600(*a2, a3);
  sub_1E5DCC3E330(a1, v5, v4);
  return a1;
}

