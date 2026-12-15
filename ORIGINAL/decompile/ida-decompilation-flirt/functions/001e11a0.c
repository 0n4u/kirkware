// RVA 0x1E11A0  EA 0x1E5DCDE11A0  size 3750
// name sub_1E5DCDE11A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE11A0(float *a1, float a2, float a3, int a4)
{
  unsigned __int8 v4; // bl
  float v6; // xmm3_4
  float *v7; // r15
  float *v8; // rdx
  float *v9; // rcx
  __int64 v10; // rdi
  char *v11; // rdi
  __int64 v12; // rdi
  char *v13; // rdi
  __int64 v14; // rdi
  char *v15; // rdi
  __int64 v16; // rdi
  char *v17; // rdi
  __int64 v18; // rdi
  char *v19; // rdi
  __int64 v20; // rdi
  char *v21; // rdi
  __int64 v22; // rdi
  int *v23; // rdi
  LPVOID *v24; // rsi
  __int64 *v25; // r12
  int v26; // r13d
  int v27; // esi
  __int64 i; // rdi
  __int64 v29; // rbx
  float v30; // xmm9_4
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm7_4
  float v34; // xmm3_4
  float v35; // xmm4_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  float v38; // xmm2_4
  int v39; // eax
  float v40; // xmm4_4
  float v41; // xmm7_4
  float v42; // xmm8_4
  float v43; // xmm3_4
  float v44; // xmm9_4
  float v45; // xmm5_4
  float v46; // xmm2_4
  float v47; // xmm3_4
  float v48; // xmm2_4
  float v49; // xmm3_4
  float v50; // xmm1_4
  __int64 v51; // rcx
  __int64 result; // rax
  float *v53; // rax
  int *v54; // [rsp+38h] [rbp-D0h] BYREF
  int *v55; // [rsp+40h] [rbp-C8h]
  __int128 *v56; // [rsp+48h] [rbp-C0h]
  __int128 v57; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v58; // [rsp+68h] [rbp-A0h]
  _DWORD v59[3]; // [rsp+70h] [rbp-98h] BYREF
  int v60; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v61[3]; // [rsp+80h] [rbp-88h] BYREF
  char v62; // [rsp+8Ch] [rbp-7Ch] BYREF
  _DWORD v63[3]; // [rsp+90h] [rbp-78h] BYREF
  char v64; // [rsp+9Ch] [rbp-6Ch] BYREF
  _DWORD v65[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v66; // [rsp+ACh] [rbp-5Ch] BYREF
  _DWORD v67[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v68; // [rsp+BCh] [rbp-4Ch] BYREF
  _DWORD v69[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v70; // [rsp+CCh] [rbp-3Ch] BYREF
  _DWORD v71[3]; // [rsp+D0h] [rbp-38h] BYREF
  char v72; // [rsp+DCh] [rbp-2Ch] BYREF
  float v73[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v74[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v75; // [rsp+F0h] [rbp-18h]
  _DWORD Src[3]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v77[3]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v78[3]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v79[3]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD v80[3]; // [rsp+138h] [rbp+30h] BYREF
  _DWORD v81[3]; // [rsp+148h] [rbp+40h] BYREF
  _DWORD v82[3]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v83[3]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD v84[3]; // [rsp+178h] [rbp+70h] BYREF
  _DWORD v85[3]; // [rsp+188h] [rbp+80h] BYREF
  _DWORD v86[3]; // [rsp+198h] [rbp+90h] BYREF
  _DWORD v87[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  _DWORD v88[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  float v89[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  float v90; // [rsp+1D0h] [rbp+C8h]
  int v91; // [rsp+1D8h] [rbp+D0h] BYREF
  float v92; // [rsp+1DCh] [rbp+D4h]
  int v93; // [rsp+1E0h] [rbp+D8h]
  int v94; // [rsp+1E4h] [rbp+DCh]
  float v95; // [rsp+1E8h] [rbp+E0h]
  int v96; // [rsp+1ECh] [rbp+E4h]
  int v97; // [rsp+1F0h] [rbp+E8h]
  float v98; // [rsp+1F4h] [rbp+ECh]
  int v99; // [rsp+1F8h] [rbp+F0h]
  int v100; // [rsp+1FCh] [rbp+F4h]
  float v101; // [rsp+200h] [rbp+F8h]
  __int64 v102; // [rsp+204h] [rbp+FCh]
  int v103; // [rsp+20Ch] [rbp+104h]
  float v104; // [rsp+210h] [rbp+108h]
  int v105; // [rsp+214h] [rbp+10Ch]
  int v106; // [rsp+218h] [rbp+110h]
  float v107; // [rsp+21Ch] [rbp+114h]
  int v108; // [rsp+220h] [rbp+118h]
  int v109; // [rsp+224h] [rbp+11Ch]
  float v110; // [rsp+228h] [rbp+120h]
  int v111; // [rsp+22Ch] [rbp+124h]
  int v112; // [rsp+230h] [rbp+128h]
  float v113; // [rsp+234h] [rbp+12Ch]
  float v114; // [rsp+238h] [rbp+130h]
  int v115; // [rsp+23Ch] [rbp+134h]
  int v116; // [rsp+240h] [rbp+138h]
  float v117; // [rsp+244h] [rbp+13Ch]
  int v118; // [rsp+248h] [rbp+140h]
  int v119; // [rsp+24Ch] [rbp+144h]
  float v120; // [rsp+250h] [rbp+148h]
  int v121; // [rsp+254h] [rbp+14Ch]
  int v122; // [rsp+258h] [rbp+150h]
  float v123; // [rsp+25Ch] [rbp+154h]
  int v124; // [rsp+260h] [rbp+158h]
  int v125; // [rsp+264h] [rbp+15Ch]
  __int128 v126; // [rsp+268h] [rbp+160h] BYREF
  __int64 v127; // [rsp+278h] [rbp+170h]
  char *v128; // [rsp+280h] [rbp+178h]
  __int128 v129; // [rsp+288h] [rbp+180h]
  __int128 v130; // [rsp+298h] [rbp+190h]
  __int64 v131; // [rsp+2A8h] [rbp+1A0h]
  char *v132; // [rsp+2B0h] [rbp+1A8h]
  __int128 v133; // [rsp+2B8h] [rbp+1B0h]
  __int128 v134; // [rsp+2C8h] [rbp+1C0h]
  __int64 v135; // [rsp+2D8h] [rbp+1D0h]
  char *v136; // [rsp+2E0h] [rbp+1D8h]
  __int128 v137; // [rsp+2E8h] [rbp+1E0h]
  __int128 v138; // [rsp+2F8h] [rbp+1F0h]
  __int64 v139; // [rsp+308h] [rbp+200h]
  char *v140; // [rsp+310h] [rbp+208h]
  __int128 v141; // [rsp+318h] [rbp+210h]
  __int128 v142; // [rsp+328h] [rbp+220h]
  __int64 v143; // [rsp+338h] [rbp+230h]
  char *v144; // [rsp+340h] [rbp+238h]
  __int128 v145; // [rsp+348h] [rbp+240h]
  __int128 v146; // [rsp+358h] [rbp+250h]
  __int64 v147; // [rsp+368h] [rbp+260h]
  char *v148; // [rsp+370h] [rbp+268h]
  __int128 v149; // [rsp+378h] [rbp+270h]
  __int128 v150; // [rsp+388h] [rbp+280h]
  __int64 v151; // [rsp+398h] [rbp+290h]
  char v152[24]; // [rsp+3A0h] [rbp+298h] BYREF
  char v153[24]; // [rsp+3B8h] [rbp+2B0h] BYREF
  char v154[24]; // [rsp+3D0h] [rbp+2C8h] BYREF
  char v155[24]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v156[24]; // [rsp+400h] [rbp+2F8h] BYREF
  char v157[24]; // [rsp+418h] [rbp+310h] BYREF
  char v158[24]; // [rsp+430h] [rbp+328h] BYREF
  LPVOID lpMem; // [rsp+448h] [rbp+340h] BYREF
  float *v160; // [rsp+450h] [rbp+348h]
  __int64 v161; // [rsp+458h] [rbp+350h]

  v4 = a4;
  if ( 0.0 > 5.0 )
    v6 = sqrtf(5.0);
  else
    v6 = fsqrt(5.0);
  v91 = -1082130432;
  v92 = (float)(v6 + 1.0) * 0.5;
  v93 = 0;
  v94 = 1065353216;
  v95 = v92;
  v96 = 0;
  v97 = -1082130432;
  v98 = -v92;
  v99 = 0;
  v100 = 1065353216;
  v101 = -v92;
  v102 = 0;
  v103 = -1082130432;
  v104 = v92;
  v105 = 0;
  v106 = 1065353216;
  v107 = v92;
  v108 = 0;
  v109 = -1082130432;
  v110 = -v92;
  v111 = 0;
  v112 = 1065353216;
  v113 = -v92;
  v114 = v92;
  v115 = 0;
  v116 = -1082130432;
  v117 = v92;
  v118 = 0;
  v119 = 1065353216;
  v120 = -v92;
  v121 = 0;
  v122 = -1082130432;
  v123 = -v92;
  v124 = 0;
  v125 = 1065353216;
  v54 = &v91;
  v55 = (int *)&v126;
  sub_1E5DCDF0150(&lpMem, &v54);
  v7 = (float *)lpMem;
  v8 = v160;
  if ( lpMem != v160 )
  {
    v9 = (float *)((char *)lpMem + 8);
    do
    {
      *(v9 - 2) = a2 * *(v9 - 2);
      *(v9 - 1) = a2 * *(v9 - 1);
      *v9 = a2 * *v9;
      v9 += 3;
    }
    while ( v9 - 2 != v8 );
  }
  flt_1E5DD76BD68 = flt_1E5DD76BD68 + (float)(a3 * 0.5);
  flt_1E5DD76BD6C = flt_1E5DD76BD6C + (float)(a3 * 0.5);
  flt_1E5DD76BD70 = flt_1E5DD76BD70 + (float)(a3 * 0.5);
  Src[0] = 0;
  Src[1] = 11;
  Src[2] = 5;
  v126 = 0;
  v127 = 0;
  *(_QWORD *)&v126 = sub_1E5DCC108E0(0xCu);
  v10 = v126 + 12;
  v127 = v126 + 12;
  memcpy((void *)v126, Src, 0xCu);
  *((_QWORD *)&v126 + 1) = v10;
  v77[0] = 0;
  v77[1] = 5;
  v77[2] = 1;
  v128 = nullptr;
  v129 = 0;
  v128 = (char *)sub_1E5DCC108E0(0xCu);
  v11 = v128 + 12;
  *((_QWORD *)&v129 + 1) = v128 + 12;
  memcpy(v128, v77, 0xCu);
  *(_QWORD *)&v129 = v11;
  v78[0] = 0;
  v78[1] = 1;
  v78[2] = 7;
  v130 = 0;
  v131 = 0;
  *(_QWORD *)&v130 = sub_1E5DCC108E0(0xCu);
  v12 = v130 + 12;
  v131 = v130 + 12;
  memcpy((void *)v130, v78, 0xCu);
  *((_QWORD *)&v130 + 1) = v12;
  v79[0] = 0;
  v79[1] = 7;
  v79[2] = 10;
  v132 = nullptr;
  v133 = 0;
  v132 = (char *)sub_1E5DCC108E0(0xCu);
  v13 = v132 + 12;
  *((_QWORD *)&v133 + 1) = v132 + 12;
  memcpy(v132, v79, 0xCu);
  *(_QWORD *)&v133 = v13;
  v80[0] = 0;
  v80[1] = 10;
  v80[2] = 11;
  v134 = 0;
  v135 = 0;
  *(_QWORD *)&v134 = sub_1E5DCC108E0(0xCu);
  v14 = v134 + 12;
  v135 = v134 + 12;
  memcpy((void *)v134, v80, 0xCu);
  *((_QWORD *)&v134 + 1) = v14;
  v81[0] = 1;
  v81[1] = 5;
  v81[2] = 9;
  v136 = nullptr;
  v137 = 0;
  v136 = (char *)sub_1E5DCC108E0(0xCu);
  v15 = v136 + 12;
  *((_QWORD *)&v137 + 1) = v136 + 12;
  memcpy(v136, v81, 0xCu);
  *(_QWORD *)&v137 = v15;
  v82[0] = 5;
  v82[1] = 11;
  v82[2] = 4;
  v138 = 0;
  v139 = 0;
  *(_QWORD *)&v138 = sub_1E5DCC108E0(0xCu);
  v16 = v138 + 12;
  v139 = v138 + 12;
  memcpy((void *)v138, v82, 0xCu);
  *((_QWORD *)&v138 + 1) = v16;
  v83[0] = 11;
  v83[1] = 10;
  v83[2] = 2;
  v140 = nullptr;
  v141 = 0;
  v140 = (char *)sub_1E5DCC108E0(0xCu);
  v17 = v140 + 12;
  *((_QWORD *)&v141 + 1) = v140 + 12;
  memcpy(v140, v83, 0xCu);
  *(_QWORD *)&v141 = v17;
  v84[0] = 10;
  v84[1] = 7;
  v84[2] = 6;
  v142 = 0;
  v143 = 0;
  *(_QWORD *)&v142 = sub_1E5DCC108E0(0xCu);
  v18 = v142 + 12;
  v143 = v142 + 12;
  memcpy((void *)v142, v84, 0xCu);
  *((_QWORD *)&v142 + 1) = v18;
  v85[0] = 7;
  v85[1] = 1;
  v85[2] = 8;
  v144 = nullptr;
  v145 = 0;
  v144 = (char *)sub_1E5DCC108E0(0xCu);
  v19 = v144 + 12;
  *((_QWORD *)&v145 + 1) = v144 + 12;
  memcpy(v144, v85, 0xCu);
  *(_QWORD *)&v145 = v19;
  v86[0] = 3;
  v86[1] = 9;
  v86[2] = 4;
  v146 = 0;
  v147 = 0;
  *(_QWORD *)&v146 = sub_1E5DCC108E0(0xCu);
  v20 = v146 + 12;
  v147 = v146 + 12;
  memcpy((void *)v146, v86, 0xCu);
  *((_QWORD *)&v146 + 1) = v20;
  v87[0] = 3;
  v87[1] = 4;
  v87[2] = 2;
  v148 = nullptr;
  v149 = 0;
  v148 = (char *)sub_1E5DCC108E0(0xCu);
  v21 = v148 + 12;
  *((_QWORD *)&v149 + 1) = v148 + 12;
  memcpy(v148, v87, 0xCu);
  *(_QWORD *)&v149 = v21;
  v88[0] = 3;
  v88[1] = 2;
  v88[2] = 6;
  v150 = 0;
  v151 = 0;
  *(_QWORD *)&v150 = sub_1E5DCC108E0(0xCu);
  v22 = v150 + 12;
  v151 = v150 + 12;
  memcpy((void *)v150, v88, 0xCu);
  *((_QWORD *)&v150 + 1) = v22;
  v59[0] = 3;
  v59[1] = 6;
  v59[2] = 8;
  v54 = v59;
  v55 = &v60;
  sub_1E5DCDEFE00(v152, &v54);
  v61[0] = 3;
  v61[1] = 8;
  v61[2] = 9;
  v54 = v61;
  v55 = (int *)&v62;
  sub_1E5DCDEFE00(v153, &v54);
  v63[0] = 4;
  v63[1] = 9;
  v63[2] = 5;
  v54 = v63;
  v55 = (int *)&v64;
  sub_1E5DCDEFE00(v154, &v54);
  v65[0] = 2;
  v65[1] = 4;
  v65[2] = 11;
  v54 = v65;
  v55 = (int *)&v66;
  sub_1E5DCDEFE00(v155, &v54);
  v67[0] = 6;
  v67[1] = 2;
  v67[2] = 10;
  v54 = v67;
  v55 = (int *)&v68;
  sub_1E5DCDEFE00(v156, &v54);
  v69[0] = 8;
  v69[1] = 6;
  v69[2] = 7;
  v54 = v69;
  v55 = (int *)&v70;
  sub_1E5DCDEFE00(v157, &v54);
  v71[0] = 9;
  v71[1] = 8;
  v71[2] = 1;
  v54 = v71;
  v55 = (int *)&v72;
  sub_1E5DCDEFE00(v158, &v54);
  v57 = 0;
  v58 = nullptr;
  v23 = (int *)sub_1E5DCC108E0(0x1E0u);
  *(_QWORD *)&v57 = v23;
  *((_QWORD *)&v57 + 1) = v23;
  v58 = v23 + 120;
  v75 = &v57;
  v24 = (LPVOID *)&v126;
  v54 = v23;
  v55 = v23;
  v56 = &v57;
  do
  {
    sub_1E5DCC2E340(v23, (__int64)v24);
    v23 += 6;
    v55 = v23;
    v24 += 3;
  }
  while ( v24 != &lpMem );
  *((_QWORD *)&v57 + 1) = v23;
  `eh vector destructor iterator'(&v126, 0x18u, 0x14u, (void (*)(void *))sub_1E5DCC2E330);
  v75 = *((__int128 **)&v57 + 1);
  v25 = (__int64 *)v57;
  if ( (_QWORD)v57 != *((_QWORD *)&v57 + 1) )
  {
    *(float *)&v54 = (float)v4 * 0.0039215689;
    *((float *)&v54 + 1) = (float)BYTE1(a4) * 0.0039215689;
    *(float *)&v55 = (float)BYTE2(a4) * 0.0039215689;
    *((float *)&v55 + 1) = (float)HIBYTE(a4) * 0.0039215689;
    v26 = sub_1E5DCDC7170((float *)&v54);
    do
    {
      v27 = 1;
      for ( i = 0; i < 12; i += 4 )
      {
        v29 = *v25;
        sub_1E5DCDE1050(v89, &v7[3 * *(int *)(*v25 + i)]);
        sub_1E5DCDE1050((float *)&v54, &v7[3 * *(int *)(v29 + 4LL * (v27 % 3))]);
        v30 = a1[2];
        v31 = v90 + v30;
        v32 = v89[1] + a1[1];
        v33 = *a1 + v89[0];
        v34 = (float)((float)((float)(v33 * *(float *)&dword_1E5DD3D4A08) + (float)(v32 * *(float *)&dword_1E5DD3D4A0C))
                    + (float)((float)(v90 + v30) * *(float *)&dword_1E5DD3D4A10))
            + *(float *)&dword_1E5DD3D4A14;
        if ( fabs(v34) >= 0.001 )
        {
          v37 = (float)((float)((float)(v32 * *(float *)&dword_1E5DD3D49DC) + (float)(v33 * *(float *)&dword_1E5DD3D49D8))
                      + (float)(v31 * *(float *)&dword_1E5DD3D49E0))
              + *(float *)&dword_1E5DD3D49E4;
          v38 = (float)((float)((float)(v32 * *(float *)&dword_1E5DD3D49EC) + (float)(v33 * *(float *)&dword_1E5DD3D49E8))
                      + (float)(v31 * *(float *)&dword_1E5DD3D49F0))
              + *(float *)&dword_1E5DD3D49F4;
          if ( v34 < 0.0 )
            v34 = -v34;
          v36 = v38 / v34;
          v35 = v37 / v34;
        }
        else
        {
          v35 = 0.0;
          v36 = 0.0;
        }
        v39 = dword_1E5DD3D4A5C;
        v40 = (float)((float)(v35 * (float)dword_1E5DD3D4A5C) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
        v41 = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v36 * (float)dword_1E5DD3D4A60) * 0.5);
        v42 = *(float *)&v55 + v30;
        v43 = *((float *)&v54 + 1) + a1[1];
        v44 = *(float *)&v54 + *a1;
        v45 = (float)((float)((float)(v44 * *(float *)&dword_1E5DD3D4A08) + (float)(v43 * *(float *)&dword_1E5DD3D4A0C))
                    + (float)(v42 * *(float *)&dword_1E5DD3D4A10))
            + *(float *)&dword_1E5DD3D4A14;
        if ( fabs(v45) >= 0.001 )
        {
          v48 = (float)((float)((float)(v43 * *(float *)&dword_1E5DD3D49DC) + (float)(v44 * *(float *)&dword_1E5DD3D49D8))
                      + (float)(v42 * *(float *)&dword_1E5DD3D49E0))
              + *(float *)&dword_1E5DD3D49E4;
          v49 = (float)((float)((float)(v43 * *(float *)&dword_1E5DD3D49EC) + (float)(v44 * *(float *)&dword_1E5DD3D49E8))
                      + (float)(v42 * *(float *)&dword_1E5DD3D49F0))
              + *(float *)&dword_1E5DD3D49F4;
          if ( v45 < 0.0 )
            v45 = -v45;
          v47 = v49 / v45;
          v46 = v48 / v45;
        }
        else
        {
          v46 = 0.0;
          v47 = 0.0;
        }
        v50 = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v47 * (float)dword_1E5DD3D4A60) * 0.5);
        v51 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v73[0] = (float)((float)(v46 * (float)v39) * 0.5) + (float)((float)v39 * 0.5);
        v73[1] = v50;
        *(float *)v74 = v40;
        *(float *)&v74[1] = v41;
        sub_1E5DCDF9D50(
          *(_QWORD *)(*(_QWORD *)(v51 + 16456) + 664LL),
          (unsigned int)v74,
          (unsigned int)v73,
          v26,
          1065353216);
        ++v27;
      }
      v25 += 3;
    }
    while ( v25 != (__int64 *)v75 );
  }
  result = sub_1E5DCDF0DF0(&v57);
  if ( v7 )
  {
    v53 = v7;
    if ( (unsigned __int64)(4 * ((v161 - (__int64)v7) >> 2)) >= 0x1000 )
    {
      v7 = *((float **)v7 - 1);
      if ( (unsigned __int64)((char *)v53 - (char *)v7 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    return j_j_j__free_base(v7);
  }
  return result;
}

