// RVA 0x328de0  size 2668 B  kind function
// class -
// symbol sub_1E5DCF28DE0  category unclassified
// body is Hex-Rays output, unmodified: 00328de0.c
// RVA 0x328DE0  EA 0x1E5DCF28DE0  size 2668
// name sub_1E5DCF28DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF28DE0(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        int a8)
{
  unsigned int v8; // r12d
  int v10; // esi
  int v13; // ecx
  int v14; // ebp
  __int64 v15; // rax
  unsigned int v16; // r13d
  signed int v17; // r14d
  char *v18; // rdx
  int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  signed __int64 v22; // r10
  int v23; // r8d
  signed __int64 v24; // rdi
  unsigned __int8 *v25; // r11
  unsigned __int8 *v26; // rbx
  char *v27; // r14
  __int64 v28; // rax
  const __m128i *v29; // r15
  __int8 *v30; // rcx
  signed __int64 v31; // rdi
  signed __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int8 *v34; // r8
  signed __int64 v35; // rcx
  signed __int64 v36; // r8
  const __m128i *v37; // rax
  __m128i v38; // xmm0
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm1
  __m128i v42; // xmm0
  __m128i v43; // xmm2
  __m128i v44; // xmm0
  __m128i v45; // xmm1
  __m128i v46; // xmm1
  __m128i v47; // xmm0
  __m128i v48; // xmm2
  const __m128i *v49; // rax
  __m128i v50; // xmm1
  __m128i v51; // xmm0
  __int8 *v52; // rcx
  signed __int64 v53; // r11
  signed __int64 v54; // rdi
  const __m128i *v55; // rcx
  signed __int64 v56; // rdx
  unsigned __int8 v57; // al
  char *v58; // rdx
  signed __int64 v59; // rdi
  int v60; // ecx
  int v61; // eax
  signed __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned __int8 *v64; // r8
  signed __int64 v65; // rcx
  signed __int64 v66; // r9
  signed __int64 v67; // r8
  const __m128i *v68; // rax
  __m128i v69; // xmm0
  __m128i v70; // xmm1
  __m128i v71; // xmm2
  __m128i v72; // xmm1
  __m128i v73; // xmm0
  __m128i v74; // xmm2
  __m128i v75; // xmm0
  __m128i v76; // xmm1
  __m128i v77; // xmm1
  __m128i v78; // xmm0
  __m128i v79; // xmm2
  signed __int64 v80; // r9
  const __m128i *v81; // rax
  __m128i v82; // xmm1
  __m128i v83; // xmm0
  __int8 *v84; // rcx
  signed __int64 v85; // r8
  signed __int64 v86; // rsi
  char *v87; // r11
  signed __int64 v88; // rdi
  unsigned __int8 *v89; // r10
  unsigned int v90; // eax
  unsigned int v91; // r9d
  int v92; // edx
  int v93; // ecx
  int v94; // r8d
  __int8 *v95; // rcx
  signed __int64 v96; // rdi
  unsigned __int8 v97; // al
  char v98; // bp
  unsigned __int8 v99; // r8
  unsigned int v100; // r11d
  _BYTE *v101; // r9
  int v102; // r10d
  unsigned __int8 *v103; // rax
  char v104; // dl
  int v105; // r10d
  unsigned __int8 *v106; // rax
  char v107; // dl
  int v108; // r10d
  unsigned __int8 v109; // al
  char v110; // dl
  unsigned __int8 *v111; // rax
  __int64 v113; // rdx
  char *v114; // r8
  __int64 v115; // r9
  __int16 v116; // ax
  __int16 v117; // cx
  __int64 v118; // rdx
  __int16 v119; // cx
  __int16 v120; // ax
  char *v121; // rdx
  __int64 v122; // r8
  __int16 v123; // cx
  __int16 v124; // ax
  unsigned __int16 v125; // cx
  unsigned int v126; // [rsp+20h] [rbp-78h]
  unsigned int v127; // [rsp+24h] [rbp-74h]
  int v128; // [rsp+28h] [rbp-70h]
  signed __int64 v129; // [rsp+30h] [rbp-68h]
  int v130; // [rsp+38h] [rbp-60h]
  unsigned int v131; // [rsp+3Ch] [rbp-5Ch]
  signed int v132; // [rsp+40h] [rbp-58h]
  int v133; // [rsp+44h] [rbp-54h]
  __int64 v134; // [rsp+48h] [rbp-50h]

  v8 = a5;
  v10 = a7;
  v13 = a4 * ((a7 == 16) + 1);
  v14 = *(_DWORD *)(*a1 + 8LL);
  v130 = v14;
  v133 = a5 * v13;
  v128 = v14 * ((a7 == 16) + 1);
  if ( a5 < 0
    || (a6 & 0x80000000) != 0
    || a6 && a5 > (int)(0x7FFFFFFF / a6)
    || ((a6 * a5) & 0x80000000) != 0
    || v13 < 0
    || v13 && (int)(a6 * a5) > 0x7FFFFFFF / v13 )
  {
    a1[3] = 0;
  }
  else
  {
    v15 = sub_1E5DD0CB000((int)(a6 * a5 * v13));
    a1[3] = v15;
    if ( v15 && v14 >= 0 && (!a5 || v14 <= (int)(0x7FFFFFFFu / a5)) )
    {
      v16 = a5 * v14;
      v131 = a5 * v14;
      if ( a5 * v14 >= 0 && a7 >= 0 && (!a7 || (int)v16 <= (int)(0x7FFFFFFFu / a7)) && (int)(a7 * v16) <= 2147483640 )
      {
        v17 = (a7 * v16 + 7) >> 3;
        v132 = v17;
        if ( (!a6 || v17 <= (int)(0x7FFFFFFF / a6)) && (int)(a6 * v17) <= 0x7FFFFFFF - v17 && a3 >= a6 * (v17 + 1) )
        {
          v134 = sub_1E5DD0CB000((unsigned int)(2 * v17));
          v18 = (char *)v134;
          if ( v134 )
          {
            if ( a7 >= 8 )
            {
              v19 = v14 * ((a7 == 16) + 1);
              v20 = a5;
            }
            else
            {
              v19 = 1;
              v20 = (a7 * v16 + 7) >> 3;
              v128 = 1;
            }
            v21 = 0;
            v127 = 0;
            if ( !a6 )
            {
LABEL_123:
              sub_1E5DD0C58E0(v18);
              return 1;
            }
            v22 = v19;
            v129 = v19;
            v23 = v19 * v20;
            v126 = v23;
            v24 = v23;
            while ( 1 )
            {
              v25 = (unsigned __int8 *)&v18[v17 * ((v21 & 1) == 0)];
              v26 = (unsigned __int8 *)&v18[v17 * (v21 & 1)];
              v27 = (char *)(a1[3] + v133 * v21);
              v28 = *a2;
              v29 = (const __m128i *)(a2 + 1);
              if ( (unsigned int)v28 > 4 )
                break;
              if ( !v21 )
              {
                v24 = v23;
                LODWORD(v28) = byte_1E5DD25BF6C[v28];
              }
              switch ( (int)v28 )
              {
                case 0:
                  memmove(v26, v29, v24);
                  goto LABEL_89;
                case 1:
                  memmove(v26, v29, v22);
                  if ( v129 < v24 )
                  {
                    v30 = &v29->m128i_i8[v129];
                    v31 = v24 - v129;
                    do
                    {
                      v30[v26 - (unsigned __int8 *)v29] = *v30 + v30[&v26[-v129] - (unsigned __int8 *)v29];
                      ++v30;
                      --v31;
                    }
                    while ( v31 );
                  }
                  goto LABEL_89;
                case 2:
                  v32 = 0;
                  if ( v23 < 8 )
                    goto LABEL_49;
                  v33 = v23 - 1;
                  v34 = &v26[v33];
                  if ( v26 <= &v29->m128i_u8[v33] && v34 >= (unsigned __int8 *)v29 || v26 <= &v25[v33] && v34 >= v25 )
                    goto LABEL_48;
                  v23 = v126;
                  if ( v126 < 0x40 )
                    goto LABEL_46;
                  v35 = v25 - (unsigned __int8 *)v29;
                  v36 = v26 - (unsigned __int8 *)v29;
                  v37 = v29 + 1;
                  do
                  {
                    v38 = _mm_loadu_si128(v37 - 1);
                    v32 += 64LL;
                    v39 = _mm_loadu_si128((const __m128i *)((char *)v37 + v35 - 16));
                    v40 = _mm_loadu_si128(v37);
                    v37 += 4;
                    v41 = _mm_add_epi8(v39, v38);
                    v42 = _mm_loadu_si128((const __m128i *)((char *)v37 + v35 - 64));
                    *(__m128i *)((char *)v37 + v36 - 80) = v41;
                    v43 = _mm_add_epi8(v40, v42);
                    v44 = _mm_loadu_si128(v37 - 3);
                    v45 = _mm_loadu_si128((const __m128i *)((char *)v37 + v35 - 48));
                    *(__m128i *)((char *)v37 + v36 - 64) = v43;
                    v46 = _mm_add_epi8(v45, v44);
                    v47 = _mm_loadu_si128(v37 - 2);
                    v48 = _mm_loadu_si128((const __m128i *)((char *)v37 + v35 - 32));
                    *(__m128i *)((char *)v37 + v36 - 48) = v46;
                    *(const __m128i *)((char *)&v37[-2] + v36) = _mm_add_epi8(v48, v47);
                  }
                  while ( v32 < (int)(v126 - (int)v126 % 64) );
                  v23 = v126;
                  if ( (v126 & 0x3F) >= 8 )
                  {
LABEL_46:
                    v49 = (const __m128i *)((char *)v29 + v32);
                    do
                    {
                      v50 = _mm_loadl_epi64((const __m128i *)((char *)v49 + v25 - (unsigned __int8 *)v29));
                      v32 += 8LL;
                      v51 = _mm_loadl_epi64(v49);
                      v49 = (const __m128i *)((char *)v49 + 8);
                      *(__int64 *)((char *)&v49->m128i_i64[-1] + v26 - (unsigned __int8 *)v29) = _mm_add_epi8(v50, v51).m128i_u64[0];
                    }
                    while ( v32 < v23 - v23 % 8 );
LABEL_48:
                    v23 = v126;
                  }
LABEL_49:
                  if ( v32 < v24 )
                  {
                    v52 = &v29->m128i_i8[v32];
                    v53 = v25 - (unsigned __int8 *)v29;
                    v54 = v24 - v32;
                    do
                    {
                      v52[v26 - (unsigned __int8 *)v29] = *v52 + v52[v53];
                      ++v52;
                      --v54;
                    }
                    while ( v54 );
LABEL_89:
                    v23 = v126;
                  }
LABEL_90:
                  v21 = v127;
LABEL_91:
                  v24 = v23;
                  a2 = &v29->m128i_u8[v23];
                  if ( v10 < 8 )
                  {
                    if ( a8 )
                      v98 = 1;
                    else
                      v98 = byte_1E5DD25BF78[a7];
                    v99 = 0;
                    v100 = 0;
                    v101 = v27;
                    if ( a7 == 4 )
                    {
                      if ( v16 )
                      {
                        do
                        {
                          v102 = v100 & 1;
                          if ( (v100 & 1) == 0 )
                            v99 = *v26;
                          ++v100;
                          v103 = v26 + 1;
                          v104 = v98 * (v99 >> 4);
                          v99 *= 16;
                          *v101++ = v104;
                          if ( v102 )
                            v103 = v26;
                          v26 = v103;
                        }
                        while ( v100 < v16 );
                      }
                    }
                    else if ( a7 == 2 )
                    {
                      if ( v16 )
                      {
                        do
                        {
                          v105 = v100 & 3;
                          if ( (v100 & 3) == 0 )
                            v99 = *v26;
                          ++v100;
                          v106 = v26 + 1;
                          v107 = v98 * (v99 >> 6);
                          v99 *= 4;
                          *v101++ = v107;
                          if ( v105 )
                            v106 = v26;
                          v26 = v106;
                        }
                        while ( v100 < v16 );
                      }
                    }
                    else if ( v16 )
                    {
                      do
                      {
                        v108 = v100 & 7;
                        if ( (v100 & 7) == 0 )
                          v99 = *v26;
                        __SET_PAIR__(v109, v99, 2 * (unsigned __int16)v99);
                        ++v100;
                        v110 = v98 * v109;
                        v111 = v26 + 1;
                        *v101++ = v110;
                        if ( v108 )
                          v111 = v26;
                        v26 = v111;
                      }
                      while ( v100 < v16 );
                    }
                    v14 = v130;
                    if ( v130 != a4 )
                      sub_1E5DCD35D50((__int64)v27, (__int64)v27, v8, v130);
                    v10 = a7;
LABEL_120:
                    v23 = v126;
LABEL_121:
                    v21 = v127;
                    goto LABEL_122;
                  }
                  if ( v10 == 8 )
                  {
                    if ( v14 == a4 )
                      memmove(v27, v26, v131);
                    else
                      sub_1E5DCD35D50((__int64)v27, (__int64)v26, v8, v14);
                    goto LABEL_120;
                  }
                  if ( v10 == 16 )
                  {
                    if ( v14 == a4 )
                    {
                      if ( v131 )
                      {
                        v113 = v131;
                        v114 = &v27[-(v132 * (v21 & 1)) - v134 + (_QWORD)v26];
                        v115 = v134 + (v21 & 1) * v132 - (_QWORD)v27;
                        do
                        {
                          v116 = *v26;
                          v26 += 2;
                          v117 = (unsigned __int8)v114[v115 + 1];
                          v114 += 2;
                          *((_WORD *)v114 - 1) = (v116 << 8) | v117;
                          --v113;
                        }
                        while ( v113 );
                        goto LABEL_120;
                      }
                    }
                    else if ( v14 == 1 )
                    {
                      if ( v8 )
                      {
                        v118 = v8;
                        do
                        {
                          v119 = *v26;
                          v27 += 4;
                          v120 = v26[1];
                          v26 += 2;
                          *((_WORD *)v27 - 1) = -1;
                          *((_WORD *)v27 - 2) = v120 | (v119 << 8);
                          --v118;
                        }
                        while ( v118 );
                        v10 = a7;
                        goto LABEL_121;
                      }
                    }
                    else if ( v8 )
                    {
                      v121 = v27 + 4;
                      v122 = v8;
                      do
                      {
                        v123 = *v26;
                        v121 += 8;
                        v124 = v26[1];
                        v26 += 6;
                        *((_WORD *)v121 - 6) = v124 | (v123 << 8);
                        *((_WORD *)v121 - 5) = _byteswap_ushort(*((_WORD *)v26 - 2));
                        v125 = _byteswap_ushort(*((_WORD *)v26 - 1));
                        *((_WORD *)v121 - 3) = -1;
                        *((_WORD *)v121 - 4) = v125;
                        --v122;
                      }
                      while ( v122 );
                      v14 = v130;
                      goto LABEL_120;
                    }
                  }
LABEL_122:
                  v22 = v129;
                  ++v21;
                  v17 = (a7 * v16 + 7) >> 3;
                  v18 = (char *)v134;
                  v19 = v128;
                  v127 = v21;
                  if ( v21 >= a6 )
                    goto LABEL_123;
                  break;
                case 3:
                  if ( v22 > 0 )
                  {
                    v55 = v29;
                    v56 = v22;
                    do
                    {
                      v57 = v55->m128i_u8[v25 - (unsigned __int8 *)v29];
                      v55 = (const __m128i *)((char *)v55 + 1);
                      v55->m128i_i8[v26 - (unsigned __int8 *)v29 - 1] = v55[-1].m128i_i8[15] + (v57 >> 1);
                      --v56;
                    }
                    while ( v56 );
                    v23 = v126;
                  }
                  if ( v22 >= v24 )
                    goto LABEL_90;
                  v58 = (char *)&v25[v22];
                  v59 = v24 - v129;
                  do
                  {
                    v60 = (unsigned __int8)v58[&v26[-v22] - v25];
                    v61 = (unsigned __int8)*v58++;
                    v58[v26 - v25 - 1] = v58[(char *)v29 - (char *)v25 - 1] + ((unsigned int)(v61 + v60) >> 1);
                    --v59;
                  }
                  while ( v59 );
                  goto LABEL_89;
                case 4:
                  v62 = 0;
                  if ( v19 >= 8 )
                  {
                    v63 = v19 - 1;
                    v64 = &v26[v63];
                    if ( (v26 > &v29->m128i_u8[v63] || v64 < (unsigned __int8 *)v29) && (v26 > &v25[v63] || v64 < v25) )
                    {
                      if ( (unsigned int)v19 < 0x40 )
                        goto LABEL_70;
                      v65 = v25 - (unsigned __int8 *)v29;
                      v66 = v19 - (v19 & 0x3F);
                      v67 = v26 - (unsigned __int8 *)v29;
                      v68 = v29 + 1;
                      do
                      {
                        v69 = _mm_loadu_si128((const __m128i *)((char *)v68 + v65 - 16));
                        v62 += 64LL;
                        v70 = _mm_loadu_si128(v68 - 1);
                        v71 = _mm_loadu_si128(v68);
                        v68 += 4;
                        v72 = _mm_add_epi8(v70, v69);
                        v73 = _mm_loadu_si128((const __m128i *)((char *)v68 + v65 - 64));
                        *(__m128i *)((char *)v68 + v67 - 80) = v72;
                        v74 = _mm_add_epi8(v71, v73);
                        v75 = _mm_loadu_si128((const __m128i *)((char *)v68 + v65 - 48));
                        v76 = _mm_loadu_si128(v68 - 3);
                        *(__m128i *)((char *)v68 + v67 - 64) = v74;
                        v77 = _mm_add_epi8(v76, v75);
                        v78 = _mm_loadu_si128((const __m128i *)((char *)v68 + v65 - 32));
                        v79 = _mm_loadu_si128(v68 - 2);
                        *(__m128i *)((char *)v68 + v67 - 48) = v77;
                        *(const __m128i *)((char *)&v68[-2] + v67) = _mm_add_epi8(v79, v78);
                      }
                      while ( v62 < v66 );
                      v19 = v128;
                      if ( (v128 & 0x3Fu) >= 8 )
                      {
LABEL_70:
                        v80 = v19 - v19 % 8;
                        v81 = (const __m128i *)((char *)v29 + v62);
                        do
                        {
                          v82 = _mm_loadl_epi64((const __m128i *)((char *)v81 + v25 - (unsigned __int8 *)v29));
                          v62 += 8LL;
                          v83 = _mm_loadl_epi64(v81);
                          v81 = (const __m128i *)((char *)v81 + 8);
                          *(__int64 *)((char *)&v81->m128i_i64[-1] + v26 - (unsigned __int8 *)v29) = _mm_add_epi8(v82, v83).m128i_u64[0];
                        }
                        while ( v62 < v80 );
                      }
                    }
                  }
                  if ( v62 < v22 )
                  {
                    v84 = &v29->m128i_i8[v62];
                    v85 = v129 - v62;
                    do
                    {
                      v84[v26 - (unsigned __int8 *)v29] = *v84 + v84[v25 - (unsigned __int8 *)v29];
                      ++v84;
                      --v85;
                    }
                    while ( v85 );
                    v22 = v129;
                  }
                  if ( v22 < v24 )
                  {
                    v86 = v25 - v26;
                    v87 = (char *)&v25[v129 - (_QWORD)v26];
                    v88 = v24 - v129;
                    v89 = v26;
                    do
                    {
                      v90 = (unsigned __int8)v87[(_QWORD)v89];
                      v91 = *v89;
                      v92 = v90;
                      v93 = v89[v86];
                      ++v89;
                      v94 = 3 * v93 - v90 - v91;
                      if ( v91 < v90 )
                      {
                        v92 = v91;
                        v91 = v90;
                      }
                      if ( (int)v91 <= v94 )
                        LOBYTE(v93) = v92;
                      if ( v94 <= v92 )
                        LOBYTE(v93) = v91;
                      v89[v129 - 1] = v29->m128i_i8[v129 - (_QWORD)v26 - 1 + (_QWORD)v89] + v93;
                      --v88;
                    }
                    while ( v88 );
                    v8 = a5;
                    v10 = a7;
                    v14 = v130;
                  }
                  goto LABEL_89;
                case 5:
                  memmove(v26, v29, v22);
                  if ( v129 < v24 )
                  {
                    v95 = &v29->m128i_i8[v129];
                    v96 = v24 - v129;
                    do
                    {
                      v97 = v95[&v26[-v129] - (unsigned __int8 *)v29];
                      ++v95;
                      v95[v26 - (unsigned __int8 *)v29 - 1] = *(v95 - 1) + (v97 >> 1);
                      --v96;
                    }
                    while ( v96 );
                  }
                  goto LABEL_89;
                default:
                  goto LABEL_91;
              }
            }
            sub_1E5DD0C58E0(v18);
          }
        }
      }
    }
  }
  return 0;
}

