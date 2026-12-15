// RVA 0x1ee7d0  size 2664 B  kind function
// class -
// symbol sub_1E5DCDEE7D0  category unclassified
// body is Hex-Rays output, unmodified: 001ee7d0.c
// RVA 0x1EE7D0  EA 0x1E5DCDEE7D0  size 2664
// name sub_1E5DCDEE7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCDEE7D0(__int64 a1, int *a2, int *a3, float *a4, __int64 a5, unsigned int a6)
{
  int v7; // xmm2_4
  int v8; // xmm1_4
  int v9; // xmm3_4
  int v10; // xmm4_4
  int v11; // xmm0_4
  float v12; // xmm6_4
  float *v13; // rax
  float v14; // xmm7_4
  __int64 v15; // rcx
  float v16; // xmm8_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm11_4
  float v20; // xmm12_4
  float v21; // xmm13_4
  float v22; // xmm14_4
  float v23; // xmm15_4
  float v24; // xmm5_4
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  float v28; // xmm4_4
  float v29; // xmm1_4
  float v30; // xmm5_4
  float v31; // xmm2_4
  float v32; // xmm4_4
  float v33; // xmm3_4
  float v34; // xmm1_4
  float v35; // xmm0_4
  float v36; // xmm3_4
  float v37; // xmm4_4
  float v38; // xmm0_4
  float v39; // xmm5_4
  float v40; // xmm4_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm3_4
  float v44; // xmm4_4
  float v45; // xmm1_4
  float v46; // xmm5_4
  float v47; // xmm4_4
  float v48; // xmm3_4
  float v49; // xmm11_4
  __int64 v50; // r10
  float v51; // xmm13_4
  __int64 v52; // rax
  float v53; // xmm14_4
  float v54; // xmm15_4
  unsigned __int32 v55; // xmm4_4
  double result; // xmm0_8
  float v57; // xmm8_4
  float v58; // xmm9_4
  float v59; // xmm6_4
  float v60; // xmm3_4
  float v61; // xmm7_4
  float *v62; // rcx
  float *v63; // rdx
  float *v64; // r8
  float v65; // xmm2_4
  float v66; // xmm0_4
  float *v67; // r9
  float v68; // xmm4_4
  float v69; // xmm3_4
  float v70; // xmm2_4
  float v71; // xmm4_4
  float v72; // xmm6_4
  char v73; // dl
  float v74; // xmm3_4
  float v75; // xmm10_4
  float *v76; // r8
  float v77; // xmm4_4
  float v78; // xmm11_4
  float v79; // xmm3_4
  float v80; // xmm7_4
  float v81; // xmm1_4
  float v82; // xmm4_4
  float v83; // xmm7_4
  float v84; // xmm4_4
  float v85; // xmm3_4
  float v86; // xmm0_4
  float v87; // xmm2_4
  char v88; // r15
  char v89; // si
  char v90; // r15
  char v91; // si
  char v92; // [rsp+48h] [rbp-C0h]
  char v93; // [rsp+49h] [rbp-BFh]
  char v94; // [rsp+4Ah] [rbp-BEh]
  char v95; // [rsp+4Bh] [rbp-BDh]
  char v96; // [rsp+4Ch] [rbp-BCh]
  char v97; // [rsp+4Dh] [rbp-BBh]
  char v98; // [rsp+4Eh] [rbp-BAh]
  char v99; // [rsp+4Fh] [rbp-B9h]
  float v100; // [rsp+50h] [rbp-B8h]
  float v101; // [rsp+54h] [rbp-B4h]
  float v102; // [rsp+58h] [rbp-B0h]
  float v103; // [rsp+5Ch] [rbp-ACh]
  float v104; // [rsp+60h] [rbp-A8h]
  unsigned int v105; // [rsp+64h] [rbp-A4h]
  float v106; // [rsp+68h] [rbp-A0h] BYREF
  float v107; // [rsp+6Ch] [rbp-9Ch]
  float v108; // [rsp+70h] [rbp-98h]
  float v109; // [rsp+74h] [rbp-94h]
  float v110; // [rsp+78h] [rbp-90h]
  float v111; // [rsp+7Ch] [rbp-8Ch]
  float v112; // [rsp+80h] [rbp-88h]
  float v113; // [rsp+84h] [rbp-84h]
  float v114; // [rsp+88h] [rbp-80h]
  float v115; // [rsp+8Ch] [rbp-7Ch]
  float v116; // [rsp+90h] [rbp-78h]
  float v117; // [rsp+94h] [rbp-74h]
  __int128 v118; // [rsp+98h] [rbp-70h] BYREF
  __int128 v119; // [rsp+A8h] [rbp-60h]
  __int128 v120; // [rsp+B8h] [rbp-50h]
  __int128 v121; // [rsp+C8h] [rbp-40h]
  __int128 v122; // [rsp+D8h] [rbp-30h]
  __int128 v123; // [rsp+E8h] [rbp-20h]
  int v124; // [rsp+F8h] [rbp-10h]
  int v125; // [rsp+FCh] [rbp-Ch]
  int v126; // [rsp+100h] [rbp-8h]
  int v127; // [rsp+104h] [rbp-4h]
  int v128; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v129[59]; // [rsp+10Ch] [rbp+4h]
  float v130; // [rsp+218h] [rbp+110h]
  float v131; // [rsp+220h] [rbp+118h]
  float v132; // [rsp+228h] [rbp+120h]

  v7 = a2[1];
  v8 = *a2;
  v9 = *a3;
  v10 = a3[1];
  v126 = a3[2];
  v129[0] = v126;
  v129[3] = v126;
  v129[6] = v126;
  v11 = a2[2];
  v124 = v9;
  v125 = v10;
  v127 = v9;
  v128 = v7;
  v129[1] = v8;
  v129[2] = v7;
  v129[4] = v8;
  v129[5] = v10;
  v129[7] = v9;
  v129[8] = v10;
  v129[9] = v11;
  v129[10] = v9;
  v129[11] = v7;
  v129[12] = v11;
  v129[13] = v8;
  v129[14] = v7;
  v129[15] = v11;
  v129[16] = v8;
  v129[17] = v10;
  v129[18] = v11;
  BuildAngleBasis(a5, (__int64)&v106);
  v12 = *a4;
  v13 = (float *)&v128;
  v14 = a4[1];
  v15 = 2;
  v16 = a4[2];
  v17 = v117;
  v18 = v116;
  v19 = v115;
  v20 = v114;
  v21 = v113;
  v22 = v112;
  v23 = v111;
  do
  {
    v24 = *(v13 - 2);
    v25 = (float)((float)(v107 * *(v13 - 3)) + (float)(v106 * *(v13 - 4))) + (float)(v108 * v24);
    v26 = (float)((float)(v110 * v25) + (float)(v23 * *(v13 - 3))) + (float)(v22 * v24);
    *(v13 - 4) = (float)(v25 + v109) + v12;
    v27 = (float)(v26 * v19) + (float)(v25 * v20);
    v28 = v106;
    *(v13 - 3) = (float)(v26 + v21) + v14;
    v29 = v108;
    *(v13 - 2) = (float)((float)(v27 + (float)(v24 * v18)) + v17) + v16;
    v30 = v13[1];
    v31 = *v13 * v23;
    v32 = (float)((float)(v28 * *(v13 - 1)) + (float)(*v13 * v107)) + (float)(v29 * v30);
    v33 = v110 * v32;
    *(v13 - 1) = (float)(v32 + v109) + v12;
    v34 = v108;
    v35 = (float)(v33 + v31) + (float)(v22 * v30);
    v36 = (float)(v35 * v19) + (float)(v32 * v20);
    v37 = v107;
    *v13 = (float)(v35 + v21) + v14;
    v38 = v106;
    v13[1] = (float)((float)(v36 + (float)(v30 * v18)) + v17) + v16;
    v39 = v13[4];
    v40 = (float)((float)(v37 * v13[3]) + (float)(v38 * v13[2])) + (float)(v34 * v39);
    v41 = (float)((float)(v23 * v13[3]) + (float)(v110 * v40)) + (float)(v22 * v39);
    v13[2] = (float)(v40 + v109) + v12;
    v42 = v107;
    v43 = (float)(v41 * v19) + (float)(v40 * v20);
    v44 = v106;
    v13[3] = (float)(v41 + v21) + v14;
    v45 = v108;
    v13[4] = (float)((float)(v43 + (float)(v39 * v18)) + v17) + v16;
    v46 = v13[7];
    v47 = (float)((float)(v44 * v13[5]) + (float)(v42 * v13[6])) + (float)(v45 * v46);
    v48 = (float)((float)(v23 * v13[6]) + (float)(v110 * v47)) + (float)(v22 * v46);
    v13[5] = (float)(v47 + v109) + v12;
    v13[6] = (float)(v48 + v21) + v14;
    v13[7] = (float)((float)((float)((float)(v48 * v19) + (float)(v47 * v20)) + (float)(v46 * v18)) + v17) + v16;
    v13 += 12;
    --v15;
  }
  while ( v15 );
  v49 = *(float *)&dword_1E5DD3D49F4;
  v50 = 0;
  v51 = *(float *)&dword_1E5DD3D4A14;
  v52 = 0;
  v53 = *(float *)&dword_1E5DD3D4A10;
  v54 = *(float *)&dword_1E5DD3D4A08;
  v55 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  v119 = 0;
  v121 = 0;
  v123 = 0;
  v103 = *(float *)&dword_1E5DD3D49F0;
  v101 = *(float *)&dword_1E5DD3D49EC;
  v102 = *(float *)&dword_1E5DD3D49E8;
  v100 = *(float *)&dword_1E5DD3D49E4;
  v132 = *(float *)&dword_1E5DD3D49E0;
  v130 = *(float *)&dword_1E5DD3D49DC;
  v118 = 0;
  v120 = 0;
  v122 = 0;
  LODWORD(result) = dword_1E5DD3D4A0C;
  v131 = *(float *)&dword_1E5DD3D49D8;
  v105 = dword_1E5DD3D4A0C;
  v104 = *(float *)&dword_1E5DD3D49F4;
  v57 = (float)dword_1E5DD3D4A5C;
  v58 = (float)dword_1E5DD3D4A60;
  do
  {
    v59 = *(float *)((char *)&v124 + v52);
    v60 = *(float *)((char *)&v125 + v52);
    v61 = *(float *)((char *)&v126 + v52);
    v62 = (float *)((char *)&v118 + v52);
    v63 = (float *)((char *)&v118 + v52);
    v64 = (float *)((char *)&v118 + v52 + 4);
    v65 = (float)((float)((float)(v54 * v59) + (float)(*(float *)&result * v60)) + (float)(v53 * v61)) + v51;
    if ( COERCE_FLOAT(LODWORD(v65) & v55) < 0.001 )
    {
      v66 = v57 * *v63;
LABEL_8:
      v72 = v57 * 0.5;
      *v63 = (float)(v66 * 0.5) + (float)(v57 * 0.5);
      v73 = 0;
      goto LABEL_10;
    }
    v62[2] = v65;
    v67 = (float *)((char *)&v118 + v52 + 4);
    v64 = v62 + 1;
    v68 = (float)((float)((float)(v60 * v130) + (float)(v59 * v131)) + (float)(v61 * v132)) + v100;
    v69 = (float)((float)((float)(v60 * v101) + (float)(v59 * v102)) + (float)(v61 * v103)) + v49;
    if ( v65 < 0.0 )
    {
      v70 = -v65;
      v71 = v68 / v70;
      *v63 = v71;
      *v67 = v69 / v70;
      v66 = v57 * v71;
      goto LABEL_8;
    }
    v72 = v57 * 0.5;
    *v67 = v69 / v65;
    *v63 = (float)((float)(v57 * (float)(v68 / v65)) * 0.5) + (float)(v57 * 0.5);
    v73 = 1;
LABEL_10:
    v74 = *(float *)&v105;
    *v64 = (float)(v58 * 0.5) - (float)((float)(v58 * *v64) * 0.5);
    v75 = *(float *)((char *)&v127 + v52);
    v76 = v62 + 4;
    v77 = *(float *)&v129[(unsigned __int64)v52 / 4 - 1];
    v78 = *(float *)&v129[(unsigned __int64)v52 / 4];
    *(&v92 + v50) = v73;
    v79 = (float)((float)((float)(v74 * v77) + (float)(v54 * v75)) + (float)(v53 * v78)) + v51;
    if ( fabs(v79) < 0.001 )
    {
      v49 = v104;
LABEL_14:
      v62[3] = (float)((float)(v57 * v62[3]) * 0.5) + v72;
      v86 = v58 * v62[4];
      LOBYTE(v62) = 0;
      goto LABEL_16;
    }
    v62[5] = v79;
    v80 = (float)(v77 * v130) + (float)(v75 * v131);
    v81 = v78 * v132;
    v82 = (float)((float)(v77 * v101) + (float)(v75 * v102)) + (float)(v78 * v103);
    v49 = v104;
    v83 = (float)(v80 + v81) + v100;
    v84 = v82 + v104;
    if ( v79 < 0.0 )
    {
      v85 = -v79;
      v62[3] = v83 / v85;
      *v76 = v84 / v85;
      goto LABEL_14;
    }
    v62[3] = v83 / v79;
    *v76 = v84 / v79;
    v62[3] = (float)((float)(v57 * v62[3]) * 0.5) + v72;
    v86 = v58 * *v76;
    LOBYTE(v62) = 1;
LABEL_16:
    v52 += 24;
    v87 = (float)(v58 * 0.5) - (float)(v86 * 0.5);
    *(_QWORD *)&result = v105;
    *v76 = v87;
    v55 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    *(&v93 + v50) = (char)v62;
    v50 += 2;
  }
  while ( v52 < 96 );
  if ( v92 && v93 )
    result = sub_1E5DCDEDD40(
               (__int64)v62,
               *(float *)&v118,
               *((float *)&v118 + 1),
               *((float *)&v118 + 3),
               v119,
               a6,
               1065353216);
  v88 = v94;
  if ( v93 && v94 )
    result = sub_1E5DCDEDD40(
               (__int64)v62,
               *((float *)&v118 + 3),
               *(float *)&v119,
               *((float *)&v119 + 2),
               SHIDWORD(v119),
               a6,
               1065353216);
  v89 = v95;
  if ( v88 )
  {
    if ( v95 )
    {
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *((float *)&v119 + 2),
                 *((float *)&v119 + 3),
                 *((float *)&v120 + 1),
                 SDWORD2(v120),
                 a6,
                 1065353216);
      goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    if ( v89 && v92 )
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *((float *)&v120 + 1),
                 *((float *)&v120 + 2),
                 *(float *)&v118,
                 SDWORD1(v118),
                 a6,
                 1065353216);
  }
  v90 = v97;
  if ( v96 )
  {
    if ( v97 )
    {
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *(float *)&v121,
                 *((float *)&v121 + 1),
                 *((float *)&v121 + 3),
                 v122,
                 a6,
                 1065353216);
      goto LABEL_32;
    }
  }
  else
  {
LABEL_32:
    if ( v90 && v98 )
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *((float *)&v121 + 3),
                 *(float *)&v122,
                 *((float *)&v122 + 2),
                 SHIDWORD(v122),
                 a6,
                 1065353216);
  }
  v91 = v99;
  if ( v98 )
  {
    if ( v99 )
    {
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *((float *)&v122 + 2),
                 *((float *)&v122 + 3),
                 *((float *)&v123 + 1),
                 SDWORD2(v123),
                 a6,
                 1065353216);
      goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    if ( v91 && v96 )
      result = sub_1E5DCDEDD40(
                 (__int64)v62,
                 *((float *)&v123 + 1),
                 *((float *)&v123 + 2),
                 *(float *)&v121,
                 SDWORD1(v121),
                 a6,
                 1065353216);
  }
  if ( v92 && v96 )
    result = sub_1E5DCDEDD40(
               (__int64)v62,
               *(float *)&v118,
               *((float *)&v118 + 1),
               *(float *)&v121,
               SDWORD1(v121),
               a6,
               1065353216);
  if ( v93 && v90 )
    result = sub_1E5DCDEDD40(
               (__int64)v62,
               *((float *)&v118 + 3),
               *(float *)&v119,
               *((float *)&v121 + 3),
               v122,
               a6,
               1065353216);
  if ( v94 && v98 )
    result = sub_1E5DCDEDD40(
               (__int64)v62,
               *((float *)&v119 + 2),
               *((float *)&v119 + 3),
               *((float *)&v122 + 2),
               SHIDWORD(v122),
               a6,
               1065353216);
  if ( v95 )
  {
    if ( v91 )
      return sub_1E5DCDEDD40(
               (__int64)v62,
               *((float *)&v120 + 1),
               *((float *)&v120 + 2),
               *((float *)&v123 + 1),
               SDWORD2(v123),
               a6,
               1065353216);
  }
  return result;
}

