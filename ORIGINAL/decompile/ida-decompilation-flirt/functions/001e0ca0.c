// RVA 0x1E0CA0  EA 0x1E5DCDE0CA0  size 366
// name sub_1E5DCDE0CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE0CA0(__int64 a1, __int64 a2, float a3, float a4, float X, unsigned int a6)
{
  float v6; // xmm7_4
  float v7; // xmm0_4
  __int64 v8; // rcx
  float v9; // xmm2_4
  float v10; // xmm9_4
  float v11; // xmm2_4
  float v12; // xmm8_4
  float v13; // xmm10_4
  float v15[8]; // [rsp+20h] [rbp-78h] BYREF

  v6 = cosf(X);
  v7 = sinf(X);
  v8 = qword_1E5DD3EA8C8;
  v9 = a3 * 0.5;
  v10 = v9 * v7;
  v11 = v9 * v6;
  v12 = (float)(a4 * 0.5) * v7;
  v13 = (float)(a4 * 0.5) * v6;
  v15[7] = (float)(v10 + *((float *)&a2 + 1)) - v13;
  v15[1] = (float)(v10 + *((float *)&a2 + 1)) + v13;
  v15[6] = (float)(v11 + *(float *)&a2) + v12;
  v15[0] = (float)(v11 + *(float *)&a2) - v12;
  v15[3] = (float)(*((float *)&a2 + 1) - v10) + v13;
  v15[5] = (float)(*((float *)&a2 + 1) - v10) - v13;
  v15[2] = (float)(*(float *)&a2 - v11) - v12;
  v15[4] = (float)(*(float *)&a2 - v11) + v12;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  return sub_1E5DCDF8A20(*(_QWORD *)(*(_QWORD *)(v8 + 16456) + 664LL), v15, 4, a6);
}

