// RVA 0x1cc990  size 1093 B  kind function
// class -
// symbol sub_1E5DCDCC990  category unclassified
// body is Hex-Rays output, unmodified: 001cc990.c
// RVA 0x1CC990  EA 0x1E5DCDCC990  size 1093
// name sub_1E5DCDCC990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDCC990()
{
  __int64 v0; // rdi
  int v1; // eax
  __int64 v2; // rdx
  __int64 *v3; // r8
  __int64 result; // rax
  float v5; // xmm1_4
  __int64 v6; // r8
  bool v7; // cl
  float v8; // xmm1_4
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // r9
  float *v12; // rcx
  float v13; // xmm9_4
  float v14; // xmm10_4
  float v15; // xmm7_4
  int *v16; // rbx
  float v17; // xmm8_4
  bool v18; // zf
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  int v24; // eax
  _OWORD *v25; // rax
  __int64 v26; // rbx
  float v27; // xmm1_4
  float *v28; // rsi
  float v29; // xmm4_4
  float v30; // xmm2_4
  float v31; // xmm3_4
  float v32; // xmm2_4
  float v33; // xmm5_4
  float v34; // xmm3_4
  float v35; // xmm1_4
  _DWORD *v36; // rcx
  float v37; // xmm1_4
  __int64 v38; // rcx
  float v39; // xmm0_4
  int v40; // eax
  __m128 v41; // [rsp+40h] [rbp-C0h] BYREF
  __m128 v42; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v43[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  float v45; // [rsp+120h] [rbp+20h] BYREF
  float v46; // [rsp+124h] [rbp+24h]
  float v47; // [rsp+128h] [rbp+28h] BYREF
  float v48; // [rsp+12Ch] [rbp+2Ch]

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) - 1;
  if ( v1 < 0 )
  {
LABEL_8:
    result = 0;
  }
  else
  {
    v2 = v1;
    v3 = (__int64 *)(56LL * v1 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL);
    while ( 1 )
    {
      result = *v3;
      if ( *v3 )
      {
        if ( (*(_DWORD *)(result + 20) & 0x8000000) != 0 && *(_BYTE *)(result + 182) && !*(_BYTE *)(result + 189) )
          break;
      }
      v3 -= 7;
      if ( --v2 < 0 )
        goto LABEL_8;
    }
  }
  v5 = *(float *)(qword_1E5DD3EA8C8 + 19756);
  if ( v5 > 0.0 || *(float *)(qword_1E5DD3EA8C8 + 19732) > 0.0 )
  {
    v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19712);
    v7 = v6 && *(_BYTE *)(v6 + 182);
    if ( !result && v7 )
    {
      v8 = v5 * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v41 = *(__m128 *)(qword_1E5DD3EA8C8 + 15684);
      v41.m128_f32[3] = _mm_shuffle_ps(v41, v41, 255).m128_f32[0] * v8;
      v9 = sub_1E5DCDC7170(v41.m128_f32);
      if ( (v9 & 0xFF000000) != 0 )
      {
        v12 = **(float ***)(v11 + 19216);
        v13 = v12[1];
        v14 = v12[2];
        v15 = v13 + v12[3];
        v16 = *(int **)(*(_QWORD *)(v10 + 888) + 664LL);
        v17 = v14 + v12[4];
        v41.m128_u64[0] = __PAIR64__(LODWORD(v14), LODWORD(v13));
        v18 = *v16 == 0;
        v41.m128_u64[1] = __PAIR64__(LODWORD(v17), LODWORD(v15));
        if ( v18 )
          sub_1E5DCDF7390(v16);
        v45 = v15 + 1.0;
        v46 = v17 + 1.0;
        v47 = v13 - 1.0;
        v48 = v14 - 1.0;
        sub_1E5DCDF7650(v16, &v47, &v45, 0);
        sub_1E5DCDF9FB0((_DWORD)v16, (unsigned int)&v41, (unsigned int)&v41.m128_u32[2], v9, 0, 0);
        v19 = *((_QWORD *)v16 + 1);
        v20 = *v16;
        v21 = 56LL * *v16;
        v22 = *(_OWORD *)(v21 + v19 - 40);
        v43[0] = *(_OWORD *)(v21 + v19 - 56);
        v23 = *(_OWORD *)(v21 + v19 - 24);
        v43[1] = v22;
        v44 = *(_QWORD *)(v21 + v19 - 8);
        *v16 = v20 - 1;
        v43[2] = v23;
        sub_1E5DCDDF2A0(v16, v43);
        sub_1E5DCDF7390(v16);
        v24 = v16[22] - 1;
        v16[22] = v24;
        if ( v24 )
          v25 = (_OWORD *)(*((_QWORD *)v16 + 12) + 16LL * (v24 - 1));
        else
          v25 = (_OWORD *)(*((_QWORD *)v16 + 7) + 28LL);
        *(_OWORD *)(v16 + 34) = *v25;
        sub_1E5DCDF7450(v16);
        v11 = qword_1E5DD3EA8C8;
      }
      v26 = *(_QWORD *)(v0 + 19712);
      v27 = *(float *)(v0 + 15744);
      v28 = **(float ***)(v11 + 19216);
      v29 = *(float *)(v26 + 32) - v27;
      v30 = *(float *)(v26 + 36);
      v31 = v30 + *(float *)(v26 + 44);
      v32 = v30 - v27;
      v33 = (float)(*(float *)(v26 + 32) + *(float *)(v26 + 40)) + v27;
      v41.m128_u64[0] = __PAIR64__(LODWORD(v32), LODWORD(v29));
      v34 = v31 + v27;
      v41.m128_u64[1] = __PAIR64__(LODWORD(v34), LODWORD(v33));
      if ( (float)(v33 - v29) >= v28[3] && (float)(v34 - v32) >= v28[4] )
      {
        v35 = (float)-v27 - 1.0;
        v41.m128_f32[0] = v29 - v35;
        v41.m128_f32[1] = v32 - v35;
        v41.m128_f32[2] = v35 + v33;
        v41.m128_f32[3] = v35 + v34;
      }
      v36 = *(_DWORD **)(v26 + 664);
      if ( !*v36 )
        sub_1E5DCDF7390(v36);
      v37 = v28[2] + v28[4];
      v38 = *(_QWORD *)(v26 + 664);
      v45 = v28[1] + v28[3];
      v46 = v37;
      sub_1E5DCDF7650(v38, v28 + 1, &v45, 0);
      v39 = *(float *)(v0 + 19732) * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v42 = *(__m128 *)(qword_1E5DD3EA8C8 + 15668);
      v42.m128_f32[3] = _mm_shuffle_ps(v42, v42, 255).m128_f32[0] * v39;
      v40 = sub_1E5DCDC7170(v42.m128_f32);
      sub_1E5DCDF9EB0(
        *(_QWORD *)(v26 + 664),
        (unsigned int)&v41,
        (unsigned int)&v41.m128_u32[2],
        v40,
        *(_DWORD *)(v26 + 88),
        0,
        1077936128);
      return sub_1E5DCDF7790(*(_QWORD *)(v26 + 664));
    }
  }
  return result;
}

