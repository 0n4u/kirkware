// RVA 0x1e0ca0  size 366 B  kind function
// class -
// symbol sub_1E5DCDE0CA0  category unclassified
// body is Hex-Rays output, unmodified: 001e0ca0.c
// RVA 0x1E0CA0  EA 0x1E5DCDE0CA0  size 366
// name sub_1E5DCDE0CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE0CA0(__int64 a1, __int64 a2, float a3, float a4, int a5, unsigned int a6)
{
  double v6; // xmm0_8
  float v7; // xmm7_4
  __int64 v8; // rcx
  double v9; // xmm0_8
  __int64 v10; // rcx
  float v11; // xmm2_4
  float v12; // xmm9_4
  float v13; // xmm2_4
  float v14; // xmm8_4
  float v15; // xmm10_4
  float v17[8]; // [rsp+20h] [rbp-78h] BYREF

  v6 = sub_1E5DD166ED0();
  v7 = *(float *)&v6;
  v9 = sub_1E5DD169290(v8);
  v10 = qword_1E5DD3EA8C8;
  v11 = a3 * 0.5;
  v12 = v11 * *(float *)&v9;
  v13 = v11 * v7;
  v14 = (float)(a4 * 0.5) * *(float *)&v9;
  v15 = (float)(a4 * 0.5) * v7;
  v17[7] = (float)(v12 + *((float *)&a2 + 1)) - v15;
  v17[1] = (float)(v12 + *((float *)&a2 + 1)) + v15;
  v17[6] = (float)(v13 + *(float *)&a2) + v14;
  v17[0] = (float)(v13 + *(float *)&a2) - v14;
  v17[3] = (float)(*((float *)&a2 + 1) - v12) + v15;
  v17[5] = (float)(*((float *)&a2 + 1) - v12) - v15;
  v17[2] = (float)(*(float *)&a2 - v13) - v14;
  v17[4] = (float)(*(float *)&a2 - v13) + v14;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  return sub_1E5DCDF8A20(*(_QWORD *)(*(_QWORD *)(v10 + 16456) + 664LL), v17, 4, a6);
}

