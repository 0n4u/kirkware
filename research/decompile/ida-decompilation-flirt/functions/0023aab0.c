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
  float v11; // xmm8_4
  float v12; // xmm1_4
  float v13; // xmm7_4
  __int64 v14; // r8
  float v15; // xmm0_4
  float *v16; // rcx
  float v17; // xmm0_4
  float v18; // xmm4_4
  __int64 v19; // rsi
  int v20; // edi
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  float v24; // xmm14_4
  float v25; // xmm9_4
  float v26; // xmm10_4
  float v27; // xmm13_4
  float v28; // xmm9_4
  float v29; // xmm11_4
  float v30; // xmm5_4
  float *v31; // rax
  float v32; // xmm8_4
  float v33; // xmm9_4
  float v34; // xmm0_4
  float v35; // xmm5_4
  float v36; // xmm7_4
  __int64 v37; // rax
  __int128 v38; // xmm0
  __int64 v39; // rax
  float v40; // xmm8_4
  float v41; // xmm9_4
  float v42; // xmm0_4
  float v43; // xmm1_4
  __int128 v44; // [rsp+20h] [rbp-B8h] BYREF
  float v45; // [rsp+E0h] [rbp+8h]
  float v46; // [rsp+E8h] [rbp+10h]
  float v47; // [rsp+F0h] [rbp+18h]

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
  v47 = *(float *)(a1 + 40);
  v10 = *(float *)(a1 + 20);
  v46 = *(float *)(a1 + 44);
  sub_1E5DCE39CB0(a1 + 88);
  v11 = v6[914];
  v12 = v6[918];
  v45 = v6[915];
  if ( *(_BYTE *)(*(_QWORD *)v8 + 100LL) )
  {
    v13 = *(float *)(a1 + 20);
    v15 = powf(*(float *)(*(_QWORD *)v8 + 104LL), v12);
    v16 = *(float **)(a1 + 200);
    v17 = v15 * v13;
    v18 = *v16;
    if ( *v16 <= v17 )
      v18 = fminf(v16[*(int *)(a1 + 208) - 1], v17);
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 200);
    v20 = (int)v12;
    v21 = sub_1E5DCE3B2A0(a1, (unsigned int)(int)v12);
    v13 = *(float *)(a1 + 20);
    v22 = v21;
    if ( v21 >= 0 )
    {
      if ( fabs(*(float *)(v19 + 4LL * v21) - v13) <= 0.001 )
      {
        v23 = v20 + v21;
        if ( v20 + v22 >= 0 && v23 < *(_DWORD *)(a1 + 208) )
          v18 = *(float *)(v19 + 4LL * v23);
      }
      else
      {
        v18 = *(float *)(v19 + 4LL * v21);
      }
    }
  }
  v24 = *(float *)(a1 + 40);
  v25 = *(float *)(a1 + 44);
  *(float *)(a1 + 20) = v18;
  v26 = -v24;
  v27 = *(float *)(a1 + 44);
  v28 = -v25;
  v29 = -v27;
  if ( v18 == 0.0 )
    v30 = 0.0;
  else
    v30 = 1.0 / v18;
  v31 = *(float **)(a1 + 64);
  v32 = v24
      - (float)((float)((float)((float)((float)((float)((float)((float)(v11 * v13) - v24) + v31[1]) - (float)-v24)
                                      - v31[1])
                              * v30)
                      - v11)
              * v18);
  v33 = v27
      - (float)((float)((float)((float)((float)((float)((float)((float)(v45 * v13) + v28) + v31[2]) - v29) - v31[2])
                              * v30)
                      - v45)
              * v18);
  if ( v18 == 0.0 )
    v34 = 0.0;
  else
    v34 = 1.0 / v18;
  v35 = (float)(v31[3] - v26) * v34;
  v36 = (float)(v31[4] - v29) * v34;
  *((float *)&v44 + 2) = v35;
  *((float *)&v44 + 3) = v36;
  *(float *)&v44 = (float)-v26 * v34;
  *((float *)&v44 + 1) = (float)-v29 * v34;
  if ( v24 != v47
    || v27 != v46
    || v18 != v10
    || *(float *)(a1 + 24) != (float)((float)-v26 * v34)
    || *(float *)(a1 + 28) != (float)((float)-v29 * v34)
    || *(float *)(a1 + 32) != v35
    || *(float *)(a1 + 36) != v36 )
  {
    v37 = *(_QWORD *)(a1 + 8);
    v38 = v44;
    *(float *)(a1 + 40) = v47;
    *(_OWORD *)(a1 + 24) = v38;
    *(float *)(a1 + 44) = v46;
    *(float *)(a1 + 20) = v10;
    *(_DWORD *)(v37 + 2092) |= 1u;
    *(_BYTE *)(v37 + 2088) = 1;
  }
  v39 = *(_QWORD *)(a1 + 64);
  v40 = -v32;
  v41 = -v33;
  if ( v18 != 0.0 )
    v7 = 1.0 / v18;
  *(float *)&v44 = COERCE_FLOAT(LODWORD(v40) ^ 0x80000000) * v7;
  v42 = *(float *)(v39 + 12);
  *((float *)&v44 + 1) = COERCE_FLOAT(LODWORD(v41) ^ 0x80000000) * v7;
  v43 = (float)(*(float *)(v39 + 16) - v41) * v7;
  *((float *)&v44 + 2) = (float)(v42 - v40) * v7;
  *((float *)&v44 + 3) = v43;
  sub_1E5DCE3B160(a1, &v44, v14, 1);
  return 1;
}

