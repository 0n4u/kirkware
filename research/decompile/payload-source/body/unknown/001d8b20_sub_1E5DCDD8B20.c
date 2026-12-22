// RVA 0x1d8b20  size 195 B  kind function
// class -
// symbol sub_1E5DCDD8B20  category unknown
// body is Hex-Rays output, unmodified: 001d8b20.c
// RVA 0x1D8B20  EA 0x1E5DCDD8B20  size 195
// name sub_1E5DCDD8B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD8B20(float *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  float v3; // xmm5_4
  float v4; // xmm4_4
  float v5; // xmm1_4
  float v6; // xmm6_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm2_4

  v1 = qword_1E5DD3EA8C8;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19216);
  v3 = *(float *)(*(_QWORD *)v2 + 8LL);
  v4 = *(float *)(*(_QWORD *)v2 + 4LL);
  v5 = v3 + *(float *)(*(_QWORD *)v2 + 16LL);
  v6 = v4 + *(float *)(*(_QWORD *)v2 + 12LL);
  *a1 = v4;
  a1[1] = v3;
  a1[3] = v5;
  a1[2] = v6;
  v7 = *(float *)(v1 + 14784);
  v8 = *(float *)(v1 + 14780);
  if ( (float)(v5 - v3) <= (float)(v7 + v7) )
    v9 = 0.0;
  else
    v9 = -v7;
  if ( (float)(v6 - v4) <= (float)(v8 + v8) )
    v10 = 0.0;
  else
    v10 = -v8;
  *a1 = v4 - v10;
  a1[2] = v10 + v6;
  a1[1] = v3 - v9;
  a1[3] = v9 + a1[3];
  return a1;
}

