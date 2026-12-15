// RVA 0x1d6540  size 366 B  kind function
// class -
// symbol sub_1E5DCDD6540  category unknown
// body is Hex-Rays output, unmodified: 001d6540.c
// RVA 0x1D6540  EA 0x1E5DCDD6540  size 366
// name sub_1E5DCDD6540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD6540(float *a1, float a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  float v5; // xmm6_4
  float v6; // xmm1_4
  float v7; // xmm6_4
  __int64 v8; // rax
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm2_4

  v2 = qword_1E5DD3EA8C8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v4 + 187) )
  {
    v5 = *(float *)(v4 + 312);
    v6 = 0.0;
    if ( a2 >= 0.0 )
      v6 = fmaxf(0.0, v5 - a2);
    v7 = fmaxf(v5, a2);
    v8 = 268;
    v9 = *(float *)(v4 + 300);
    if ( !*(_BYTE *)(v4 + 320) )
      v8 = 260;
    v10 = *(float *)(v4 + 256) + *a1;
    v11 = *(float *)(v8 + v4);
    v12 = (float)(*(float *)(v4 + 260) - v11) + a1[1];
    *(float *)(v4 + 268) = v11;
    *(float *)(v4 + 264) = v10;
    v13 = fmaxf(v9, v12 + v6);
    *(float *)(v4 + 256) = (float)(int)(float)((float)(*(float *)(v4 + 324) + *(float *)(v4 + 32)) + *(float *)(v4 + 328));
    v14 = (float)(v13 + v11) + *(float *)(v2 + 14656);
    *(float *)(v4 + 280) = fmaxf(*(float *)(v4 + 280), v10);
    v15 = *(float *)(v4 + 284);
    v16 = (float)(int)v14;
    *(float *)(v4 + 260) = v16;
    v17 = v16 - *(float *)(v2 + 14656);
    *(float *)(v4 + 316) = v7;
    *(float *)(v4 + 308) = v13;
    *(_DWORD *)(v4 + 300) = 0;
    *(_DWORD *)(v4 + 312) = 0;
    *(_WORD *)(v4 + 320) = 0;
    *(float *)(v4 + 284) = fmaxf(v15, v17);
    if ( !*(_DWORD *)(v4 + 436) )
      sub_1E5DCDD6870(a1);
  }
}

