// RVA 0x1d7730  size 1066 B  kind function
// class -
// symbol sub_1E5DCDD7730  category unknown
// body is Hex-Rays output, unmodified: 001d7730.c
// RVA 0x1D7730  EA 0x1E5DCDD7730  size 1066
// name sub_1E5DCDD7730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD7730(float *a1, __int64 a2, float *a3, char a4)
{
  char v4; // r10
  float v6; // xmm5_4
  __int64 v7; // rsi
  float v8; // xmm7_4
  float v9; // xmm3_4
  float v10; // xmm6_4
  char v11; // al
  float *v12; // rax
  bool v13; // r11
  float v14; // xmm4_4
  float *v15; // rcx
  char v16; // di
  bool v17; // al
  bool v18; // cl
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  int v22; // eax
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm1_4
  int v26; // eax
  float v27; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  __int64 v30; // rdx
  float *v31; // r8
  __int64 v32; // r9
  float v33; // xmm2_4
  float v34; // xmm3_4
  char v35; // r10
  __int64 v36; // rdx
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  float *v40; // rax
  float v41; // xmm0_4
  float v43[4]; // [rsp+20h] [rbp-38h] BYREF
  float v44; // [rsp+60h] [rbp+8h] BYREF
  float v45; // [rsp+64h] [rbp+Ch]

  v4 = a4;
  v6 = *(float *)(a2 + 512) + 1.0;
  v7 = qword_1E5DD3EA8C8;
  v8 = *(float *)(a2 + 516) + 1.0;
  v9 = fminf((float)(*(float *)(a2 + 504) - 1.0) + *(float *)(a2 + 112), v6);
  v10 = fminf((float)(*(float *)(a2 + 508) - 1.0) + *(float *)(a2 + 116), v8);
  if ( (a4 & 0x15) == 0 && *(_BYTE *)(a2 + 180) )
    v4 = a4 | 1;
  if ( (v4 & 0x2A) == 0 )
  {
    v11 = 2;
    if ( *(_BYTE *)(a2 + 188) )
      v11 = 32;
    v4 |= v11;
  }
  v12 = a3 + 2;
  v13 = *a3 >= v9 && v6 >= *v12;
  v14 = a3[1];
  if ( v14 < v10 || (v15 = a3 + 3, v8 < a3[3]) )
  {
    v16 = 0;
    v15 = a3 + 3;
  }
  else
  {
    v16 = 1;
  }
  v17 = (float)(v6 - v9) >= (float)((float)(*v12 - *a3)
                                  + (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) + *(float *)(qword_1E5DD3EA8C8 + 14652)))
     || *(char *)(a2 + 208) > 0
     || (*(_BYTE *)(a2 + 20) & 0x40) != 0;
  v18 = (float)(v8 - v10) >= (float)((float)(*v15 - v14)
                                   + (float)(*(float *)(qword_1E5DD3EA8C8 + 14656)
                                           + *(float *)(qword_1E5DD3EA8C8 + 14656)))
     || *(char *)(a2 + 209) > 0
     || (*(_BYTE *)(a2 + 20) & 0x40) != 0;
  if ( (v4 & 1) == 0 || v13 )
  {
    if ( ((v4 & 4) == 0 || v13) && (v4 & 0x10) == 0 )
      goto LABEL_42;
    if ( v17 )
    {
      v21 = a3[2] + *a3;
      *(_DWORD *)(a2 + 156) = 1056964608;
      v22 = (int)(float)((float)((float)((float)((float)(int)(float)(v21 * 0.5) - *(float *)(a2 + 32))
                                       - *(float *)(a2 + 96))
                               - *(float *)(a2 + 112))
                       + *(float *)(a2 + 132));
LABEL_41:
      *(_DWORD *)(a2 + 164) = 0;
      *(float *)(a2 + 148) = (float)v22;
      goto LABEL_42;
    }
    v20 = *a3;
LABEL_39:
    *(_DWORD *)(a2 + 156) = 0;
    goto LABEL_40;
  }
  if ( v9 > *a3 || !v17 )
  {
    v20 = *a3 - *(float *)(qword_1E5DD3EA8C8 + 14652);
    goto LABEL_39;
  }
  v19 = a3[2];
  if ( v19 >= v6 )
  {
    v20 = v19 + *(float *)(qword_1E5DD3EA8C8 + 14652);
    *(_DWORD *)(a2 + 156) = 1065353216;
LABEL_40:
    v22 = (int)(float)((float)((float)((float)(v20 - *(float *)(a2 + 32)) - *(float *)(a2 + 96)) - *(float *)(a2 + 112))
                     + *(float *)(a2 + 132));
    goto LABEL_41;
  }
LABEL_42:
  if ( (v4 & 2) == 0 || v16 )
  {
    if ( ((v4 & 8) == 0 || v16) && (v4 & 0x20) == 0 )
      goto LABEL_57;
    if ( v18 )
    {
      v28 = a3[3] + a3[1];
      *(_DWORD *)(a2 + 160) = 1056964608;
      v26 = (int)(float)((float)((float)((float)((float)(int)(float)(v28 * 0.5) - *(float *)(a2 + 36))
                                       - *(float *)(a2 + 100))
                               - *(float *)(a2 + 116))
                       + *(float *)(a2 + 136));
      goto LABEL_56;
    }
    v27 = a3[1];
LABEL_55:
    v29 = v27 - *(float *)(a2 + 36);
    *(_DWORD *)(a2 + 160) = 0;
    v26 = (int)(float)((float)((float)(v29 - *(float *)(a2 + 100)) - *(float *)(a2 + 116)) + *(float *)(a2 + 136));
    goto LABEL_56;
  }
  v23 = a3[1];
  if ( v10 > v23 || !v18 )
  {
    v27 = v23 - *(float *)(v7 + 14656);
    goto LABEL_55;
  }
  v24 = a3[3];
  if ( v24 >= v8 )
  {
    v25 = v24 + *(float *)(v7 + 14656);
    *(_DWORD *)(a2 + 160) = 1065353216;
    v26 = (int)(float)((float)((float)((float)(v25 - *(float *)(a2 + 36)) - *(float *)(a2 + 100)) - *(float *)(a2 + 116))
                     + *(float *)(a2 + 136));
LABEL_56:
    *(_DWORD *)(a2 + 168) = 0;
    *(float *)(a2 + 152) = (float)v26;
  }
LABEL_57:
  sub_1E5DCDD7560(&v44, a2);
  v33 = v44 - *(float *)(v30 + 132);
  v34 = v45 - *(float *)(v30 + 136);
  *a1 = v33;
  a1[1] = v34;
  if ( (v35 & 0x40) == 0 && (*(_DWORD *)(v30 + 20) & 0x1000000) != 0 )
  {
    if ( (v32 & 0x14) != 0 )
      v32 = v32 & 0xFFFFFFEA | 1;
    if ( (v32 & 0x28) != 0 )
      v32 = v32 & 0xFFFFFFD5 | 2;
    v36 = *(_QWORD *)(v30 + 872);
    v37 = v31[1] - v34;
    v43[0] = *v31 - v33;
    v38 = v31[2];
    v43[1] = v37;
    v39 = v31[3];
    v43[2] = v38 - v33;
    v43[3] = v39 - v34;
    v40 = (float *)sub_1E5DCDD7730(&v44, v36, v43, v32);
    v41 = *a1 + *v40;
    a1[1] = v40[1] + a1[1];
    *a1 = v41;
  }
  return a1;
}

