// RVA 0x51770  size 2284 B  kind function
// class -
// symbol sub_1E5DCC51770  category unclassified
// body is Hex-Rays output, unmodified: 00051770.c
// RVA 0x51770  EA 0x1E5DCC51770  size 2284
// name sub_1E5DCC51770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC51770(__m128i *a1, __m128i *a2, __m128i *a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r14
  __m128i v10; // xmm0
  __m128i v11; // xmm6
  __int64 v12; // rbx
  __m128i v13; // xmm0
  unsigned __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned __int64 v25; // r14
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rdi
  __int64 v35; // rcx
  unsigned int v36; // ebx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // r13
  __int64 v39; // r13
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edi
  __int64 v47; // rsi
  __int64 v48; // rcx
  unsigned int v49; // edi
  __int64 *v50; // r8
  __int64 *v51; // rdx
  __int64 v52; // rcx
  unsigned __int64 v53; // r13
  __int64 v54; // r14
  unsigned __int64 i; // rbx
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rsi
  __int64 v61; // rax
  __int64 v62; // rcx
  unsigned int v63; // edi
  __int64 v64; // rsi
  __int64 v65; // rcx
  unsigned int v66; // edi
  unsigned __int64 v67; // rdx
  __int64 *v68; // r8
  __int64 *v69; // rcx
  __int64 v70; // rdx
  __int64 *v71; // r8
  __int64 *v72; // rdx
  __int64 v73; // rcx
  __int64 *v74; // r8
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rax
  __int64 v77; // rdx
  __int64 *v78; // rdx
  __int64 v79; // rcx
  unsigned __int64 v80; // r13
  unsigned __int64 v81; // r10
  unsigned __int64 v82; // r9
  __int64 v83; // r8
  __int64 *v84; // rdx
  __int64 v85; // rcx
  _QWORD *v86; // r8
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 *v89; // r8
  __int64 *v90; // rdx
  __int64 v91; // rcx
  __m128i v93; // xmm1
  __m128i v94; // [rsp+28h] [rbp-79h] BYREF
  __m128i v95; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int64 v96; // [rsp+48h] [rbp-59h]
  __m128i v97; // [rsp+58h] [rbp-49h] BYREF
  __int64 v98; // [rsp+68h] [rbp-39h]
  __m128i v99; // [rsp+78h] [rbp-29h] BYREF
  __int64 v100; // [rsp+88h] [rbp-19h]
  __int64 v101; // [rsp+90h] [rbp-11h]
  unsigned __int64 v102; // [rsp+98h] [rbp-9h]
  _OWORD v103[5]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v105; // [rsp+110h] [rbp+6Fh]
  unsigned __int64 v106; // [rsp+118h] [rbp+77h]
  unsigned __int64 v107; // [rsp+118h] [rbp+77h]

  v3 = a3->m128i_u64[1];
  v5 = a2->m128i_u64[1];
  v99 = *a2;
  v97 = *a3;
  v6 = _mm_srli_si128(v97, 8).m128i_u64[0] - 1;
  v7 = _mm_srli_si128(v99, 8).m128i_u64[0] + ((__int64)(v3 - v5) >> 1);
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v105 = v3;
  v102 = v5;
  v99.m128i_i64[1] = v7;
  v97.m128i_i64[1] = v6;
  if ( (__int64)(v6 - v8) <= 40 )
  {
    v11 = v99;
    v94 = v97;
    v99 = *a2;
    v95 = v11;
    sub_1E5DCC523A0(&v99, &v95, &v94);
  }
  else
  {
    v94 = *a2;
    v9 = (__int64)(v6 - v8 + 1) >> 3;
    v10 = *a2;
    v95.m128i_i64[0] = a2->m128i_i64[0];
    v94.m128i_i64[1] = 2 * v9 + _mm_srli_si128(v94, 8).m128i_u64[0];
    v95.m128i_i64[1] = v9 + _mm_srli_si128(v10, 8).m128i_u64[0];
    v103[0] = *a2;
    sub_1E5DCC523A0(v103, &v95, &v94);
    v11 = v99;
    v94.m128i_i64[0] = v99.m128i_i64[0];
    v95.m128i_i64[0] = v99.m128i_i64[0];
    v94.m128i_i64[1] = v99.m128i_i64[1] + v9;
    v95.m128i_i64[1] = v99.m128i_i64[1] - v9;
    v103[0] = v99;
    sub_1E5DCC523A0(&v95, v103, &v94);
    v12 = v97.m128i_i64[0];
    v94.m128i_i64[0] = v97.m128i_i64[0];
    v95.m128i_i64[0] = v97.m128i_i64[0];
    v94.m128i_i64[1] = v6 - v9;
    v95.m128i_i64[1] = v6 - 2 * v9;
    sub_1E5DCC523A0(&v95, &v94, &v97);
    v13 = *a2;
    v95.m128i_i64[0] = a2->m128i_i64[0];
    v94.m128i_i64[0] = v12;
    v94.m128i_i64[1] = v6 - v9;
    v95.m128i_i64[1] = v9 + _mm_srli_si128(v13, 8).m128i_u64[0];
    v97 = v11;
    sub_1E5DCC523A0(&v95, &v97, &v94);
    v7 = v99.m128i_u64[1];
  }
  v94.m128i_i64[0] = v11.m128i_i64[0];
  v99 = v11;
  v14 = v11.m128i_u64[1];
  v94.m128i_i64[1] = v7 + 1;
  v97 = v94;
  while ( v5 != v7 )
  {
    if ( v5 >= v7 )
      break;
    v15 = *(_QWORD *)(v11.m128i_i64[0] + 8);
    v7 = v14 - 1;
    v16 = *(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL;
    v96 = v14 >> 1;
    v100 = 8 * (v14 & 1);
    v17 = *(_QWORD *)(v100 + *(_QWORD *)(v15 + 8 * ((v14 >> 1) & v16)));
    v98 = 8LL * (((_BYTE)v14 - 1) & 1);
    v18 = *(_QWORD *)(v98 + *(_QWORD *)(v15 + 8 * (v16 & ((v14 - 1) >> 1))));
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v19 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17) )
      break;
    v20 = *(_QWORD *)(v11.m128i_i64[0] + 8);
    v21 = *(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL;
    v22 = *(_QWORD *)(v98 + *(_QWORD *)(v20 + 8 * (v21 & ((v14 - 1) >> 1))));
    v23 = *(_QWORD *)(v100 + *(_QWORD *)(v20 + 8 * (v21 & v96)));
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v24 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22) )
      break;
    --v14;
  }
  v25 = v97.m128i_u64[1];
  v26 = v97.m128i_i64[0];
  v99.m128i_i64[1] = v14;
  while ( v25 < v3 )
  {
    v27 = (v14 >> 1) & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL);
    v98 = v14 >> 1;
    v28 = *(_QWORD *)(v11.m128i_i64[0] + 8);
    v29 = *(_QWORD *)(v26 + 16) - 1LL;
    v96 = 8 * (v14 & 1);
    v30 = *(_QWORD *)(v96 + *(_QWORD *)(v28 + 8 * v27));
    v31 = *(_QWORD *)(v26 + 8);
    v100 = 8 * (v25 & 1);
    v32 = *(_QWORD *)(v100 + *(_QWORD *)(v31 + 8 * ((v25 >> 1) & v29)));
    v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    if ( v33 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30) )
      break;
    v34 = *(_QWORD *)(v100 + *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8 * ((v25 >> 1) & (*(_QWORD *)(v26 + 16) - 1LL))));
    v35 = *(_QWORD *)(v96
                    + *(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8)
                                + 8 * (v98 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL))));
    v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    if ( v36 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34) )
      break;
    ++v25;
  }
  v97.m128i_i64[1] = v25;
  v94 = v97;
  v37 = v25;
  v95 = v99;
  v38 = v99.m128i_u64[1];
