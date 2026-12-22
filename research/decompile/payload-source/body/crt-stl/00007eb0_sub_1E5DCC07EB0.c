// RVA 0x7eb0  size 3544 B  kind function
// class -
// symbol sub_1E5DCC07EB0  category crt-stl
// body is Hex-Rays output, unmodified: 00007eb0.c
// RVA 0x7EB0  EA 0x1E5DCC07EB0  size 3544
// name sub_1E5DCC07EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC07EB0(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, char a6, char a7, char a8)
{
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm11_4
  __int64 v15; // rax
  float v16; // xmm14_4
  float v17; // xmm15_4
  int v18; // r11d
  __int64 v19; // rdx
  float v20; // xmm2_4
  float v21; // xmm11_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm7_4
  float *v27; // rax
  float *v28; // rcx
  float *v29; // r8
  float *v30; // r9
  float v31; // xmm2_4
  float v32; // xmm0_4
  float v33; // xmm5_4
  float v34; // xmm3_4
  float v35; // xmm2_4
  float v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm4_4
  float v39; // xmm1_4
  char v40; // cl
  float v41; // xmm11_4
  int v42; // r10d
  float v43; // xmm5_4
  float *v44; // r8
  float v45; // xmm12_4
  float v46; // xmm3_4
  float v47; // xmm5_4
  float v48; // xmm1_4
  float v49; // xmm3_4
  float v50; // xmm7_4
  float v51; // xmm0_4
  float v52; // xmm5_4
  float v53; // xmm5_4
  float v54; // xmm7_4
  float v55; // xmm3_4
  char v56; // cl
  int v57; // eax
  float v58; // xmm14_4
  float v59; // xmm0_4
  float v60; // xmm15_4
  float v62; // xmm1_4
  float v63; // xmm2_4
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // xmm7_8
  unsigned int v67; // ebx
  __int64 v68; // rax
  unsigned __int64 *v69; // rax
  __m128 v70; // xmm6
  unsigned int v71; // edi
  __int64 v72; // rax
  int v73; // r11d
  float v74; // xmm15_4
  __int64 v75; // r9
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  float v78; // xmm11_4
  __int128 v79; // xmm0
  float v80; // xmm12_4
  float v81; // xmm9_4
  float v82; // xmm10_4
  float v83; // xmm3_4
  float v84; // xmm2_4
  float v85; // xmm4_4
  float *v86; // rcx
  float *v87; // rax
  float *v88; // rdx
  float *v89; // r8
  float v90; // xmm6_4
  float v91; // xmm5_4
  float v92; // xmm7_4
  float v93; // xmm3_4
  float v94; // xmm0_4
  float v95; // xmm2_4
  float v96; // xmm5_4
  float v97; // xmm3_4
  float v98; // xmm2_4
  float v99; // xmm5_4
  float v100; // xmm7_4
  float v101; // xmm1_4
  char v102; // al
  float v103; // xmm3_4
  int v104; // r10d
  float v105; // xmm2_4
  float *v106; // rdx
  float v107; // xmm4_4
  float v108; // xmm11_4
  float v109; // xmm6_4
  float v110; // xmm12_4
  float v111; // xmm3_4
  float v112; // xmm1_4
  float v113; // xmm2_4
  float v114; // xmm2_4
  float v115; // xmm0_4
  float v116; // xmm6_4
  float v117; // xmm6_4
  float v118; // xmm2_4
  float v119; // xmm3_4
  char v120; // cl
  int v121; // eax
  float v122; // xmm1_4
  float v123; // xmm5_4
  float v124; // [rsp+28h] [rbp-E0h]
  __int128 v125; // [rsp+38h] [rbp-D0h]
  __int128 v126; // [rsp+48h] [rbp-C0h]
  __int128 v127; // [rsp+58h] [rbp-B0h]
  float v128; // [rsp+68h] [rbp-A0h]
  float v129; // [rsp+6Ch] [rbp-9Ch]
  float v130; // [rsp+70h] [rbp-98h]
  float v131; // [rsp+74h] [rbp-94h]
  float v132; // [rsp+78h] [rbp-90h]
  float v133; // [rsp+7Ch] [rbp-8Ch]
  float v134; // [rsp+80h] [rbp-88h]
  float v135; // [rsp+84h] [rbp-84h]
  float v136; // [rsp+88h] [rbp-80h]
  float v137; // [rsp+8Ch] [rbp-7Ch]
  float v138; // [rsp+90h] [rbp-78h]
  float v139; // [rsp+94h] [rbp-74h]
  __int128 v140; // [rsp+98h] [rbp-70h] BYREF
  __int128 v141; // [rsp+A8h] [rbp-60h]
  __int128 v142; // [rsp+B8h] [rbp-50h]
  _OWORD v143[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v144; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v145; // [rsp+F8h] [rbp-10h]
  __int128 v146; // [rsp+108h] [rbp+0h] BYREF
  __int128 v147; // [rsp+118h] [rbp+10h]
  __int128 v148; // [rsp+128h] [rbp+20h]
  __int128 v149; // [rsp+138h] [rbp+30h]
  __int128 v150; // [rsp+148h] [rbp+40h]
  __int128 v151; // [rsp+158h] [rbp+50h]

  if ( !a1 )
    return 0;
  if ( !a7 )
  {
    v64 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 24LL))(v64);
    v66 = *(_QWORD *)v65;
    v67 = *(_DWORD *)(v65 + 8);
    v68 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    v69 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 32LL))(v68);
    v70 = (__m128)*v69;
    v71 = *((_DWORD *)v69 + 2);
    v72 = LookupNetvarOffset(a1, (__int64)"m_CollisionGroup");
    v73 = 0;
    v74 = *(float *)&dword_1E5DD3D49F4;
    v75 = 0;
    v76 = *(_OWORD *)(v72 + a1 - 76);
    DWORD2(v143[0]) = v71;
    v77 = *(_OWORD *)(v72 + a1 - 60);
    *(_QWORD *)((char *)&v143[1] + 4) = __PAIR64__(v70.m128_u32[0], v71);
    v78 = *(float *)&dword_1E5DD3D49F0;
    v125 = v76;
    *(_QWORD *)&v144 = __PAIR64__(v70.m128_u32[0], v71);
    v79 = *(_OWORD *)(v72 + a1 - 44);
    v126 = v77;
    *((_QWORD *)&v140 + 1) = __PAIR64__(v66, v67);
    v127 = v79;
    *(_QWORD *)((char *)&v141 + 4) = __PAIR64__(v70.m128_u32[0], v67);
    v80 = *((float *)&v79 + 1);
    v145 = v70.m128_u64[0];
    v146 = 0;
    v148 = 0;
    v150 = 0;
    *(_QWORD *)&v140 = v66;
    LODWORD(v141) = _mm_shuffle_ps(v70, v70, 85).m128_u32[0];
    HIDWORD(v141) = v141;
    *((_QWORD *)&v142 + 1) = __PAIR64__(v67, HIDWORD(v66));
    *(_QWORD *)&v143[0] = v66;
    *(_QWORD *)((char *)v143 + 12) = __PAIR64__(v141, v66);
    HIDWORD(v143[1]) = v141;
    *((_QWORD *)&v144 + 1) = __PAIR64__(v71, HIDWORD(v66));
    *(_QWORD *)&v142 = __PAIR64__(v70.m128_u32[0], v67);
    v147 = 0;
    v149 = 0;
    v151 = 0;
    v81 = (float)dword_1E5DD3D4A5C;
    v82 = (float)dword_1E5DD3D4A60;
    while ( 1 )
    {
      v83 = *(float *)((char *)&v140 + v75);
      v84 = *(float *)((char *)&v140 + v75 + 4);
      v85 = *(float *)((char *)&v140 + v75 + 8);
      v86 = (float *)((char *)&v146 + v75);
      v87 = (float *)((char *)&v146 + v75);
      v88 = (float *)((char *)&v146 + v75 + 4);
      v89 = (float *)((char *)&v146 + v75 + 4);
      v90 = (float)((float)((float)(*((float *)&v125 + 1) * v84) + (float)(*(float *)&v125 * v83))
                  + (float)(*((float *)&v125 + 2) * v85))
          + *((float *)&v125 + 3);
      v91 = (float)((float)((float)(*((float *)&v126 + 1) * v84) + (float)(*(float *)&v126 * v83))
                  + (float)(*((float *)&v126 + 2) * v85))
          + *((float *)&v126 + 3);
      v92 = (float)((float)((float)(v80 * v84) + (float)(*(float *)&v127 * v83)) + (float)(*((float *)&v127 + 2) * v85))
          + *((float *)&v127 + 3);
      v93 = (float)((float)((float)(v91 * *(float *)&dword_1E5DD3D4A0C) + (float)(v90 * *(float *)&dword_1E5DD3D4A08))
                  + (float)(v92 * *(float *)&dword_1E5DD3D4A10))
          + *(float *)&dword_1E5DD3D4A14;
      if ( fabs(v93) < 0.001 )
        break;
      v88 = v86 + 1;
      v86[2] = v93;
      v95 = (float)((float)((float)(v91 * *(float *)&dword_1E5DD3D49DC) + (float)(v90 * *(float *)&dword_1E5DD3D49D8))
                  + (float)(v92 * *(float *)&dword_1E5DD3D49E0))
          + *(float *)&dword_1E5DD3D49E4;
      v96 = (float)((float)((float)(v91 * *(float *)&dword_1E5DD3D49EC) + (float)(v90 * *(float *)&dword_1E5DD3D49E8))
                  + (float)(v92 * v78))
          + v74;
      if ( v93 < 0.0 )
      {
        v97 = -v93;
        v98 = v95 / v97;
        *v87 = v98;
        *v89 = v96 / v97;
        v89 = v86 + 1;
        v94 = v81 * v98;
        goto LABEL_47;
      }
      *v89 = v96 / v93;
      v99 = v82 * 0.5;
      v100 = v81 * 0.5;
      v112 = (float)((float)(v81 * (float)(v95 / v93)) * 0.5) + (float)(v81 * 0.5);
      v113 = (float)(v82 * 0.5) - (float)((float)(v82 * *v88) * 0.5);
      *v88 = v113;
      *v87 = v112;
      if ( v112 > v81 || v112 < 0.0 || v113 > v82 || v113 < 0.0 )
        goto LABEL_48;
      v102 = 1;
LABEL_49:
      v103 = *(float *)((char *)&v140 + v75 + 12);
      v104 = v73 + 1;
      v105 = *(float *)((char *)&v141 + v75);
      v106 = v86 + 4;
      v107 = *(float *)((char *)&v141 + v75 + 4);
      if ( !v102 )
        v104 = v73;
      v108 = (float)((float)((float)(*((float *)&v125 + 1) * v105) + (float)(*(float *)&v125 * v103))
                   + (float)(*(float *)((char *)&v141 + v75 + 4) * *((float *)&v125 + 2)))
           + *((float *)&v125 + 3);
      v109 = (float)((float)((float)(*((float *)&v126 + 1) * v105) + (float)(*(float *)&v126 * v103))
                   + (float)(v107 * *((float *)&v126 + 2)))
           + *((float *)&v126 + 3);
      v110 = (float)((float)((float)(v80 * v105) + (float)(*(float *)&v127 * v103))
                   + (float)(v107 * *((float *)&v127 + 2)))
           + *((float *)&v127 + 3);
      v111 = (float)((float)((float)(v109 * *(float *)&dword_1E5DD3D4A0C) + (float)(v108 * *(float *)&dword_1E5DD3D4A08))
                   + (float)(v110 * *(float *)&dword_1E5DD3D4A10))
           + *(float *)&dword_1E5DD3D4A14;
      if ( fabs(v111) < 0.001 )
      {
        v78 = *(float *)&dword_1E5DD3D49F0;
LABEL_60:
        v86[3] = (float)((float)(v81 * v86[3]) * 0.5) + v100;
        *v106 = v99 - (float)((float)(v82 * *v106) * 0.5);
        goto LABEL_61;
      }
      v114 = v109;
      v86[5] = v111;
      v115 = v108 * *(float *)&dword_1E5DD3D49D8;
      v116 = (float)(v109 * *(float *)&dword_1E5DD3D49EC) + (float)(v108 * *(float *)&dword_1E5DD3D49E8);
      v78 = *(float *)&dword_1E5DD3D49F0;
      v117 = (float)(v116 + (float)(v110 * *(float *)&dword_1E5DD3D49F0)) + v74;
      v118 = (float)((float)((float)(v114 * *(float *)&dword_1E5DD3D49DC) + v115)
                   + (float)(v110 * *(float *)&dword_1E5DD3D49E0))
           + *(float *)&dword_1E5DD3D49E4;
      if ( v111 < 0.0 )
      {
        v119 = -v111;
        v86[3] = v118 / v119;
        *v106 = v117 / v119;
        goto LABEL_60;
      }
      v86[3] = v118 / v111;
      *v106 = v117 / v111;
      v122 = (float)((float)(v81 * v86[3]) * 0.5) + v100;
      v86[3] = v122;
      v123 = v99 - (float)((float)(v82 * *v106) * 0.5);
      *v106 = v123;
      if ( v122 <= v81 && v122 >= 0.0 && v123 <= v82 && v123 >= 0.0 )
      {
        v120 = 1;
        goto LABEL_62;
      }
LABEL_61:
      v120 = 0;
LABEL_62:
      v80 = *((float *)&v127 + 1);
      v121 = v104 + 1;
      if ( !v120 )
        v121 = v104;
      v75 += 24;
      v73 = v121;
      if ( v75 >= 96 )
      {
        if ( v121 || !a6 )
        {
          v58 = fmaxf(
                  fmaxf(
                    fmaxf(
                      fmaxf(
                        fmaxf(
                          fmaxf(fmaxf(*(float *)&v146, *((float *)&v146 + 3)), *((float *)&v147 + 2)),
                          *((float *)&v148 + 1)),
                        *(float *)&v149),
                      *((float *)&v149 + 3)),
                    *((float *)&v150 + 2)),
                  *((float *)&v151 + 1));
          v124 = fminf(
                   fminf(
                     fminf(
                       fminf(
                         fminf(
                           fminf(fminf(*(float *)&v146, *((float *)&v146 + 3)), *((float *)&v147 + 2)),
                           *((float *)&v148 + 1)),
                         *(float *)&v149),
                       *((float *)&v149 + 3)),
                     *((float *)&v150 + 2)),
                   *((float *)&v151 + 1));
          v59 = fmaxf(
                  fmaxf(
                    fmaxf(
                      fmaxf(
                        fmaxf(
                          fmaxf(fmaxf(*((float *)&v146 + 1), *(float *)&v147), *((float *)&v147 + 3)),
                          *((float *)&v148 + 2)),
                        *((float *)&v149 + 1)),
                      *(float *)&v150),
                    *((float *)&v150 + 3)),
                  *((float *)&v151 + 2));
          v60 = fminf(
                  fminf(
                    fminf(
                      fminf(
                        fminf(
                          fminf(fminf(*((float *)&v146 + 1), *(float *)&v147), *((float *)&v147 + 3)),
                          *((float *)&v148 + 2)),
                        *((float *)&v149 + 1)),
                      *(float *)&v150),
                    *((float *)&v150 + 3)),
                  *((float *)&v151 + 2));
          goto LABEL_32;
        }
        return 0;
      }
    }
    v94 = v81 * *v87;
