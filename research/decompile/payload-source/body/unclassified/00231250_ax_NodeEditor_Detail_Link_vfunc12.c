// RVA 0x231250  size 864 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc12  category unclassified
// body is Hex-Rays output, unmodified: 00231250.c
// RVA 0x231250  EA 0x1E5DCE31250  size 864
// name ax::NodeEditor::Detail::Link::vfunc12
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::Link::vfunc12(__int64 a1, __int64 a2)
{
  float v4; // xmm6_4
  float v5; // xmm10_4
  float v6; // xmm9_4
  float v7; // xmm14_4
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10; // xmm11_4
  float *v11; // rax
  float v12; // xmm5_4
  float v13; // xmm12_4
  float v14; // xmm1_4
  float v15; // xmm3_4
  __int64 v16; // rax
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm12_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  float *v23; // rax
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm1_4
  __int64 v27; // rax
  float v28; // xmm4_4
  float v29; // xmm3_4
  float v30; // xmm5_4
  float v31; // xmm10_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  __int128 v35; // [rsp+38h] [rbp-69h] BYREF
  float v36; // [rsp+48h] [rbp-59h] BYREF
  float v37; // [rsp+4Ch] [rbp-55h]
  float v38; // [rsp+50h] [rbp-51h] BYREF
  float v39; // [rsp+58h] [rbp-49h] BYREF
  float v40; // [rsp+60h] [rbp-41h] BYREF
  float v41; // [rsp+64h] [rbp-3Dh]
  char v42; // [rsp+108h] [rbp+67h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    sub_1E5DCE30E20(a1, (__int64)&v36);
    sub_1E5DCE2CFF0((float *)&v35, &v36, &v38, &v39, &v40);
    v4 = *(float *)&v35;
    v5 = 0.0;
    v6 = *((float *)&v35 + 2);
    v7 = *(float *)&v35;
    if ( (float)(*((float *)&v35 + 2) - *(float *)&v35) == 0.0 )
    {
      v6 = *((float *)&v35 + 2) + 0.5;
      *(float *)&v35 = *(float *)&v35 - 0.5;
      v4 = *(float *)&v35;
      v7 = *(float *)&v35;
      *((float *)&v35 + 2) = *((float *)&v35 + 2) + 0.5;
    }
    v8 = *((float *)&v35 + 1);
    v9 = *((float *)&v35 + 3);
    v10 = *((float *)&v35 + 1);
    if ( (float)(*((float *)&v35 + 3) - *((float *)&v35 + 1)) == 0.0 )
    {
      v9 = *((float *)&v35 + 3) + 0.5;
      *((float *)&v35 + 1) = *((float *)&v35 + 1) - 0.5;
      v8 = *((float *)&v35 + 1);
      v10 = *((float *)&v35 + 1);
      *((float *)&v35 + 3) = *((float *)&v35 + 3) + 0.5;
    }
    if ( *(float *)(*(_QWORD *)(a1 + 32) + 124LL) != 0.0 )
    {
      v11 = (float *)sub_1E5DCE403B0(
                       (unsigned int)&v42,
                       (unsigned int)&v36,
                       (unsigned int)&v38,
                       (unsigned int)&v39,
                       (__int64)&v40,
                       0);
      v12 = *v11;
      v13 = v11[1];
      v14 = (float)(v13 * v13) + (float)(v12 * v12);
      if ( v14 <= 0.0 )
        v15 = 0.0;
      else
        v15 = 1.0 / fsqrt(v14);
      v16 = *(_QWORD *)(a1 + 32);
      v17 = v37 - (float)((float)(v13 * v15) * *(float *)(v16 + 124));
      v18 = v36 - (float)((float)(v12 * v15) * *(float *)(v16 + 124));
      v19 = fminf(v37, v17);
      v20 = fminf(v36, v18);
      v21 = fmaxf(fmaxf(v37, v17), v19 + 1.0);
      v22 = fmaxf(fmaxf(v36, v18), v20 + 1.0);
      if ( v7 > v20 )
      {
        v4 = v20;
        *(float *)&v35 = v20;
      }
      if ( v10 > v19 )
      {
        *((float *)&v35 + 1) = v19;
        v8 = v19;
      }
      if ( v22 > v6 )
      {
        *((float *)&v35 + 2) = v22;
        v6 = v22;
      }
      if ( v21 > v9 )
      {
        *((float *)&v35 + 3) = v21;
        v9 = v21;
      }
    }
    if ( *(float *)(*(_QWORD *)(a1 + 40) + 124LL) != 0.0 )
    {
      v23 = (float *)sub_1E5DCE403B0(
                       (unsigned int)&v42,
                       (unsigned int)&v36,
                       (unsigned int)&v38,
                       (unsigned int)&v39,
                       (__int64)&v40,
                       1065353216);
      v24 = *v23;
      v25 = v23[1];
      v26 = (float)(v25 * v25) + (float)(v24 * v24);
      if ( v26 > 0.0 )
        v5 = 1.0 / fsqrt(v26);
      v27 = *(_QWORD *)(a1 + 40);
      v28 = (float)((float)(v25 * v5) * *(float *)(v27 + 124)) + v41;
      v29 = (float)((float)(v24 * v5) * *(float *)(v27 + 124)) + v40;
      v30 = fminf(v41, v28);
      v31 = fminf(v40, v29);
      v32 = fmaxf(fmaxf(v41, v28), v30 + 1.0);
      v33 = fmaxf(fmaxf(v40, v29), v31 + 1.0);
      if ( v4 > v31 )
        *(float *)&v35 = v31;
      if ( v8 > v30 )
        *((float *)&v35 + 1) = v30;
      if ( v33 > v6 )
        *((float *)&v35 + 2) = v33;
      if ( v32 > v9 )
        *((float *)&v35 + 3) = v32;
    }
    *(_OWORD *)a2 = v35;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

