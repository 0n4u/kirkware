// RVA 0x1d6f00  size 88 B  kind function
// class -
// symbol sub_1E5DCDD6F00  category unknown
// body is Hex-Rays output, unmodified: 001d6f00.c
// RVA 0x1D6F00  EA 0x1E5DCDD6F00  size 88
// name sub_1E5DCDD6F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD6F00(float *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v6; // xmm1_4

  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v1 + 424) || (v2 = 592, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v2 = 544;
  v3 = *(float *)(v1 + v2);
  v4 = *(float *)(v1 + v2 + 4);
  v6 = v4 - *(float *)(v1 + 260);
  *a1 = v3 - *(float *)(v1 + 256);
  a1[1] = v6;
  return a1;
}

