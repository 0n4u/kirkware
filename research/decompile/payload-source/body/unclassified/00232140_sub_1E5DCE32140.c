// RVA 0x232140  size 2841 B  kind function
// class -
// symbol sub_1E5DCE32140  category unclassified
// body is Hex-Rays output, unmodified: 00232140.c
// RVA 0x232140  EA 0x1E5DCE32140  size 2841
// name sub_1E5DCE32140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE32140(__int64 a1, __int64 a2, float *a3)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  float *v6; // rax
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  int v10; // ecx
  int v11; // eax
  float v12; // xmm13_4
  float v13; // xmm12_4
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r8
  _BYTE *v17; // rcx
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  char *v22; // r14
  char *v23; // rsi
  _BYTE *v24; // rcx
  char *i; // rbx
  __int64 v26; // rax
  size_t v27; // rbx
  char *v28; // r14
  char *v29; // rsi
  _BYTE *v30; // rcx
  bool v31; // al
  char *j; // rbx
  _BYTE *v33; // rax
  bool v34; // cl
  size_t v35; // rbx
  char *v36; // r14
  char *v37; // rsi
  _BYTE *v38; // rcx
  char *k; // rbx
  __int64 v40; // rax
  size_t v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  float v46; // xmm0_4
  float v47; // xmm6_4
  __int64 v48; // rax
  float v49; // xmm2_4
  float v50; // xmm1_4
  float v51; // xmm4_4
  float v52; // xmm5_4
  float v53; // xmm4_4
  float v54; // xmm5_4
  float v55; // xmm1_4
  float *v56; // rax
  float v57; // xmm1_4
  float v58; // xmm2_4
  float v59; // xmm1_4
  float v60; // xmm2_4
  float v61; // xmm1_4
  __int64 v62; // rax
  float v63; // xmm10_4
  float v64; // xmm11_4
  __m128 v65; // xmm7
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  bool v69; // al
  float v70; // xmm2_4
  float v71; // xmm3_4
  float v72; // xmm0_4
  float v73; // xmm1_4
  float v74; // xmm8_4
  float v75; // xmm9_4
  float v76; // xmm6_4
  __int64 v77; // r8
  float v78; // xmm5_4
  float v79; // xmm10_4
  __m128 v80; // xmm3
  float v81; // xmm4_4
  float v82; // xmm11_4
  float v83; // xmm2_4
  float v84; // xmm8_4
  float v85; // xmm0_4
  float v86; // xmm6_4
  float v87; // xmm1_4
  int v88; // eax
  float v89; // xmm0_4
  float v90; // xmm3_4
  float v91; // xmm0_4
  float v92; // xmm1_4
  float v93; // xmm2_4
  float v94; // xmm1_4
  float v95; // xmm2_4
  __int64 v96; // rcx
  const void *v97; // rdx
  const void *v98; // rcx
  size_t v99; // r8
  __int128 v101; // [rsp+38h] [rbp-89h] BYREF
  _BYTE *v102; // [rsp+48h] [rbp-79h] BYREF
  __m128i si128; // [rsp+58h] [rbp-69h]
  __int64 v104; // [rsp+130h] [rbp+6Fh] BYREF

  v104 = a2;
  v4 = qword_1E5DD76B7C0;
  *(_DWORD *)(v4 + 112) = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "automation_editor");
  sub_1E5DCDD3A50("automation_editor");
  v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v5 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v6 = (float *)(v5 + 544);
  else
    v6 = (float *)(v5 + 592);
  v7 = v6[1] - *(float *)(v5 + 260);
  v8 = *v6 - *(float *)(v5 + 256);
  v9 = a3[1];
  v10 = (int)v9;
  if ( v9 < 0.0 && (float)v10 != v9 )
    --v10;
  v11 = (int)*a3;
  if ( *a3 < 0.0 && (float)v11 != *a3 )
    --v11;
  v12 = (float)v11;
  *(float *)&v104 = (float)v11;
  v13 = (float)v10;
  *((float *)&v104 + 1) = (float)v10;
  if ( (float)v11 <= 0.0 )
  {
    v12 = fmaxf(4.0, v8);
    *(float *)&v104 = v12;
  }
  if ( v13 <= 0.0 )
  {
    v13 = fmaxf(4.0, v7);
    *((float *)&v104 + 1) = v13;
  }
  if ( !*(_BYTE *)(v4 + 2080) )
  {
    v14 = sub_1E5DCDC9E60(v5, "automation_editor");
    if ( sub_1E5DCE27260(v4 + 808, v14, (float *)&v104) )
      sub_1E5DCE27500(v4 + 808);
    v15 = sub_1E5DCE3FD60(v4, &v102);
    sub_1E5DCE38710(v15, v4 + 2088);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v17 = v102;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v17 = *((_BYTE **)v102 - 1);
        if ( (unsigned __int64)(v102 - v17 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v17);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v102) = 0;
    v18 = *(float *)(v4 + 2164);
    v19 = *(float *)(v4 + 2156);
    if ( v19 >= v18 || (v20 = *(float *)(v4 + 2160), v21 = *(float *)(v4 + 2168), v20 >= v21) )
    {
      *(_QWORD *)(v4 + 1224) = *(_QWORD *)(v4 + 2144);
      *(_DWORD *)(v4 + 1204) = *(_DWORD *)(v4 + 2152);
    }
    else if ( v19 < v18 && v20 < v21 )
    {
      v101 = *(_OWORD *)(v4 + 2156);
      sub_1E5DCE3B160(v4 + 1184, &v101, v16, 0);
    }
    *(_BYTE *)(v4 + 2080) = 1;
  }
  v22 = *(char **)(v4 + 632);
  v23 = *(char **)(v4 + 624);
  if ( v23 != v22 )
  {
    while ( 1 )
    {
      v24 = *((_BYTE **)v23 + 1);
      if ( v24[18] )
        break;
      v24[16] = 0;
      v23 += 16;
      if ( v23 == v22 )
        goto LABEL_35;
    }
    if ( v24 )
      operator_delete(v24);
LABEL_35:
    if ( v23 != v22 )
    {
      for ( i = v23 + 16; i != v22; i += 16 )
      {
        v26 = *((_QWORD *)i + 1);
        if ( *(_BYTE *)(v26 + 18) )
        {
          if ( v26 )
            operator_delete(*((LPVOID *)i + 1));
        }
        else
        {
          *(_BYTE *)(v26 + 16) = 0;
          *(_OWORD *)v23 = *(_OWORD *)i;
          v23 += 16;
        }
      }
      if ( v23 != v22 )
      {
        v27 = *(_QWORD *)(v4 + 632) - (_QWORD)v22;
        memmove(v23, v22, v27);
        *(_QWORD *)(v4 + 632) = &v23[v27];
      }
    }
  }
  v28 = *(char **)(v4 + 656);
  v29 = *(char **)(v4 + 648);
  if ( v29 != v28 )
  {
    while ( 1 )
    {
      v30 = *((_BYTE **)v29 + 1);
      if ( v30[18] )
        break;
      v31 = v30[133] && v30[16];
      v30[134] = v31;
      v30[133] = 0;
      v30[16] = 0;
      v29 += 16;
      if ( v29 == v28 )
        goto LABEL_54;
    }
    if ( v30 )
      operator_delete(v30);
LABEL_54:
    if ( v29 != v28 )
    {
      for ( j = v29 + 16; j != v28; j += 16 )
      {
        v33 = *((_BYTE **)j + 1);
        if ( v33[18] )
        {
          if ( v33 )
            operator_delete(*((LPVOID *)j + 1));
        }
        else
        {
          v34 = v33[133] && v33[16];
          v33[134] = v34;
          v33[133] = 0;
          v33[16] = 0;
          *(_OWORD *)v29 = *(_OWORD *)j;
          v29 += 16;
        }
      }
      if ( v29 != v28 )
      {
        v35 = *(_QWORD *)(v4 + 656) - (_QWORD)v28;
        memmove(v29, v28, v35);
        *(_QWORD *)(v4 + 656) = &v29[v35];
      }
    }
  }
  v36 = *(char **)(v4 + 680);
  v37 = *(char **)(v4 + 672);
  if ( v37 != v36 )
  {
    while ( 1 )
    {
      v38 = *((_BYTE **)v37 + 1);
      if ( v38[18] )
        break;
      v38[16] = 0;
      v37 += 16;
      if ( v37 == v36 )
        goto LABEL_73;
    }
    if ( v38 )
      operator_delete(v38);
LABEL_73:
    if ( v37 != v36 )
    {
      for ( k = v37 + 16; k != v36; k += 16 )
      {
        v40 = *((_QWORD *)k + 1);
        if ( *(_BYTE *)(v40 + 18) )
        {
          if ( v40 )
            operator_delete(*((LPVOID *)k + 1));
        }
        else
        {
          *(_BYTE *)(v40 + 16) = 0;
          *(_OWORD *)v37 = *(_OWORD *)k;
          v37 += 16;
        }
      }
      if ( v37 != v36 )
      {
        v41 = *(_QWORD *)(v4 + 680) - (_QWORD)v36;
        memmove(v37, v36, v41);
        *(_QWORD *)(v4 + 680) = &v37[v41];
      }
    }
  }
  v42 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v43 = *(_QWORD *)(*(_QWORD *)(v42 + 16456) + 664LL);
  *(_QWORD *)(v4 + 2176) = v43;
  LODWORD(v42) = *(_DWORD *)(v43 + 168);
  *(_DWORD *)(v43 + 168) = *(_DWORD *)(v4 + 2192);
  *(_DWORD *)(v4 + 2192) = v42;
  LODWORD(v42) = *(_DWORD *)(v43 + 172);
  *(_DWORD *)(v43 + 172) = *(_DWORD *)(v4 + 2196);
  *(_DWORD *)(v4 + 2196) = v42;
  LODWORD(v42) = *(_DWORD *)(v4 + 2200);
  *(_DWORD *)(v4 + 2200) = *(_DWORD *)(v43 + 176);
  *(_DWORD *)(v43 + 176) = v42;
  LODWORD(v42) = *(_DWORD *)(v4 + 2204);
  *(_DWORD *)(v4 + 2204) = *(_DWORD *)(v43 + 180);
  *(_DWORD *)(v43 + 180) = v42;
  v44 = *(_QWORD *)(v4 + 2208);
  *(_QWORD *)(v4 + 2208) = *(_QWORD *)(v43 + 184);
  *(_QWORD *)(v43 + 184) = v44;
  *(_DWORD *)(v4 + 2184) = *(_DWORD *)(*(_QWORD *)(v4 + 2176) + 168LL);
  v45 = *(_QWORD *)(v4 + 1176);
  if ( v45
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v45 + 48LL))(v45)
    && *(_DWORD *)(v4 + 1288)
    && ((v46 = *(float *)(qword_1E5DD3EA8C8 + 3656),
         v47 = *(float *)(qword_1E5DD3EA8C8 + 3660),
         v48 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456),
         v49 = *(float *)(v48 + 256),
         v50 = *(float *)(v48 + 260),
         v51 = v49 + v12,
         v52 = v50 + v13,
         v46 < v49)
     || v47 < v50
     || v51 <= v46
     || v52 <= v47)
    && v46 > -3.4028235e38
    && v47 > -3.4028235e38 )
  {
    if ( v47 <= v52 )
      v52 = fmaxf(v50, v47);
    if ( v46 <= v51 )
      v51 = fmaxf(v49, v46);
    v53 = (float)((float)-fminf(fmaxf(v51 - v46, -300.0), 300.0) * *(float *)(qword_1E5DD3EA8C8 + 24)) * 10.0;
    v54 = (float)((float)-fminf(fmaxf(v52 - v47, -300.0), 300.0) * *(float *)(qword_1E5DD3EA8C8 + 24)) * 10.0;
    v55 = v54 + *(float *)(v4 + 1228);
    *(float *)(v4 + 1224) = v53 + *(float *)(v4 + 1224);
    *(float *)(v4 + 1228) = v55;
    *(float *)(v4 + 1372) = v53;
    *(float *)(v4 + 1376) = v54;
    *(_BYTE *)(v4 + 1368) = 1;
    v56 = (float *)qword_1E5DD3EA8C8;
    v57 = *(float *)(qword_1E5DD3EA8C8 + 14364) - v54;
    *(float *)(qword_1E5DD3EA8C8 + 14360) = *(float *)(qword_1E5DD3EA8C8 + 14360) - v53;
    v56[3591] = v57;
    v58 = v56[3593] - v54;
    v56[3592] = v56[3592] - v53;
    v56[3593] = v58;
    v59 = v56[3595] - v54;
    v56[3594] = v56[3594] - v53;
    v56[3595] = v59;
    v60 = v56[3597] - v54;
    v56[3596] = v56[3596] - v53;
    v56[3597] = v60;
    v61 = v56[3599] - v54;
    v56[3598] = v56[3598] - v53;
    v56[3599] = v61;
  }
  else if ( *(_BYTE *)(v4 + 1368) )
  {
    v62 = *(_QWORD *)(v4 + 1192);
    *(_BYTE *)(v62 + 2088) = 1;
    *(_DWORD *)(v62 + 2092) |= 1u;
    *(_QWORD *)(v4 + 1372) = 0;
    *(_BYTE *)(v4 + 1368) = 0;
  }
  v63 = *(float *)(v4 + 836) - *(float *)(v4 + 828);
  v64 = *(float *)(v4 + 840) - *(float *)(v4 + 832);
  v65 = *(__m128 *)(v4 + 888);
  v66 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "automation_editor");
  *(_BYTE *)(v4 + 984) = sub_1E5DCE27260(v4 + 808, v66, (float *)&v104);
  v67 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  v68 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( v67 )
    v69 = v67 == v68;
  else
    v69 = 0;
  *(_BYTE *)(v4 + 117) = v69;
  v70 = *(float *)(v4 + 888);
  v71 = *(float *)(v4 + 896) - v70;
  v72 = *(float *)(v4 + 892);
  v73 = *(float *)(v4 + 900) - v72;
  *(float *)(v4 + 1256) = v70;
  *(float *)(v4 + 1260) = v72;
  *(float *)(v4 + 1264) = v71;
  *(float *)(v4 + 1268) = v73;
  v74 = _mm_shuffle_ps(v65, v65, 170).m128_f32[0];
  if ( v65.m128_f32[0] < v74 )
  {
    v75 = _mm_shuffle_ps(v65, v65, 85).m128_f32[0];
    v76 = _mm_shuffle_ps(v65, v65, 255).m128_f32[0];
    if ( v75 < v76 && (v63 != v12 || v64 != v13) )
    {
      sub_1E5DCE39CB0(v4 + 1272, v68);
      v78 = (float)(v65.m128_f32[0] + v74) * 0.5;
      v79 = (float)(v75 + v76) * 0.5;
      v80 = *(__m128 *)(v4 + 888);
      v81 = _mm_shuffle_ps(v80, v80, 255).m128_f32[0] - _mm_shuffle_ps(v80, v80, 85).m128_f32[0];
      v82 = _mm_shuffle_ps(v80, v80, 170).m128_f32[0];
      if ( v81 == 0.0 )
        v83 = 0.0;
      else
        v83 = (float)(v82 - v80.m128_f32[0]) / v81;
      v84 = v74 - v65.m128_f32[0];
      v85 = v84;
      v86 = v76 - v75;
      v87 = v86;
      v88 = *(_DWORD *)(v4 + 80);
      if ( v88 )
      {
        if ( v88 == 1 )
        {
          v85 = v84;
          v87 = v84 / v83;
        }
        else if ( v88 == 2 )
        {
          v85 = v82 - v80.m128_f32[0];
          v87 = v81;
        }
      }
      else
      {
        v85 = v86 * v83;
      }
      v89 = v85 * 0.5;
      v90 = v78 - v89;
      v91 = v89 + v78;
      v92 = v87 * 0.5;
      v93 = v79 - v92;
      v94 = v92 + v79;
      if ( v90 < v91 && v93 < v94 )
      {
        *(_QWORD *)&v101 = __PAIR64__(LODWORD(v93), LODWORD(v90));
        *((_QWORD *)&v101 + 1) = __PAIR64__(LODWORD(v94), LODWORD(v91));
        sub_1E5DCE3B160(v4 + 1184, &v101, v77, 0);
      }
    }
  }
  v95 = *(float *)(v4 + 1204);
  *(float *)&v101 = -*(float *)(v4 + 1224);
  *((float *)&v101 + 1) = -*(float *)(v4 + 1228);
  *((float *)&v101 + 2) = v95;
  if ( v95 == 0.0 )
    *((_QWORD *)&v101 + 1) = 0;
  else
    *((float *)&v101 + 3) = 1.0 / v95;
  sub_1E5DCE27590((char *)(v4 + 808), (__int64)&v101);
  sub_1E5DCE2F320(v96, *(_QWORD *)(v4 + 2176) + 168LL, 10);
  v97 = *(const void **)(v4 + 696);
  v98 = *(const void **)(v4 + 720);
  v99 = *(_QWORD *)(v4 + 728) - (_QWORD)v98;
  if ( v99 != *(_QWORD *)(v4 + 704) - (_QWORD)v97 || memcmp(v98, v97, v99) )
    ++*(_QWORD *)(v4 + 744);
  return sub_1E5DCE40790(v4 + 720, v4 + 696);
}

