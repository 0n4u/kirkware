// RVA 0x21dc20  size 2586 B  kind function
// class -
// symbol sub_1E5DCE1DC20  category unclassified
// body is Hex-Rays output, unmodified: 0021dc20.c
// RVA 0x21DC20  EA 0x1E5DCE1DC20  size 2586
// name sub_1E5DCE1DC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE1DC20(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  unsigned int v5; // eax
  __int64 v6; // r14
  unsigned int v7; // ebp
  __int64 v8; // rax
  char v9; // si
  int *v10; // r15
  int *v11; // rcx
  __int64 v12; // r9
  int *v13; // rdx
  int v14; // eax
  int v15; // ecx
  int v16; // r13d
  int v17; // r8d
  int v18; // eax
  unsigned __int8 *v19; // rcx
  _BYTE *v20; // rax
  float v21; // xmm9_4
  float v22; // xmm11_4
  int v23; // eax
  __int64 v24; // r14
  int v25; // r8d
  int v26; // ecx
  float v27; // xmm13_4
  float v28; // xmm6_4
  float v29; // xmm10_4
  float v30; // xmm2_4
  double v31; // xmm0_8
  int v32; // eax
  __m128 v33; // xmm6
  __m128 v34; // xmm7
  char v35; // r13
  float v36; // xmm0_4
  int v37; // eax
  __m128 v38; // xmm6
  __m128 v39; // xmm7
  bool v40; // r8
  char v41; // al
  __int64 v42; // rdx
  __int64 v43; // rcx
  bool v44; // r14
  char v45; // r10
  __int64 v46; // rax
  bool v47; // cl
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r9
  __m128 v51; // xmm3
  float v52; // xmm11_4
  __m128 v53; // xmm6
  float v54; // xmm14_4
  __m128 v55; // xmm5
  float v56; // xmm7_4
  __m128 v57; // xmm4
  float v58; // xmm12_4
  float v59; // xmm9_4
  __m128 v60; // xmm0
  __m128 v61; // xmm0
  float v62; // xmm3_4
  float v63; // xmm2_4
  float v64; // xmm0_4
  float v65; // xmm0_4
  float v66; // xmm10_4
  float v67; // xmm7_4
  float v68; // xmm4_4
  float v69; // xmm9_4
  float v70; // xmm6_4
  float v71; // xmm3_4
  bool v72; // cl
  bool v73; // zf
  __int64 v74; // rax
  __int128 v75; // xmm6
  int v76; // r14d
  __int128 v77; // xmm7
  __int128 v78; // xmm8
  __int64 v79; // xmm9_8
  float v80[4]; // [rsp+40h] [rbp-E8h] BYREF
  int v81; // [rsp+138h] [rbp+10h]
  int v82; // [rsp+140h] [rbp+18h]
  float v83; // [rsp+140h] [rbp+18h]
  char v84; // [rsp+148h] [rbp+20h]

  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v1 + 16456);
  if ( *(_BYTE *)(v3 + 187) )
    return 0;
  v5 = sub_1E5DCDC9E60(*(_QWORD *)(v1 + 16456), a1);
  v6 = qword_1E5DD3EA8C8;
  v7 = v5;
  v8 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  v9 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v8
    && *(_DWORD *)(56 * v8 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v7;
  v10 = (int *)(v1 + 24184);
  v11 = *(int **)(v1 + 24192);
  v12 = *(int *)(v1 + 24184);
  v13 = &v11[v12];
  v81 = (*(_DWORD *)(v3 + 20) >> 4) & 0x1000000 | 0x10080145;
  if ( v11 < v13 )
  {
    while ( 1 )
    {
      v14 = *v11++;
      if ( v14 == v7 )
        break;
      if ( v11 >= v13 )
        goto LABEL_10;
    }
    if ( v9 )
      return sub_1E5DCDD8440(v7, (*(_DWORD *)(v3 + 20) >> 4) & 0x1000000 | 0x10080145);
    *(_DWORD *)(v1 + 18936) = 0;
    return v9;
  }
LABEL_10:
  v15 = *(_DWORD *)(v1 + 24188);
  v16 = 8;
  if ( (_DWORD)v12 == v15 )
  {
    v17 = v12 + 1;
    if ( v15 )
      v18 = v15 + v15 / 2;
    else
      v18 = 8;
    if ( v18 > v17 )
      v17 = v18;
    sub_1E5DCDDFD30((int *)(v1 + 24184), v17);
    v6 = qword_1E5DD3EA8C8;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 24192) + 4LL * *v10) = v7;
  v19 = a1;
  ++*v10;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v19 )
        break;
      v20 = v19 + 1;
      if ( *v19 == 35 && *v20 == 35 )
        break;
      ++v19;
    }
    while ( v20 != (_BYTE *)-1LL );
  }
  v21 = *(float *)(v6 + 15744);
  if ( a1 == v19 )
  {
    v22 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(*(_QWORD *)(v6 + 15736), v80, v21, 3.4028235e38, -1.0, a1, (unsigned __int64)v19, nullptr);
    v21 = v80[1];
    v22 = (float)(int)(float)(v80[0] + 0.99998999);
  }
  v84 = sub_1E5DCE1DB90();
  if ( v84 )
  {
    v23 = *(_DWORD *)(v6 + 18832) | 0x100;
    *(_DWORD *)(v6 + 18832) = v23;
    v24 = v6 + 19120;
    v82 = v23;
    v25 = *(_DWORD *)(v24 + 4);
    if ( *(_DWORD *)v24 == v25 )
    {
      v26 = *(_DWORD *)v24 + 1;
      if ( v25 )
        v16 = v25 + v25 / 2;
      if ( v16 > v26 )
        v26 = v16;
      sub_1E5DCDDFD30((int *)v24, v26);
    }
    *(_DWORD *)(*(_QWORD *)(v24 + 8) + 4LL * (int)(*(_DWORD *)v24)++) = v82;
  }
  v27 = *(float *)(v3 + 256);
  v28 = *(float *)(v3 + 260);
  sub_1E5DCDD3A50(a1);
  v29 = 1.0;
  if ( *(_DWORD *)(v3 + 436) )
  {
    v83 = v28 - *(float *)(v1 + 14588);
    v36 = sub_1E5DCE1DAC0(v3 + 364, 0.0, v22, 0.0, (float)(int)(float)(*(float *)(v1 + 15744) * 1.2));
    v37 = *(unsigned __int16 *)(v3 + 376);
    v38 = (__m128)*(unsigned int *)(v3 + 312);
    v38.m128_f32[0] = v38.m128_f32[0] + *(float *)(v3 + 260);
    *(_QWORD *)v80 = __PAIR64__(LODWORD(v21), LODWORD(v36));
    v39 = (__m128)COERCE_UNSIGNED_INT((float)v37);
    v39.m128_f32[0] = v39.m128_f32[0] + *(float *)(v3 + 256);
    v35 = sub_1E5DCE1D3C0(byte_1E5DD243C45, v9, 0x9500001u, v80);
    sub_1E5DCDC7DB0(_mm_unpacklo_ps(v39, v38).m128_i64[0], (const char *)a1, nullptr, 1);
  }
  else
  {
    v30 = (float)(int)(float)(*(float *)(v1 + 14652) * 0.5);
    v27 = (float)(v27 - 1.0) - v30;
    v31 = sub_1E5DCDC5940(v3);
    *(float *)&v31 = *(float *)&v31 + (float)(v28 - *(float *)(v1 + 14640));
    *(float *)(v3 + 256) = v30 + *(float *)(v3 + 256);
    v83 = *(float *)&v31;
    v80[0] = *(float *)(v1 + 14652) + *(float *)(v1 + 14652);
    v80[1] = *(float *)(v1 + 14656);
    sub_1E5DCDC7AC0(14, v80);
    v32 = *(unsigned __int16 *)(v3 + 376);
    v33 = (__m128)*(unsigned int *)(v3 + 312);
    v33.m128_f32[0] = v33.m128_f32[0] + *(float *)(v3 + 260);
    *(_QWORD *)v80 = __PAIR64__(LODWORD(v21), LODWORD(v22));
    v34 = (__m128)COERCE_UNSIGNED_INT((float)v32);
    v34.m128_f32[0] = v34.m128_f32[0] + *(float *)(v3 + 256);
    v35 = sub_1E5DCE1D3C0(byte_1E5DD243C45, v9, 0x8500001u, v80);
    sub_1E5DCDC7DB0(_mm_unpacklo_ps(v34, v33).m128_i64[0], (const char *)a1, nullptr, 1);
    sub_1E5DCDC7B50(1);
    *(float *)(v3 + 256) = *(float *)(v3 + 256) - (float)(int)(float)(*(float *)(v1 + 14652) * 0.5);
  }
  v40 = *(_DWORD *)(v1 + 16532) == v7 && !*(_BYTE *)(v1 + 19299);
  v41 = v84;
  v42 = qword_1E5DD3EA8C8;
  if ( v84 )
  {
    v43 = *(int *)(qword_1E5DD3EA8C8 + 19120);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19120) = v43 - 1;
    v41 = v84;
    *(_DWORD *)(v42 + 18832) = *(_DWORD *)(*(_QWORD *)(v42 + 19128) + 4 * v43 - 8);
  }
  v44 = 0;
  v45 = 0;
  if ( *(_DWORD *)(v3 + 436) != 1 )
  {
    if ( v9 )
    {
      if ( v35 )
      {
        if ( v41 )
        {
          v9 = 0;
LABEL_89:
          v74 = *(int *)(v42 + 19168);
          if ( *(_DWORD *)(v42 + 19152) > (int)v74 && *(_DWORD *)(56 * v74 + *(_QWORD *)(v42 + 19160)) == v7 )
          {
            sub_1E5DCDD8280(*(_DWORD *)(v1 + 19168), 1u);
            v42 = qword_1E5DD3EA8C8;
          }
          goto LABEL_82;
        }
LABEL_100:
        --*(_DWORD *)(*(_QWORD *)(v42 + 16456) + 240LL);
        goto LABEL_101;
      }
    }
    else if ( v35 )
    {
      goto LABEL_100;
    }
    if ( !v40 || !v41 || v9 )
    {
      if ( *(_DWORD *)(v1 + 19232) != v7 || *(_DWORD *)(v1 + 19384) != 3 )
        goto LABEL_82;
      *(_WORD *)(v42 + 19368) = 0;
      if ( *(_BYTE *)(v42 + 19301) )
        *(_BYTE *)(v42 + 19300) = 1;
      else
        *(_BYTE *)(v42 + 19300) = 0;
    }
    goto LABEL_100;
  }
  v46 = *(int *)(v1 + 19168);
  v47 = 0;
  if ( (int)v46 >= *(_DWORD *)(v1 + 19152)
    || (v48 = *(_QWORD *)(v1 + 19160) + 56 * v46) == 0
    || (v49 = *(_QWORD *)(v48 + 8)) == 0
    || *(_QWORD *)(v49 + 872) != v3 )
  {
    v49 = 0;
  }
  v50 = *(_QWORD *)(v1 + 16464);
  if ( v50 == v3 && v49 )
  {
    v51 = (__m128)*(unsigned int *)(v49 + 32);
    v52 = *(float *)(v1 + 15744);
    if ( v51.m128_f32[0] <= *(float *)(v3 + 32) )
      v29 = -1.0;
    v53 = (__m128)*(unsigned int *)(v49 + 36);
    v57 = (__m128)*(unsigned int *)(v49 + 32);
    v54 = *(float *)(v1 + 3656);
    v55 = v53;
    v55.m128_f32[0] = v53.m128_f32[0] + *(float *)(v49 + 44);
    v56 = v54 - *(float *)(v1 + 232);
    v57.m128_f32[0] = v51.m128_f32[0] + *(float *)(v49 + 40);
    v58 = *(float *)(v1 + 3660) - *(float *)(v1 + 236);
    if ( v29 <= 0.0 )
    {
      v60 = _mm_unpacklo_ps(v57, v53);
      *(_QWORD *)v80 = v60.m128_u64[0];
      v59 = v60.m128_f32[0];
      v53.m128_f32[0] = _mm_shuffle_ps(v60, v60, 85).m128_f32[0];
    }
    else
    {
      v59 = *(float *)(v49 + 32);
    }
    if ( v29 <= 0.0 )
    {
      v62 = v55.m128_f32[0];
    }
    else
    {
      v61 = _mm_unpacklo_ps(v51, v55);
      *(_QWORD *)v80 = v61.m128_u64[0];
      v57.m128_i32[0] = v61.m128_i32[0];
      v62 = _mm_shuffle_ps(v61, v61, 85).m128_f32[0];
    }
    v63 = v52 * 0.5;
    v64 = fabs(v56 - v59) * 0.30000001;
    if ( (float)(v52 * 0.5) <= v64 )
      v63 = fminf(v52 * 2.5, v64);
    v65 = v29 * 0.5;
    v66 = v29 * v52;
    v67 = v56 - v65;
    v68 = v57.m128_f32[0] + v66;
    v69 = v59 + v66;
    v70 = fmaxf((float)(v53.m128_f32[0] - v63) - v58, (float)-v52 * 8.0) + v58;
    v71 = fminf((float)(v62 + v63) - v58, v52 * 8.0) + v58;
    v72 = (float)((float)((float)(v70 - v71) * (float)(v54 - v68))
                - (float)((float)(v69 - v68) * (float)(*(float *)(v1 + 3660) - v71))) < 0.0;
    v47 = (float)((float)((float)(v54 - v69) * (float)(v58 - v70))
                - (float)((float)(v67 - v69) * (float)(*(float *)(v1 + 3660) - v70))) < 0.0 == v72
       && v72 == (float)((float)((float)(v54 - v67) * (float)(v71 - v58))
                       - (float)((float)(*(float *)(v1 + 3660) - v58) * (float)(v68 - v67))) < 0.0;
  }
  if ( v9 )
  {
    if ( !v40 && v50 == v3 && !v47 && !*(_BYTE *)(v1 + 19299) && !*(_DWORD *)(v1 + 16552) )
      v45 = 1;
  }
  else if ( v35 )
  {
    v44 = 1;
  }
  else if ( v40 )
  {
    v44 = !v47;
  }
  if ( *(_DWORD *)(v1 + 19232) == v7 && *(_DWORD *)(v1 + 19384) == 1 )
  {
    v73 = *(_BYTE *)(v42 + 19301) == 0;
    v44 = 1;
    *(_WORD *)(v42 + 19368) = 0;
    *(_BYTE *)(v42 + 19300) = !v73;
  }
  if ( v45 )
    goto LABEL_89;
