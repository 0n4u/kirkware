// RVA 0x23aab0  size 1075 B  kind function
// class -
// symbol sub_1E5DCE3AAB0  category unclassified
// body is Hex-Rays output, unmodified: 0023aab0.c
// RVA 0x23AAB0  EA 0x1E5DCE3AAB0  size 1075
// name sub_1E5DCE3AAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE3AAB0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  bool v4; // zf
  bool v5; // cl
  float *v6; // rsi
  float v7; // xmm6_4
  __int64 v8; // r14
  float v10; // xmm15_4
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  float v14; // xmm8_4
  float v15; // xmm1_4
  float v16; // xmm7_4
  __int64 v17; // r8
  float v18; // xmm0_4
  float *v19; // rcx
  float v20; // xmm0_4
  float v21; // xmm4_4
  __int64 v22; // rsi
  int v23; // edi
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  float v27; // xmm14_4
  float v28; // xmm9_4
  float v29; // xmm10_4
  float v30; // xmm13_4
  float v31; // xmm9_4
  float v32; // xmm11_4
  float v33; // xmm5_4
  float *v34; // rax
  float v35; // xmm8_4
  float v36; // xmm9_4
  float v37; // xmm0_4
  float v38; // xmm5_4
  float v39; // xmm7_4
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int64 v42; // rax
  float v43; // xmm8_4
  float v44; // xmm9_4
  float v45; // xmm0_4
  float v46; // xmm1_4
  __int128 v47; // [rsp+20h] [rbp-B8h] BYREF
  float v48; // [rsp+E0h] [rbp+8h]
  float v49; // [rsp+E8h] [rbp+10h]
  float v50; // [rsp+F0h] [rbp+18h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1176LL);
  v3 = a1 + 8;
  v5 = false;
  if ( v2 )
  {
    v4 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2) == 0;
    v3 = a1 + 8;
    if ( !v4 )
      v5 = true;
  }
  v6 = (float *)qword_1E5DD3EA8C8;
  v7 = 0.0;
  if ( *(float *)(qword_1E5DD3EA8C8 + 3672) == 0.0 )
    return 0;
  v8 = a1 + 8;
  if ( !v5 )
  {
    v8 = v3;
    if ( !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 119LL) )
      return 0;
  }
  v50 = *(float *)(a1 + 40);
  v10 = *(float *)(a1 + 20);
  v49 = *(float *)(a1 + 44);
  sub_1E5DCE39CB0(a1 + 88);
  v14 = v6[914];
  v15 = v6[918];
  v48 = v6[915];
  if ( *(_BYTE *)(*(_QWORD *)v8 + 100LL) )
  {
    v16 = *(float *)(a1 + 20);
    v18 = sub_1E5DD168060(v12, v11, v13);
    v19 = *(float **)(a1 + 200);
    v20 = v18 * v16;
    v21 = *v19;
    if ( *v19 <= v20 )
      v21 = fminf(v19[*(int *)(a1 + 208) - 1], v20);
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 200);
    v23 = (int)v15;
    v24 = sub_1E5DCE3B2A0(a1, (unsigned int)(int)v15);
    v16 = *(float *)(a1 + 20);
    v25 = v24;
    if ( v24 >= 0 )
    {
      if ( fabs(*(float *)(v22 + 4LL * v24) - v16) <= 0.001 )
      {
        v26 = v23 + v24;
        if ( v23 + v25 >= 0 && v26 < *(_DWORD *)(a1 + 208) )
          v21 = *(float *)(v22 + 4LL * v26);
      }
      else
      {
        v21 = *(float *)(v22 + 4LL * v24);
      }
    }
  }
  v27 = *(float *)(a1 + 40);
  v28 = *(float *)(a1 + 44);
  *(float *)(a1 + 20) = v21;
  v29 = -v27;
  v30 = *(float *)(a1 + 44);
  v31 = -v28;
  v32 = -v30;
  if ( v21 == 0.0 )
    v33 = 0.0;
  else
    v33 = 1.0 / v21;
  v34 = *(float **)(a1 + 64);
  v35 = v27
      - (float)((float)((float)((float)((float)((float)((float)((float)(v14 * v16) - v27) + v34[1]) - (float)-v27)
                                      - v34[1])
                              * v33)
                      - v14)
              * v21);
  v36 = v30
      - (float)((float)((float)((float)((float)((float)((float)((float)(v48 * v16) + v31) + v34[2]) - v32) - v34[2])
                              * v33)
                      - v48)
              * v21);
  if ( v21 == 0.0 )
    v37 = 0.0;
  else
    v37 = 1.0 / v21;
  v38 = (float)(v34[3] - v29) * v37;
  v39 = (float)(v34[4] - v32) * v37;
  *((float *)&v47 + 2) = v38;
  *((float *)&v47 + 3) = v39;
  *(float *)&v47 = (float)-v29 * v37;
  *((float *)&v47 + 1) = (float)-v32 * v37;
  if ( v27 != v50
    || v30 != v49
    || v21 != v10
    || *(float *)(a1 + 24) != (float)((float)-v29 * v37)
    || *(float *)(a1 + 28) != (float)((float)-v32 * v37)
    || *(float *)(a1 + 32) != v38
    || *(float *)(a1 + 36) != v39 )
  {
    v40 = *(_QWORD *)(a1 + 8);
    v41 = v47;
    *(float *)(a1 + 40) = v50;
    *(_OWORD *)(a1 + 24) = v41;
    *(float *)(a1 + 44) = v49;
    *(float *)(a1 + 20) = v10;
    *(_DWORD *)(v40 + 2092) |= 1u;
    *(_BYTE *)(v40 + 2088) = 1;
  }
  v42 = *(_QWORD *)(a1 + 64);
  v43 = -v35;
  v44 = -v36;
  if ( v21 != 0.0 )
    v7 = 1.0 / v21;
  *(float *)&v47 = COERCE_FLOAT(LODWORD(v43) ^ 0x80000000) * v7;
  v45 = *(float *)(v42 + 12);
  *((float *)&v47 + 1) = COERCE_FLOAT(LODWORD(v44) ^ 0x80000000) * v7;
  v46 = (float)(*(float *)(v42 + 16) - v44) * v7;
  *((float *)&v47 + 2) = (float)(v45 - v43) * v7;
  *((float *)&v47 + 3) = v46;
  sub_1E5DCE3B160(a1, &v47, v17, 1);
  return 1;
}

