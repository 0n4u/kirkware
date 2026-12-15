// RVA 0x7870  size 189 B  kind function
// class -
// symbol sub_1E5DCC07870  category unclassified
// body is Hex-Rays output, unmodified: 00007870.c
// RVA 0x7870  EA 0x1E5DCC07870  size 189
// name sub_1E5DCC07870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC07870(float *a1)
{
  float v2; // xmm6_4
  float v3; // xmm4_4
  float v4; // xmm0_4
  float v5; // xmm5_4
  float v6; // xmm1_4
  float v7; // xmm2_4

  v2 = *(float *)&dword_1E5DD3D49F4;
  v3 = *(float *)&dword_1E5DD3D49E4 * *(float *)&dword_1E5DD3D49E0;
  v4 = *(float *)&dword_1E5DD3D49E4 * *(float *)&dword_1E5DD3D49DC;
  v5 = *(float *)&dword_1E5DD3D4A04 * *(float *)&dword_1E5DD3D4A00;
  v6 = *(float *)&dword_1E5DD3D4A04 * *(float *)&dword_1E5DD3D49FC;
  *a1 = -(float)((float)((float)(*(float *)&dword_1E5DD3D49F4 * *(float *)&dword_1E5DD3D49E8)
                       + (float)(*(float *)&dword_1E5DD3D49E4 * *(float *)&dword_1E5DD3D49D8))
               + (float)(*(float *)&dword_1E5DD3D4A04 * *(float *)&dword_1E5DD3D49F8));
  v7 = (float)((float)(v2 * *(float *)&dword_1E5DD3D49EC) + v4) + v6;
  a1[2] = -(float)((float)((float)(v2 * *(float *)&dword_1E5DD3D49F0) + v3) + v5);
  a1[1] = -v7;
  return a1;
}