LABEL_82:
  --*(_DWORD *)(*(_QWORD *)(v42 + 16456) + 240LL);
  if ( !v44 )
  {
    if ( v9 )
    {
LABEL_107:
      v75 = *(_OWORD *)(v1 + 18872);
      v76 = *(_DWORD *)(v1 + 18928);
      v77 = *(_OWORD *)(v1 + 18888);
      v78 = *(_OWORD *)(v1 + 18904);
      v79 = *(_QWORD *)(v1 + 18920);
      *(_DWORD *)(v42 + 18936) |= 1u;
      *(_QWORD *)(v42 + 18960) = 0;
      *(_DWORD *)(v42 + 18940) = 1;
      *(float *)(v42 + 18952) = v27;
      *(float *)(v42 + 18956) = v83;
      sub_1E5DCDC7A40(7, *(float *)(v1 + 14628));
      v9 = sub_1E5DCDD8440(v7, v81);
      sub_1E5DCDC7B50(1);
      if ( v9 )
      {
        *(_OWORD *)(v1 + 18872) = v75;
        *(_OWORD *)(v1 + 18888) = v77;
        *(_OWORD *)(v1 + 18904) = v78;
        *(_QWORD *)(v1 + 18920) = v79;
        *(_DWORD *)(v1 + 18928) = v76;
        if ( *(_QWORD *)(v1 + 16464) == v3 )
          *(_DWORD *)(v1 + 18880) |= 0x80u;
      }
      return v9;
    }
    goto LABEL_104;
  }
LABEL_101:
  if ( v9 || *(_DWORD *)(v1 + 19152) <= *(_DWORD *)(v1 + 19168) )
  {
    sub_1E5DCDD7E80(a1);
    v42 = qword_1E5DD3EA8C8;
    goto LABEL_107;
  }
  sub_1E5DCDD7E80(a1);
LABEL_104:
  *(_DWORD *)(v1 + 18936) = 0;
  return v9;
}