LABEL_47:
    v99 = v82 * 0.5;
    v100 = v81 * 0.5;
    v101 = (float)(v82 * *v88) * 0.5;
    *v87 = (float)(v94 * 0.5) + (float)(v81 * 0.5);
    *v89 = (float)(v82 * 0.5) - v101;
LABEL_48:
    v102 = 0;
    goto LABEL_49;
  }
  if ( a8 )
  {
    v13 = 12.0;
    v12 = -12.0;
    v14 = 12.0;
  }
  else
  {
    v12 = -16.0;
    v13 = 16.0;
    v14 = 72.0;
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  v16 = *(float *)&dword_1E5DD3D4A14;
  v17 = *(float *)&dword_1E5DD3D4A10;
  v18 = 0;
  v19 = 0;
  v20 = *(float *)(v15 + 8);
  v145 = *(_QWORD *)v15;
  v140 = 0;
  *((float *)&v126 + 2) = v13 + *(float *)&v145;
  *((float *)&v127 + 1) = v13 + *(float *)&v145;
  *((float *)&v125 + 1) = v12 + *((float *)&v145 + 1);
  *(float *)&v126 = v13 + *((float *)&v145 + 1);
  *((float *)&v126 + 3) = v13 + *((float *)&v145 + 1);
  *((float *)&v127 + 2) = v12 + *((float *)&v145 + 1);
  v129 = v12 + *((float *)&v145 + 1);
  v132 = v13 + *((float *)&v145 + 1);
  v135 = v13 + *((float *)&v145 + 1);
  v138 = v12 + *((float *)&v145 + 1);
  *((float *)&v125 + 2) = v20 + 0.0;
  *((float *)&v126 + 1) = v20 + 0.0;
  *(float *)&v127 = v20 + 0.0;
  *((float *)&v127 + 3) = v20 + 0.0;
  v130 = v14 + v20;
  v133 = v14 + v20;
  v134 = v13 + *(float *)&v145;
  v136 = v14 + v20;
  v137 = v13 + *(float *)&v145;
  v139 = v14 + v20;
  v21 = *(float *)&dword_1E5DD3D49F4;
  v141 = 0;
  memset(v143, 0, sizeof(v143));
  v144 = 0;
  *(float *)&v125 = v12 + *(float *)&v145;
  *((float *)&v125 + 3) = v12 + *(float *)&v145;
  v128 = v12 + *(float *)&v145;
  v131 = v12 + *(float *)&v145;
  v142 = 0;
  v22 = (float)dword_1E5DD3D4A5C;
  v23 = (float)dword_1E5DD3D4A60;
  do
  {
    v24 = *(float *)((char *)&v125 + v19);
    v25 = *(float *)((char *)&v125 + v19 + 4);
    v26 = *(float *)((char *)&v125 + v19 + 8);
    v27 = (float *)((char *)&v140 + v19);
    v28 = (float *)((char *)&v140 + v19);
    v29 = (float *)((char *)&v140 + v19 + 4);
    v30 = v29;
    v31 = (float)((float)((float)(v24 * *(float *)&dword_1E5DD3D4A08) + (float)(v25 * *(float *)&dword_1E5DD3D4A0C))
                + (float)(v26 * v17))
        + v16;
    if ( fabs(v31) < 0.001 )
    {
      v32 = v22 * *v28;
LABEL_11:
      v37 = v23 * 0.5;
      v38 = v22 * 0.5;
      v39 = (float)(v23 * *v29) * 0.5;
      *v28 = (float)(v32 * 0.5) + (float)(v22 * 0.5);
      *v30 = (float)(v23 * 0.5) - v39;
LABEL_12:
      v40 = 0;
      goto LABEL_13;
    }
    v29 = v27 + 1;
    v27[2] = v31;
    v33 = (float)((float)((float)(v25 * *(float *)&dword_1E5DD3D49DC) + (float)(v24 * *(float *)&dword_1E5DD3D49D8))
                + (float)(v26 * *(float *)&dword_1E5DD3D49E0))
        + *(float *)&dword_1E5DD3D49E4;
    v34 = (float)((float)((float)(v25 * *(float *)&dword_1E5DD3D49EC) + (float)(v24 * *(float *)&dword_1E5DD3D49E8))
                + (float)(v26 * *(float *)&dword_1E5DD3D49F0))
        + v21;
    if ( v31 < 0.0 )
    {
      v35 = -v31;
      v36 = v33 / v35;
      *v28 = v36;
      *v30 = v34 / v35;
      v30 = v27 + 1;
      v32 = v22 * v36;
      goto LABEL_11;
    }
    v47 = v33 / v31;
    *v30 = v34 / v31;
    v37 = v23 * 0.5;
    v38 = v22 * 0.5;
    v48 = (float)((float)(v22 * v47) * 0.5) + (float)(v22 * 0.5);
    v49 = (float)(v23 * 0.5) - (float)((float)(v23 * *v29) * 0.5);
    *v29 = v49;
    *v28 = v48;
    if ( v48 > v22 || v48 < 0.0 || v49 > v23 || v49 < 0.0 )
      goto LABEL_12;
    v40 = 1;
LABEL_13:
    v41 = *(float *)((char *)&v125 + v19 + 12);
    v42 = v18 + 1;
    v43 = *(float *)((char *)&v126 + v19);
    v44 = v27 + 4;
    v45 = *(float *)((char *)&v126 + v19 + 4);
    if ( !v40 )
      v42 = v18;
    v46 = (float)((float)((float)(*(float *)((char *)&v126 + v19) * *(float *)&dword_1E5DD3D4A0C)
                        + (float)(*(float *)((char *)&v125 + v19 + 12) * *(float *)&dword_1E5DD3D4A08))
                + (float)(*(float *)((char *)&v126 + v19 + 4) * v17))
        + v16;
    if ( fabs(v46) < 0.001 )
    {
      v21 = *(float *)&dword_1E5DD3D49F4;
LABEL_24:
      v27[3] = (float)((float)(v22 * v27[3]) * 0.5) + v38;
      v27[4] = v37 - (float)((float)(v23 * *v44) * 0.5);
LABEL_25:
      v56 = 0;
      goto LABEL_26;
    }
    v27[5] = v46;
    v50 = v43 * *(float *)&dword_1E5DD3D49DC;
    v51 = v41 * *(float *)&dword_1E5DD3D49D8;
    v52 = (float)(v43 * *(float *)&dword_1E5DD3D49EC) + (float)(v41 * *(float *)&dword_1E5DD3D49E8);
    v21 = *(float *)&dword_1E5DD3D49F4;
    v53 = (float)(v52 + (float)(v45 * *(float *)&dword_1E5DD3D49F0)) + *(float *)&dword_1E5DD3D49F4;
    v54 = (float)((float)(v50 + v51) + (float)(v45 * *(float *)&dword_1E5DD3D49E0)) + *(float *)&dword_1E5DD3D49E4;
    if ( v46 < 0.0 )
    {
      v55 = -v46;
      v27[3] = v54 / v55;
      *v44 = v53 / v55;
      goto LABEL_24;
    }
    v27[3] = v54 / v46;
    *v44 = v53 / v46;
    v62 = (float)((float)(v22 * v27[3]) * 0.5) + v38;
    v27[3] = v62;
    v63 = v37 - (float)((float)(v23 * *v44) * 0.5);
    *v44 = v63;
    if ( v62 > v22 || v62 < 0.0 || v63 > v23 || v63 < 0.0 )
      goto LABEL_25;
    v56 = 1;
LABEL_26:
    v57 = v42 + 1;
    if ( !v56 )
      v57 = v42;
    v19 += 24;
    v18 = v57;
  }
  while ( v19 < 96 );
  if ( v57 || !a6 )
  {
    v58 = fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(
                  fmaxf(
                    fmaxf(fmaxf(*(float *)&v140, *((float *)&v140 + 3)), *((float *)&v141 + 2)),
                    *((float *)&v142 + 1)),
                  *(float *)v143),
                *((float *)v143 + 3)),
              *((float *)&v143[1] + 2)),
            *((float *)&v144 + 1));
    v124 = fminf(
             fminf(
               fminf(
                 fminf(
                   fminf(
                     fminf(fminf(*(float *)&v140, *((float *)&v140 + 3)), *((float *)&v141 + 2)),
                     *((float *)&v142 + 1)),
                   *(float *)v143),
                 *((float *)v143 + 3)),
               *((float *)&v143[1] + 2)),
             *((float *)&v144 + 1));
    v59 = fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(
                  fmaxf(
                    fmaxf(fmaxf(*((float *)&v140 + 1), *(float *)&v141), *((float *)&v141 + 3)),
                    *((float *)&v142 + 2)),
                  *((float *)v143 + 1)),
                *(float *)&v143[1]),
              *((float *)&v143[1] + 3)),
            *((float *)&v144 + 2));
    v60 = fminf(
            fminf(
              fminf(
                fminf(
                  fminf(
                    fminf(fminf(*((float *)&v140 + 1), *(float *)&v141), *((float *)&v141 + 3)),
                    *((float *)&v142 + 2)),
                  *((float *)v143 + 1)),
                *(float *)&v143[1]),
              *((float *)&v143[1] + 3)),
            *((float *)&v144 + 2));
LABEL_32:
    if ( (unsigned __int16)sub_1E5DD0C58B0() != 2
      && (unsigned __int16)sub_1E5DD0C58B0() != 2
      && (unsigned __int16)sub_1E5DD0C58B0() != 2
      && (unsigned __int16)sub_1E5DD0C58B0() != 2 )
    {
      *a2 = (int)v124;
      *a3 = (int)v60;
      *a4 = (int)v58;
      *a5 = (int)v59;
      *a4 -= *a2;
      *a5 -= *a3;
      return 1;
    }
  }
  return 0;
}

