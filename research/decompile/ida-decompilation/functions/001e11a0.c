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
  unsigned __int64 v12; // rdi
  __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  __int64 v23; // rdi
  unsigned __int64 *v24; // rdi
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
  __int64 v55; // [rsp+28h] [rbp-E0h]
  __int64 v56; // [rsp+30h] [rbp-D8h]
  int *v57; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 *v58; // [rsp+40h] [rbp-C8h]
  __int128 *v59; // [rsp+48h] [rbp-C0h]
  __int128 v60; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 *v61; // [rsp+68h] [rbp-A0h]
  _DWORD v62[3]; // [rsp+70h] [rbp-98h] BYREF
  int v63; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v64[3]; // [rsp+80h] [rbp-88h] BYREF
  char v65; // [rsp+8Ch] [rbp-7Ch] BYREF
  _DWORD v66[3]; // [rsp+90h] [rbp-78h] BYREF
  char v67; // [rsp+9Ch] [rbp-6Ch] BYREF
  _DWORD v68[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v69; // [rsp+ACh] [rbp-5Ch] BYREF
  _DWORD v70[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v71; // [rsp+BCh] [rbp-4Ch] BYREF
  _DWORD v72[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v73; // [rsp+CCh] [rbp-3Ch] BYREF
  _DWORD v74[3]; // [rsp+D0h] [rbp-38h] BYREF
  char v75; // [rsp+DCh] [rbp-2Ch] BYREF
  float v76[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v77[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v78; // [rsp+F0h] [rbp-18h]
  _DWORD v79[4]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v80[4]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v81[4]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v82[4]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD v83[4]; // [rsp+138h] [rbp+30h] BYREF
  _DWORD v84[4]; // [rsp+148h] [rbp+40h] BYREF
  _DWORD v85[4]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v86[4]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD v87[4]; // [rsp+178h] [rbp+70h] BYREF
  _DWORD v88[4]; // [rsp+188h] [rbp+80h] BYREF
  _DWORD v89[4]; // [rsp+198h] [rbp+90h] BYREF
  _DWORD v90[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _DWORD v91[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  float v92[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  float v93; // [rsp+1D0h] [rbp+C8h]
  int v94; // [rsp+1D8h] [rbp+D0h] BYREF
  float v95; // [rsp+1DCh] [rbp+D4h]
  int v96; // [rsp+1E0h] [rbp+D8h]
  int v97; // [rsp+1E4h] [rbp+DCh]
  float v98; // [rsp+1E8h] [rbp+E0h]
  int v99; // [rsp+1ECh] [rbp+E4h]
  int v100; // [rsp+1F0h] [rbp+E8h]
  float v101; // [rsp+1F4h] [rbp+ECh]
  int v102; // [rsp+1F8h] [rbp+F0h]
  int v103; // [rsp+1FCh] [rbp+F4h]
  float v104; // [rsp+200h] [rbp+F8h]
  __int64 v105; // [rsp+204h] [rbp+FCh]
  int v106; // [rsp+20Ch] [rbp+104h]
  float v107; // [rsp+210h] [rbp+108h]
  int v108; // [rsp+214h] [rbp+10Ch]
  int v109; // [rsp+218h] [rbp+110h]
  float v110; // [rsp+21Ch] [rbp+114h]
  int v111; // [rsp+220h] [rbp+118h]
  int v112; // [rsp+224h] [rbp+11Ch]
  float v113; // [rsp+228h] [rbp+120h]
  int v114; // [rsp+22Ch] [rbp+124h]
  int v115; // [rsp+230h] [rbp+128h]
  float v116; // [rsp+234h] [rbp+12Ch]
  float v117; // [rsp+238h] [rbp+130h]
  int v118; // [rsp+23Ch] [rbp+134h]
  int v119; // [rsp+240h] [rbp+138h]
  float v120; // [rsp+244h] [rbp+13Ch]
  int v121; // [rsp+248h] [rbp+140h]
  int v122; // [rsp+24Ch] [rbp+144h]
  float v123; // [rsp+250h] [rbp+148h]
  int v124; // [rsp+254h] [rbp+14Ch]
  int v125; // [rsp+258h] [rbp+150h]
  float v126; // [rsp+25Ch] [rbp+154h]
  int v127; // [rsp+260h] [rbp+158h]
  int v128; // [rsp+264h] [rbp+15Ch]
  __int128 v129; // [rsp+268h] [rbp+160h] BYREF
  __int64 v130; // [rsp+278h] [rbp+170h]
  unsigned __int64 v131; // [rsp+280h] [rbp+178h]
  __int128 v132; // [rsp+288h] [rbp+180h]
  __int128 v133; // [rsp+298h] [rbp+190h]
  __int64 v134; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v135; // [rsp+2B0h] [rbp+1A8h]
  __int128 v136; // [rsp+2B8h] [rbp+1B0h]
  __int128 v137; // [rsp+2C8h] [rbp+1C0h]
  __int64 v138; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v139; // [rsp+2E0h] [rbp+1D8h]
  __int128 v140; // [rsp+2E8h] [rbp+1E0h]
  __int128 v141; // [rsp+2F8h] [rbp+1F0h]
  __int64 v142; // [rsp+308h] [rbp+200h]
  unsigned __int64 v143; // [rsp+310h] [rbp+208h]
  __int128 v144; // [rsp+318h] [rbp+210h]
  __int128 v145; // [rsp+328h] [rbp+220h]
  __int64 v146; // [rsp+338h] [rbp+230h]
  unsigned __int64 v147; // [rsp+340h] [rbp+238h]
  __int128 v148; // [rsp+348h] [rbp+240h]
  __int128 v149; // [rsp+358h] [rbp+250h]
  __int64 v150; // [rsp+368h] [rbp+260h]
  unsigned __int64 v151; // [rsp+370h] [rbp+268h]
  __int128 v152; // [rsp+378h] [rbp+270h]
  __int128 v153; // [rsp+388h] [rbp+280h]
  __int64 v154; // [rsp+398h] [rbp+290h]
  char v155[24]; // [rsp+3A0h] [rbp+298h] BYREF
  char v156[24]; // [rsp+3B8h] [rbp+2B0h] BYREF
  char v157[24]; // [rsp+3D0h] [rbp+2C8h] BYREF
  char v158[24]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v159[24]; // [rsp+400h] [rbp+2F8h] BYREF
  char v160[24]; // [rsp+418h] [rbp+310h] BYREF
  char v161[24]; // [rsp+430h] [rbp+328h] BYREF
  LPVOID lpMem; // [rsp+448h] [rbp+340h] BYREF
  float *v163; // [rsp+450h] [rbp+348h]
  __int64 v164; // [rsp+458h] [rbp+350h]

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
  v94 = -1082130432;
  v95 = (float)(v6 + 1.0) * 0.5;
  v96 = 0;
  v97 = 1065353216;
  v98 = v95;
  v99 = 0;
  v100 = -1082130432;
  v101 = -v95;
  v102 = 0;
  v103 = 1065353216;
  v104 = -v95;
  v105 = 0;
  v106 = -1082130432;
  v107 = v95;
  v108 = 0;
  v109 = 1065353216;
  v110 = v95;
  v111 = 0;
  v112 = -1082130432;
  v113 = -v95;
  v114 = 0;
  v115 = 1065353216;
  v116 = -v95;
  v117 = v95;
  v118 = 0;
  v119 = -1082130432;
  v120 = v95;
  v121 = 0;
  v122 = 1065353216;
  v123 = -v95;
  v124 = 0;
  v125 = -1082130432;
  v126 = -v95;
  v127 = 0;
  v128 = 1065353216;
  v57 = &v94;
  v58 = (unsigned __int64 *)&v129;
  sub_1E5DCDF0150(&lpMem, &v57);
  v8 = (float *)lpMem;
  v9 = v163;
  if ( lpMem != v163 )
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
  v79[0] = 0;
  v79[1] = 11;
  v79[2] = 5;
  v129 = 0;
  v130 = 0;
  *(_QWORD *)&v129 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v129 + 1) = v129;
  v11 = v129 + 12;
  v130 = v129 + 12;
  sub_1E5DD16B4D0(v129, v79, 12);
  *((_QWORD *)&v129 + 1) = v11;
  v80[0] = 0;
  v80[1] = 5;
  v80[2] = 1;
  v131 = 0;
  v132 = 0;
  v131 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v132 = v131;
  v12 = v131 + 12;
  *((_QWORD *)&v132 + 1) = v131 + 12;
  sub_1E5DD16B4D0(v131, v80, 12);
  *(_QWORD *)&v132 = v12;
  v81[0] = 0;
  v81[1] = 1;
  v81[2] = 7;
  v133 = 0;
  v134 = 0;
  *(_QWORD *)&v133 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v133 + 1) = v133;
  v13 = v133 + 12;
  v134 = v133 + 12;
  sub_1E5DD16B4D0(v133, v81, 12);
  *((_QWORD *)&v133 + 1) = v13;
  v82[0] = 0;
  v82[1] = 7;
  v82[2] = 10;
  v135 = 0;
  v136 = 0;
  v135 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v136 = v135;
  v14 = v135 + 12;
  *((_QWORD *)&v136 + 1) = v135 + 12;
  sub_1E5DD16B4D0(v135, v82, 12);
  *(_QWORD *)&v136 = v14;
  v83[0] = 0;
  v83[1] = 10;
  v83[2] = 11;
  v137 = 0;
  v138 = 0;
  *(_QWORD *)&v137 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v137 + 1) = v137;
  v15 = v137 + 12;
  v138 = v137 + 12;
  sub_1E5DD16B4D0(v137, v83, 12);
  *((_QWORD *)&v137 + 1) = v15;
  v84[0] = 1;
  v84[1] = 5;
  v84[2] = 9;
  v139 = 0;
  v140 = 0;
  v139 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v140 = v139;
  v16 = v139 + 12;
  *((_QWORD *)&v140 + 1) = v139 + 12;
  sub_1E5DD16B4D0(v139, v84, 12);
  *(_QWORD *)&v140 = v16;
  v85[0] = 5;
  v85[1] = 11;
  v85[2] = 4;
  v141 = 0;
  v142 = 0;
  *(_QWORD *)&v141 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v141 + 1) = v141;
  v17 = v141 + 12;
  v142 = v141 + 12;
  sub_1E5DD16B4D0(v141, v85, 12);
  *((_QWORD *)&v141 + 1) = v17;
  v86[0] = 11;
  v86[1] = 10;
  v86[2] = 2;
  v143 = 0;
  v144 = 0;
  v143 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v144 = v143;
  v18 = v143 + 12;
  *((_QWORD *)&v144 + 1) = v143 + 12;
  sub_1E5DD16B4D0(v143, v86, 12);
  *(_QWORD *)&v144 = v18;
  v87[0] = 10;
  v87[1] = 7;
  v87[2] = 6;
  v145 = 0;
  v146 = 0;
  *(_QWORD *)&v145 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v145 + 1) = v145;
  v19 = v145 + 12;
  v146 = v145 + 12;
  sub_1E5DD16B4D0(v145, v87, 12);
  *((_QWORD *)&v145 + 1) = v19;
  v88[0] = 7;
  v88[1] = 1;
  v88[2] = 8;
  v147 = 0;
  v148 = 0;
  v147 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v148 = v147;
  v20 = v147 + 12;
  *((_QWORD *)&v148 + 1) = v147 + 12;
  sub_1E5DD16B4D0(v147, v88, 12);
  *(_QWORD *)&v148 = v20;
  v89[0] = 3;
  v89[1] = 9;
  v89[2] = 4;
  v149 = 0;
  v150 = 0;
  *(_QWORD *)&v149 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v149 + 1) = v149;
  v21 = v149 + 12;
  v150 = v149 + 12;
  sub_1E5DD16B4D0(v149, v89, 12);
  *((_QWORD *)&v149 + 1) = v21;
  v90[0] = 3;
  v90[1] = 4;
  v90[2] = 2;
  v151 = 0;
  v152 = 0;
  v151 = sub_1E5DCC108E0(0xCu);
  *(_QWORD *)&v152 = v151;
  v22 = v151 + 12;
  *((_QWORD *)&v152 + 1) = v151 + 12;
  sub_1E5DD16B4D0(v151, v90, 12);
  *(_QWORD *)&v152 = v22;
  v91[0] = 3;
  v91[1] = 2;
  v91[2] = 6;
  v153 = 0;
  v154 = 0;
  *(_QWORD *)&v153 = sub_1E5DCC108E0(0xCu);
  *((_QWORD *)&v153 + 1) = v153;
  v23 = v153 + 12;
  v154 = v153 + 12;
  sub_1E5DD16B4D0(v153, v91, 12);
  *((_QWORD *)&v153 + 1) = v23;
  v62[0] = 3;
  v62[1] = 6;
  v62[2] = 8;
  v57 = v62;
  v58 = (unsigned __int64 *)&v63;
  sub_1E5DCDEFE00(v155, &v57);
  v64[0] = 3;
  v64[1] = 8;
  v64[2] = 9;
  v57 = v64;
  v58 = (unsigned __int64 *)&v65;
  sub_1E5DCDEFE00(v156, &v57);
  v66[0] = 4;
  v66[1] = 9;
  v66[2] = 5;
  v57 = v66;
  v58 = (unsigned __int64 *)&v67;
  sub_1E5DCDEFE00(v157, &v57);
  v68[0] = 2;
  v68[1] = 4;
  v68[2] = 11;
  v57 = v68;
  v58 = (unsigned __int64 *)&v69;
  sub_1E5DCDEFE00(v158, &v57);
  v70[0] = 6;
  v70[1] = 2;
  v70[2] = 10;
  v57 = v70;
  v58 = (unsigned __int64 *)&v71;
  sub_1E5DCDEFE00(v159, &v57);
  v72[0] = 8;
  v72[1] = 6;
  v72[2] = 7;
  v57 = v72;
  v58 = (unsigned __int64 *)&v73;
  sub_1E5DCDEFE00(v160, &v57);
  v74[0] = 9;
  v74[1] = 8;
  v74[2] = 1;
  v57 = v74;
  v58 = (unsigned __int64 *)&v75;
  sub_1E5DCDEFE00(v161, &v57);
  v60 = 0;
  v61 = nullptr;
  v24 = (unsigned __int64 *)sub_1E5DCC108E0(0x1E0u);
  *(_QWORD *)&v60 = v24;
  *((_QWORD *)&v60 + 1) = v24;
  v61 = v24 + 60;
  v78 = &v60;
  v25 = (LPVOID *)&v129;
  v57 = (int *)v24;
  v58 = v24;
  v59 = &v60;
  do
  {
    sub_1E5DCC2E340(v24, v25);
    v24 += 3;
    v58 = v24;
    v25 += 3;
  }
  while ( v25 != &lpMem );
  *((_QWORD *)&v60 + 1) = v24;
  sub_1E5DD09C2C4(&v129, 24, 20, sub_1E5DCC2E330, v55, v56);
  v78 = *((__int128 **)&v60 + 1);
  v26 = (__int64 *)v60;
  if ( (_QWORD)v60 != *((_QWORD *)&v60 + 1) )
  {
    *(float *)&v57 = (float)v4 * 0.0039215689;
    *((float *)&v57 + 1) = (float)BYTE1(a4) * 0.0039215689;
    *(float *)&v58 = (float)BYTE2(a4) * 0.0039215689;
    *((float *)&v58 + 1) = (float)HIBYTE(a4) * 0.0039215689;
    v27 = sub_1E5DCDC7170((float *)&v57);
    do
    {
      v28 = 1;
      for ( i = 0; i < 12; i += 4 )
      {
        v30 = *v26;
        sub_1E5DCDE1050(v92, &v8[3 * *(int *)(*v26 + i)]);
        sub_1E5DCDE1050((float *)&v57, &v8[3 * *(int *)(v30 + 4LL * (v28 % 3))]);
        v31 = a1[2];
        v32 = v93 + v31;
        v33 = v92[1] + a1[1];
        v34 = *a1 + v92[0];
        v35 = (float)((float)((float)(v34 * *(float *)&dword_1E5DD3D4A08) + (float)(v33 * *(float *)&dword_1E5DD3D4A0C))
                    + (float)((float)(v93 + v31) * *(float *)&dword_1E5DD3D4A10))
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
        v43 = *(float *)&v58 + v31;
        v44 = *((float *)&v57 + 1) + a1[1];
        v45 = *(float *)&v57 + *a1;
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
        v76[0] = (float)((float)(v47 * (float)v40) * 0.5) + (float)((float)v40 * 0.5);
        v76[1] = v51;
        *(float *)v77 = v41;
        *(float *)&v77[1] = v42;
        sub_1E5DCDF9D50(
          *(_QWORD *)(*(_QWORD *)(v52 + 16456) + 664LL),
          (unsigned int)v77,
          (unsigned int)v76,
          v27,
          1065353216);
        ++v28;
      }
      v26 += 3;
    }
    while ( v26 != (__int64 *)v78 );
  }
  result = sub_1E5DCDF0DF0(&v60);
  if ( v8 )
  {
    v54 = v8;
    if ( (unsigned __int64)(4 * ((v164 - (__int64)v8) >> 2)) >= 0x1000 )
    {
      v8 = *((float **)v8 - 1);
      if ( (unsigned __int64)((char *)v54 - (char *)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCDE2045LL);
      }
    }
    return sub_1E5DD09C290(v8);
  }
  return result;
}

