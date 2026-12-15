// RVA 0x1e11a0  size 3750 B  kind function
// class -
// symbol sub_1E5DCDE11A0  category unclassified
// body is Hex-Rays output, unmodified: 001e11a0.c
// RVA 0x1E11A0  EA 0x1E5DCDE11A0  size 3750
// name sub_1E5DCDE11A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE11A0(float *a1, float a2, float a3, int a4)
{
  unsigned __int8 v4; // bl
  float v6; // xmm3_4
  double v7; // xmm0_8
  float *v8; // r15
  float *v9; // rdx
  float *v10; // rcx
  __int64 v11; // rdi
  char *v12; // rdi
  __int64 v13; // rdi
  char *v14; // rdi
  __int64 v15; // rdi
  char *v16; // rdi
  __int64 v17; // rdi
  char *v18; // rdi
  __int64 v19; // rdi
  char *v20; // rdi
  __int64 v21; // rdi
  char *v22; // rdi
  __int64 v23; // rdi
  int *v24; // rdi
  LPVOID *v25; // rsi
  __int64 *v26; // r12
  int v27; // r13d
  int v28; // esi
  __int64 i; // rdi
  __int64 v30; // rbx
  float v31; // xmm9_4
  float v32; // xmm5_4
  float v33; // xmm2_4
  float v34; // xmm7_4
  float v35; // xmm3_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm4_4
  float v39; // xmm2_4
  int v40; // eax
  float v41; // xmm4_4
  float v42; // xmm7_4
  float v43; // xmm8_4
  float v44; // xmm3_4
  float v45; // xmm9_4
  float v46; // xmm5_4
  float v47; // xmm2_4
  float v48; // xmm3_4
  float v49; // xmm2_4
  float v50; // xmm3_4
  float v51; // xmm1_4
  __int64 v52; // rcx
  __int64 result; // rax
  float *v54; // rax
  int *v55; // [rsp+38h] [rbp-D0h] BYREF
  int *v56; // [rsp+40h] [rbp-C8h]
  __int128 *v57; // [rsp+48h] [rbp-C0h]
  __int128 v58; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v59; // [rsp+68h] [rbp-A0h]
  _DWORD v60[3]; // [rsp+70h] [rbp-98h] BYREF
  int v61; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v62[3]; // [rsp+80h] [rbp-88h] BYREF
  char v63; // [rsp+8Ch] [rbp-7Ch] BYREF
  _DWORD v64[3]; // [rsp+90h] [rbp-78h] BYREF
  char v65; // [rsp+9Ch] [rbp-6Ch] BYREF
  _DWORD v66[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v67; // [rsp+ACh] [rbp-5Ch] BYREF
  _DWORD v68[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v69; // [rsp+BCh] [rbp-4Ch] BYREF
  _DWORD v70[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v71; // [rsp+CCh] [rbp-3Ch] BYREF
  _DWORD v72[3]; // [rsp+D0h] [rbp-38h] BYREF
  char v73; // [rsp+DCh] [rbp-2Ch] BYREF
  float v74[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v75[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v76; // [rsp+F0h] [rbp-18h]
  _DWORD v77[4]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v78[4]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v79[4]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v80[4]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD v81[4]; // [rsp+138h] [rbp+30h] BYREF
  _DWORD v82[4]; // [rsp+148h] [rbp+40h] BYREF
  _DWORD v83[4]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v84[4]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD v85[4]; // [rsp+178h] [rbp+70h] BYREF
  _DWORD v86[4]; // [rsp+188h] [rbp+80h] BYREF
  _DWORD v87[4]; // [rsp+198h] [rbp+90h] BYREF
  _DWORD v88[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _DWORD v89[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  float v90[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  float v91; // [rsp+1D0h] [rbp+C8h]
  int v92; // [rsp+1D8h] [rbp+D0h] BYREF
  float v93; // [rsp+1DCh] [rbp+D4h]
  int v94; // [rsp+1E0h] [rbp+D8h]
  int v95; // [rsp+1E4h] [rbp+DCh]
  float v96; // [rsp+1E8h] [rbp+E0h]
  int v97; // [rsp+1ECh] [rbp+E4h]
  int v98; // [rsp+1F0h] [rbp+E8h]
  float v99; // [rsp+1F4h] [rbp+ECh]
  int v100; // [rsp+1F8h] [rbp+F0h]
  int v101; // [rsp+1FCh] [rbp+F4h]
  float v102; // [rsp+200h] [rbp+F8h]
  __int64 v103; // [rsp+204h] [rbp+FCh]
  int v104; // [rsp+20Ch] [rbp+104h]
  float v105; // [rsp+210h] [rbp+108h]
  int v106; // [rsp+214h] [rbp+10Ch]
  int v107; // [rsp+218h] [rbp+110h]
  float v108; // [rsp+21Ch] [rbp+114h]
  int v109; // [rsp+220h] [rbp+118h]
  int v110; // [rsp+224h] [rbp+11Ch]
  float v111; // [rsp+228h] [rbp+120h]
  int v112; // [rsp+22Ch] [rbp+124h]
  int v113; // [rsp+230h] [rbp+128h]
  float v114; // [rsp+234h] [rbp+12Ch]
  float v115; // [rsp+238h] [rbp+130h]
  int v116; // [rsp+23Ch] [rbp+134h]
  int v117; // [rsp+240h] [rbp+138h]
  float v118; // [rsp+244h] [rbp+13Ch]
  int v119; // [rsp+248h] [rbp+140h]
  int v120; // [rsp+24Ch] [rbp+144h]
  float v121; // [rsp+250h] [rbp+148h]
  int v122; // [rsp+254h] [rbp+14Ch]
  int v123; // [rsp+258h] [rbp+150h]
  float v124; // [rsp+25Ch] [rbp+154h]
  int v125; // [rsp+260h] [rbp+158h]
  int v126; // [rsp+264h] [rbp+15Ch]
  __int128 v127; // [rsp+268h] [rbp+160h] BYREF
  __int64 v128; // [rsp+278h] [rbp+170h]
  char *v129; // [rsp+280h] [rbp+178h]
  __int128 v130; // [rsp+288h] [rbp+180h]
  __int128 v131; // [rsp+298h] [rbp+190h]
  __int64 v132; // [rsp+2A8h] [rbp+1A0h]
  char *v133; // [rsp+2B0h] [rbp+1A8h]
  __int128 v134; // [rsp+2B8h] [rbp+1B0h]
  __int128 v135; // [rsp+2C8h] [rbp+1C0h]
  __int64 v136; // [rsp+2D8h] [rbp+1D0h]
  char *v137; // [rsp+2E0h] [rbp+1D8h]
  __int128 v138; // [rsp+2E8h] [rbp+1E0h]
  __int128 v139; // [rsp+2F8h] [rbp+1F0h]
  __int64 v140; // [rsp+308h] [rbp+200h]
  char *v141; // [rsp+310h] [rbp+208h]
  __int128 v142; // [rsp+318h] [rbp+210h]
  __int128 v143; // [rsp+328h] [rbp+220h]
  __int64 v144; // [rsp+338h] [rbp+230h]
  char *v145; // [rsp+340h] [rbp+238h]
  __int128 v146; // [rsp+348h] [rbp+240h]
  __int128 v147; // [rsp+358h] [rbp+250h]
  __int64 v148; // [rsp+368h] [rbp+260h]
  char *v149; // [rsp+370h] [rbp+268h]
  __int128 v150; // [rsp+378h] [rbp+270h]
  __int128 v151; // [rsp+388h] [rbp+280h]
  __int64 v152; // [rsp+398h] [rbp+290h]
  char v153[24]; // [rsp+3A0h] [rbp+298h] BYREF
  char v154[24]; // [rsp+3B8h] [rbp+2B0h] BYREF
  char v155[24]; // [rsp+3D0h] [rbp+2C8h] BYREF
  char v156[24]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v157[24]; // [rsp+400h] [rbp+2F8h] BYREF
  char v158[24]; // [rsp+418h] [rbp+310h] BYREF
  char v159[24]; // [rsp+430h] [rbp+328h] BYREF
  LPVOID lpMem; // [rsp+448h] [rbp+340h] BYREF
  float *v161; // [rsp+450h] [rbp+348h]
  __int64 v162; // [rsp+458h] [rbp+350h]

  v4 = a4;
  if ( 0.0 > 5.0 )
  {
    v7 = sub_1E5DD1695E0(a1);
    v6 = *(float *)&v7;
  }
  else
  {
    v6 = fsqrt(5.0);
  }
  v92 = -1082130432;
  v93 = (float)(v6 + 1.0) * 0.5;
  v94 = 0;
  v95 = 1065353216;
  v96 = v93;
  v97 = 0;
  v98 = -1082130432;
  v99 = -v93;
  v100 = 0;
  v101 = 1065353216;
  v102 = -v93;
  v103 = 0;
  v104 = -1082130432;
  v105 = v93;
  v106 = 0;
  v107 = 1065353216;
  v108 = v93;
  v109 = 0;
  v110 = -1082130432;
  v111 = -v93;
  v112 = 0;
  v113 = 1065353216;
  v114 = -v93;
  v115 = v93;
  v116 = 0;
  v117 = -1082130432;
  v118 = v93;
  v119 = 0;
  v120 = 1065353216;
  v121 = -v93;
  v122 = 0;
  v123 = -1082130432;
  v124 = -v93;
  v125 = 0;
  v126 = 1065353216;
  v55 = &v92;
  v56 = (int *)&v127;
  sub_1E5DCDF0150(&lpMem, &v55);
  v8 = (float *)lpMem;
  v9 = v161;
  if ( lpMem != v161 )
  {
    v10 = (float *)((char *)lpMem + 8);
    do
    {
      *(v10 - 2) = a2 * *(v10 - 2);
      *(v10 - 1) = a2 * *(v10 - 1);
      *v10 = a2 * *v10;
      v10 += 3;
    }
    while ( v10 - 2 != v9 );
  }
  *(float *)&dword_1E5DD76BD68 = *(float *)&dword_1E5DD76BD68 + (float)(a3 * 0.5);
  *(float *)&dword_1E5DD76BD6C = *(float *)&dword_1E5DD76BD6C + (float)(a3 * 0.5);
  *(float *)&dword_1E5DD76BD70 = *(float *)&dword_1E5DD76BD70 + (float)(a3 * 0.5);
  v77[0] = 0;
  v77[1] = 11;
  v77[2] = 5;
  v127 = 0;
  v128 = 0;
  *(_QWORD *)&v127 = operator_new(0xCu);
  *((_QWORD *)&v127 + 1) = v127;
  v11 = v127 + 12;
  v128 = v127 + 12;
  memmove((void *)v127, v77, 0xCu);
  *((_QWORD *)&v127 + 1) = v11;
  v78[0] = 0;
  v78[1] = 5;
  v78[2] = 1;
  v129 = nullptr;
  v130 = 0;
  v129 = (char *)operator_new(0xCu);
  *(_QWORD *)&v130 = v129;
  v12 = v129 + 12;
  *((_QWORD *)&v130 + 1) = v129 + 12;
  memmove(v129, v78, 0xCu);
  *(_QWORD *)&v130 = v12;
  v79[0] = 0;
  v79[1] = 1;
  v79[2] = 7;
  v131 = 0;
  v132 = 0;
  *(_QWORD *)&v131 = operator_new(0xCu);
  *((_QWORD *)&v131 + 1) = v131;
  v13 = v131 + 12;
  v132 = v131 + 12;
  memmove((void *)v131, v79, 0xCu);
  *((_QWORD *)&v131 + 1) = v13;
  v80[0] = 0;
  v80[1] = 7;
  v80[2] = 10;
  v133 = nullptr;
  v134 = 0;
  v133 = (char *)operator_new(0xCu);
  *(_QWORD *)&v134 = v133;
  v14 = v133 + 12;
  *((_QWORD *)&v134 + 1) = v133 + 12;
  memmove(v133, v80, 0xCu);
  *(_QWORD *)&v134 = v14;
  v81[0] = 0;
  v81[1] = 10;
  v81[2] = 11;
  v135 = 0;
  v136 = 0;
  *(_QWORD *)&v135 = operator_new(0xCu);
  *((_QWORD *)&v135 + 1) = v135;
  v15 = v135 + 12;
  v136 = v135 + 12;
  memmove((void *)v135, v81, 0xCu);
  *((_QWORD *)&v135 + 1) = v15;
  v82[0] = 1;
  v82[1] = 5;
  v82[2] = 9;
  v137 = nullptr;
  v138 = 0;
  v137 = (char *)operator_new(0xCu);
  *(_QWORD *)&v138 = v137;
  v16 = v137 + 12;
  *((_QWORD *)&v138 + 1) = v137 + 12;
  memmove(v137, v82, 0xCu);
  *(_QWORD *)&v138 = v16;
  v83[0] = 5;
  v83[1] = 11;
  v83[2] = 4;
  v139 = 0;
  v140 = 0;
  *(_QWORD *)&v139 = operator_new(0xCu);
  *((_QWORD *)&v139 + 1) = v139;
  v17 = v139 + 12;
  v140 = v139 + 12;
  memmove((void *)v139, v83, 0xCu);
  *((_QWORD *)&v139 + 1) = v17;
  v84[0] = 11;
  v84[1] = 10;
  v84[2] = 2;
  v141 = nullptr;
  v142 = 0;
  v141 = (char *)operator_new(0xCu);
  *(_QWORD *)&v142 = v141;
  v18 = v141 + 12;
  *((_QWORD *)&v142 + 1) = v141 + 12;
  memmove(v141, v84, 0xCu);
  *(_QWORD *)&v142 = v18;
  v85[0] = 10;
  v85[1] = 7;
  v85[2] = 6;
  v143 = 0;
  v144 = 0;
  *(_QWORD *)&v143 = operator_new(0xCu);
  *((_QWORD *)&v143 + 1) = v143;
  v19 = v143 + 12;
  v144 = v143 + 12;
  memmove((void *)v143, v85, 0xCu);
  *((_QWORD *)&v143 + 1) = v19;
  v86[0] = 7;
  v86[1] = 1;
  v86[2] = 8;
  v145 = nullptr;
  v146 = 0;
  v145 = (char *)operator_new(0xCu);
  *(_QWORD *)&v146 = v145;
  v20 = v145 + 12;
  *((_QWORD *)&v146 + 1) = v145 + 12;
  memmove(v145, v86, 0xCu);
  *(_QWORD *)&v146 = v20;
  v87[0] = 3;
  v87[1] = 9;
  v87[2] = 4;
  v147 = 0;
  v148 = 0;
  *(_QWORD *)&v147 = operator_new(0xCu);
  *((_QWORD *)&v147 + 1) = v147;
  v21 = v147 + 12;
  v148 = v147 + 12;
  memmove((void *)v147, v87, 0xCu);
  *((_QWORD *)&v147 + 1) = v21;
  v88[0] = 3;
  v88[1] = 4;
  v88[2] = 2;
  v149 = nullptr;
  v150 = 0;
  v149 = (char *)operator_new(0xCu);
  *(_QWORD *)&v150 = v149;
  v22 = v149 + 12;
  *((_QWORD *)&v150 + 1) = v149 + 12;
  memmove(v149, v88, 0xCu);
  *(_QWORD *)&v150 = v22;
  v89[0] = 3;
  v89[1] = 2;
  v89[2] = 6;
  v151 = 0;
  v152 = 0;
  *(_QWORD *)&v151 = operator_new(0xCu);
  *((_QWORD *)&v151 + 1) = v151;
  v23 = v151 + 12;
  v152 = v151 + 12;
  memmove((void *)v151, v89, 0xCu);
  *((_QWORD *)&v151 + 1) = v23;
  v60[0] = 3;
  v60[1] = 6;
  v60[2] = 8;
  v55 = v60;
  v56 = &v61;
  sub_1E5DCDEFE00(v153, &v55);
  v62[0] = 3;
  v62[1] = 8;
  v62[2] = 9;
  v55 = v62;
  v56 = (int *)&v63;
  sub_1E5DCDEFE00(v154, &v55);
  v64[0] = 4;
  v64[1] = 9;
  v64[2] = 5;
  v55 = v64;
  v56 = (int *)&v65;
  sub_1E5DCDEFE00(v155, &v55);
  v66[0] = 2;
  v66[1] = 4;
  v66[2] = 11;
  v55 = v66;
  v56 = (int *)&v67;
  sub_1E5DCDEFE00(v156, &v55);
  v68[0] = 6;
  v68[1] = 2;
  v68[2] = 10;
  v55 = v68;
  v56 = (int *)&v69;
  sub_1E5DCDEFE00(v157, &v55);
  v70[0] = 8;
  v70[1] = 6;
  v70[2] = 7;
  v55 = v70;
  v56 = (int *)&v71;
  sub_1E5DCDEFE00(v158, &v55);
  v72[0] = 9;
  v72[1] = 8;
  v72[2] = 1;
  v55 = v72;
  v56 = (int *)&v73;
  sub_1E5DCDEFE00(v159, &v55);
  v58 = 0;
  v59 = nullptr;
  v24 = (int *)operator_new(0x1E0u);
  *(_QWORD *)&v58 = v24;
  *((_QWORD *)&v58 + 1) = v24;
  v59 = v24 + 120;
  v76 = &v58;
  v25 = (LPVOID *)&v127;
  v55 = v24;
  v56 = v24;
  v57 = &v58;
  do
  {
    sub_1E5DCC2E340(v24, (__int64)v25);
    v24 += 6;
    v56 = v24;
    v25 += 3;
  }
  while ( v25 != &lpMem );
  *((_QWORD *)&v58 + 1) = v24;
  sub_1E5DD09C2C4(&v127, 24, 20, sub_1E5DCC2E330);
  v76 = *((__int128 **)&v58 + 1);
  v26 = (__int64 *)v58;
  if ( (_QWORD)v58 != *((_QWORD *)&v58 + 1) )
  {
    *(float *)&v55 = (float)v4 * 0.0039215689;
    *((float *)&v55 + 1) = (float)BYTE1(a4) * 0.0039215689;
    *(float *)&v56 = (float)BYTE2(a4) * 0.0039215689;
    *((float *)&v56 + 1) = (float)HIBYTE(a4) * 0.0039215689;
    v27 = sub_1E5DCDC7170((float *)&v55);
    do
    {
      v28 = 1;
      for ( i = 0; i < 12; i += 4 )
      {
        v30 = *v26;
        sub_1E5DCDE1050(v90, &v8[3 * *(int *)(*v26 + i)]);
        sub_1E5DCDE1050((float *)&v55, &v8[3 * *(int *)(v30 + 4LL * (v28 % 3))]);
        v31 = a1[2];
        v32 = v91 + v31;
        v33 = v90[1] + a1[1];
        v34 = *a1 + v90[0];
        v35 = (float)((float)((float)(v34 * *(float *)&dword_1E5DD3D4A08) + (float)(v33 * *(float *)&dword_1E5DD3D4A0C))
                    + (float)((float)(v91 + v31) * *(float *)&dword_1E5DD3D4A10))
            + *(float *)&dword_1E5DD3D4A14;
        if ( fabs(v35) >= 0.001 )
        {
          v38 = (float)((float)((float)(v33 * *(float *)&dword_1E5DD3D49DC) + (float)(v34 * *(float *)&dword_1E5DD3D49D8))
                      + (float)(v32 * *(float *)&dword_1E5DD3D49E0))
              + *(float *)&dword_1E5DD3D49E4;
          v39 = (float)((float)((float)(v33 * *(float *)&dword_1E5DD3D49EC) + (float)(v34 * *(float *)&dword_1E5DD3D49E8))
                      + (float)(v32 * *(float *)&dword_1E5DD3D49F0))
              + *(float *)&dword_1E5DD3D49F4;
          if ( v35 < 0.0 )
            v35 = -v35;
          v37 = v39 / v35;
          v36 = v38 / v35;
        }
        else
        {
          v36 = 0.0;
          v37 = 0.0;
        }
        v40 = dword_1E5DD3D4A5C;
        v41 = (float)((float)(v36 * (float)dword_1E5DD3D4A5C) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
        v42 = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v37 * (float)dword_1E5DD3D4A60) * 0.5);
        v43 = *(float *)&v56 + v31;
        v44 = *((float *)&v55 + 1) + a1[1];
        v45 = *(float *)&v55 + *a1;
        v46 = (float)((float)((float)(v45 * *(float *)&dword_1E5DD3D4A08) + (float)(v44 * *(float *)&dword_1E5DD3D4A0C))
                    + (float)(v43 * *(float *)&dword_1E5DD3D4A10))
            + *(float *)&dword_1E5DD3D4A14;
        if ( fabs(v46) >= 0.001 )
        {
          v49 = (float)((float)((float)(v44 * *(float *)&dword_1E5DD3D49DC) + (float)(v45 * *(float *)&dword_1E5DD3D49D8))
                      + (float)(v43 * *(float *)&dword_1E5DD3D49E0))
              + *(float *)&dword_1E5DD3D49E4;
          v50 = (float)((float)((float)(v44 * *(float *)&dword_1E5DD3D49EC) + (float)(v45 * *(float *)&dword_1E5DD3D49E8))
                      + (float)(v43 * *(float *)&dword_1E5DD3D49F0))
              + *(float *)&dword_1E5DD3D49F4;
          if ( v46 < 0.0 )
            v46 = -v46;
          v48 = v50 / v46;
          v47 = v49 / v46;
        }
        else
        {
          v47 = 0.0;
          v48 = 0.0;
        }
        v51 = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v48 * (float)dword_1E5DD3D4A60) * 0.5);
        v52 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v74[0] = (float)((float)(v47 * (float)v40) * 0.5) + (float)((float)v40 * 0.5);
        v74[1] = v51;
        *(float *)v75 = v41;
        *(float *)&v75[1] = v42;
        sub_1E5DCDF9D50(
          *(_QWORD *)(*(_QWORD *)(v52 + 16456) + 664LL),
          (unsigned int)v75,
          (unsigned int)v74,
          v27,
          1065353216);
        ++v28;
      }
      v26 += 3;
    }
    while ( v26 != (__int64 *)v76 );
  }
  result = sub_1E5DCDF0DF0(&v58);
  if ( v8 )
  {
    v54 = v8;
    if ( (unsigned __int64)(4 * ((v162 - (__int64)v8) >> 2)) >= 0x1000 )
    {
      v8 = *((float **)v8 - 1);
      if ( (unsigned __int64)((char *)v54 - (char *)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v8);
  }
  return result;
}