LABEL_16:
  v106 = v38;
  while ( 1 )
  {
    v39 = v94.m128i_i64[0];
    while ( v37 < v3 )
    {
      v40 = (v37 >> 1) & (*(_QWORD *)(v39 + 16) - 1LL);
      v96 = v37 >> 1;
      v41 = *(_QWORD *)(v39 + 8);
      v42 = *(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL;
      v98 = 8 * (v37 & 1);
      v43 = *(_QWORD *)(v98 + *(_QWORD *)(v41 + 8 * v40));
      v44 = *(_QWORD *)(v11.m128i_i64[0] + 8);
      v100 = v14 >> 1;
      v101 = 8 * (v14 & 1);
      v45 = *(_QWORD *)(v101 + *(_QWORD *)(v44 + 8 * ((v14 >> 1) & v42)));
      v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      if ( v46 >= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43) )
      {
        v47 = *(_QWORD *)(v101
                        + *(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8)
                                    + 8 * (v100 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL))));
        v48 = *(_QWORD *)(v98 + *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8 * (v96 & (*(_QWORD *)(v39 + 16) - 1LL))));
        v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        if ( v49 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47) )
          break;
        if ( v25 != v37 )
        {
          v50 = (__int64 *)(v98 + *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8 * (v96 & (*(_QWORD *)(v39 + 16) - 1LL))));
          v51 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v97.m128i_i64[0] + 8)
                                      + 8 * ((v25 >> 1) & (*(_QWORD *)(v97.m128i_i64[0] + 16) - 1LL)))
                          + 8 * (v25 & 1));
          v52 = *v51;
          *v51 = *v50;
          *v50 = v52;
        }
        v97.m128i_i64[1] = ++v25;
      }
      v3 = v105;
      ++v37;
    }
    v53 = v106;
    v54 = v95.m128i_i64[0];
    v96 = v37;
    for ( i = v106 - 1; ; --i )
    {
      v56 = v102;
      if ( v102 >= v53 )
        break;
      v57 = (v14 >> 1) & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL);
      v101 = v14 >> 1;
      v58 = *(_QWORD *)(v11.m128i_i64[0] + 8);
      v59 = *(_QWORD *)(v54 + 16) - 1LL;
      v100 = 8 * (v14 & 1);
      v60 = *(_QWORD *)(v100 + *(_QWORD *)(v58 + 8 * v57));
      v61 = *(_QWORD *)(v54 + 8);
      v107 = i >> 1;
      v98 = 8 * (i & 1);
      v62 = *(_QWORD *)(v98 + *(_QWORD *)(v61 + 8 * ((i >> 1) & v59)));
      v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      if ( v63 >= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60) )
      {
        v64 = *(_QWORD *)(v98 + *(_QWORD *)(*(_QWORD *)(v54 + 8) + 8 * (v107 & (*(_QWORD *)(v54 + 16) - 1LL))));
        v65 = *(_QWORD *)(v100
                        + *(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8)
                                    + 8 * (v101 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL))));
        v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
        if ( v66 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64) )
        {
          v56 = v102;
          break;
        }
        v67 = v14--;
        if ( v14 != i )
        {
          v68 = (__int64 *)(v98 + *(_QWORD *)(*(_QWORD *)(v54 + 8) + 8 * (v107 & (*(_QWORD *)(v54 + 16) - 1LL))));
          v69 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8)
                                      + 8 * ((*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL) & ((v67 - 1) >> 1)))
                          + 8LL * (((_DWORD)v67 - 1) & 1));
          v70 = *v69;
          *v69 = *v68;
          *v68 = v70;
        }
      }
      --v53;
    }
    v37 = v96;
    v25 = v97.m128i_u64[1];
    v3 = v105;
    v99.m128i_i64[1] = v14;
    v106 = v53;
    if ( v53 == v56 && v96 == v105 )
      break;
    if ( v53 == v56 )
    {
      if ( v97.m128i_i64[1] != v96 )
      {
        v71 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v97.m128i_i64[0] + 8)
                                    + 8
                                    * (((unsigned __int64)v97.m128i_i64[1] >> 1)
                                     & (*(_QWORD *)(v97.m128i_i64[0] + 16) - 1LL)))
                        + 8LL * (v97.m128i_i8[8] & 1));
        v72 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8)
                                    + 8 * ((v14 >> 1) & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL)))
                        + 8 * (v14 & 1));
        v73 = *v72;
        *v72 = *v71;
        *v71 = v73;
      }
      v97.m128i_i64[1] = ++v25;
      v74 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v94.m128i_i64[0] + 8)
                                  + 8 * ((v37 >> 1) & (*(_QWORD *)(v94.m128i_i64[0] + 16) - 1LL)))
                      + 8 * (v37 & 1));
      v75 = v14 & 1;
      v76 = v14++ >> 1;
      v77 = v76 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL);
      v99.m128i_i64[1] = v14;
      ++v37;
      v78 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8) + 8 * v77) + 8 * v75);
      v79 = *v78;
      *v78 = *v74;
      *v74 = v79;
    }
    else
    {
      if ( v96 != v105 )
      {
        v38 = v53 - 1;
        v89 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v95.m128i_i64[0] + 8)
                                    + 8 * ((v38 >> 1) & (*(_QWORD *)(v95.m128i_i64[0] + 16) - 1LL)))
                        + 8 * (v38 & 1));
        v37 = v96 + 1;
        v90 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v94.m128i_i64[0] + 8)
                                    + 8 * ((v96 >> 1) & (*(_QWORD *)(v94.m128i_i64[0] + 16) - 1LL)))
                        + 8 * (v96 & 1));
        v91 = *v90;
        *v90 = *v89;
        *v89 = v91;
        goto LABEL_16;
      }
      --v14;
      v80 = v53 - 1;
      v106 = v80;
      v81 = v14 >> 1;
      v82 = v14 & 1;
      v99.m128i_i64[1] = v14;
      if ( v80 != v14 )
      {
        v83 = *(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8) + 8 * (v81 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL)));
        v84 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v95.m128i_i64[0] + 8)
                                    + 8 * ((v80 >> 1) & (*(_QWORD *)(v95.m128i_i64[0] + 16) - 1LL)))
                        + 8 * (v80 & 1));
        v85 = *v84;
        *v84 = *(_QWORD *)(v83 + 8 * v82);
        *(_QWORD *)(v83 + 8 * v82) = v85;
      }
      v97.m128i_i64[1] = --v25;
      v86 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97.m128i_i64[0] + 8)
                                 + 8 * ((v25 >> 1) & (*(_QWORD *)(v97.m128i_i64[0] + 16) - 1LL)))
                     + 8 * (v25 & 1));
      v87 = *(_QWORD *)(*(_QWORD *)(v11.m128i_i64[0] + 8) + 8 * (v81 & (*(_QWORD *)(v11.m128i_i64[0] + 16) - 1LL)));
      v88 = *(_QWORD *)(v87 + 8 * v82);
      *(_QWORD *)(v87 + 8 * v82) = *v86;
      *v86 = v88;
    }
  }
  v93 = v97;
  *a1 = v99;
  a1[1] = v93;
  return a1;
}

