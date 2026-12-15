// RVA 0xB40B0  EA 0x1E5DCCB40B0  size 5785
// name sub_1E5DCCB40B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCB40B0()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  float *v10; // rax
  float *v11; // rax
  float *v12; // rax
  float *v13; // rax
  float *v14; // rax
  unsigned __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  float *v25; // rax
  unsigned int v26; // eax
  float *v27; // rax
  float *v28; // rax
  float *v29; // rax
  float *v30; // rax
  float *v31; // rax
  float *v32; // rax
  int v33; // eax
  float *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v40; // [rsp+40h] [rbp-5E8h]
  bool v41; // [rsp+50h] [rbp-5D8h]
  _BYTE v42[3]; // [rsp+51h] [rbp-5D7h] BYREF
  float v43; // [rsp+54h] [rbp-5D4h]
  bool v44; // [rsp+58h] [rbp-5D0h]
  char v46; // [rsp+5Ah] [rbp-5CEh]
  __int64 v47; // [rsp+60h] [rbp-5C8h] BYREF
  float v48; // [rsp+68h] [rbp-5C0h]
  float v49; // [rsp+6Ch] [rbp-5BCh]
  float v50; // [rsp+70h] [rbp-5B8h]
  int v51; // [rsp+74h] [rbp-5B4h]
  __int64 v52; // [rsp+78h] [rbp-5B0h]
  unsigned int v53; // [rsp+80h] [rbp-5A8h]
  __int64 *v54; // [rsp+88h] [rbp-5A0h]
  float v55; // [rsp+90h] [rbp-598h] BYREF
  float v56; // [rsp+98h] [rbp-590h]
  int v57; // [rsp+9Ch] [rbp-58Ch]
  __int64 v58; // [rsp+A0h] [rbp-588h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-580h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-578h] BYREF
  __int64 *v61; // [rsp+B8h] [rbp-570h]
  __int128 v62; // [rsp+C0h] [rbp-568h] BYREF
  int v63; // [rsp+D0h] [rbp-558h] BYREF
  int v64; // [rsp+D4h] [rbp-554h]
  int v65; // [rsp+D8h] [rbp-550h]
  int v66; // [rsp+DCh] [rbp-54Ch]
  int v67; // [rsp+E0h] [rbp-548h]
  int v68; // [rsp+E4h] [rbp-544h]
  float v69; // [rsp+E8h] [rbp-540h] BYREF
  int v70; // [rsp+ECh] [rbp-53Ch] BYREF
  int v71; // [rsp+F0h] [rbp-538h] BYREF
  int v72; // [rsp+F4h] [rbp-534h] BYREF
  int v73; // [rsp+F8h] [rbp-530h] BYREF
  int v74; // [rsp+FCh] [rbp-52Ch] BYREF
  _QWORD *v75; // [rsp+100h] [rbp-528h] BYREF
  float v76; // [rsp+108h] [rbp-520h] BYREF
  __int64 v77; // [rsp+110h] [rbp-518h]
  _QWORD *v78; // [rsp+118h] [rbp-510h]
  __int64 v79; // [rsp+120h] [rbp-508h] BYREF
  __int64 v80; // [rsp+128h] [rbp-500h] BYREF
  __int64 v81; // [rsp+130h] [rbp-4F8h] BYREF
  _BYTE *v82; // [rsp+138h] [rbp-4F0h]
  unsigned int *v83; // [rsp+140h] [rbp-4E8h]
  _QWORD *v84; // [rsp+148h] [rbp-4E0h]
  _QWORD *v85; // [rsp+150h] [rbp-4D8h]
  __int64 v86; // [rsp+158h] [rbp-4D0h] BYREF
  __int64 v87; // [rsp+160h] [rbp-4C8h] BYREF
  __int64 v88; // [rsp+168h] [rbp-4C0h]
  _BYTE *v89; // [rsp+170h] [rbp-4B8h]
  _QWORD *v90; // [rsp+178h] [rbp-4B0h]
  __int64 v91; // [rsp+180h] [rbp-4A8h]
  __int64 v92; // [rsp+188h] [rbp-4A0h]
  __int64 v93; // [rsp+190h] [rbp-498h]
  __int64 v94; // [rsp+198h] [rbp-490h]
  __int64 v95; // [rsp+1A0h] [rbp-488h]
  __int64 v96; // [rsp+1A8h] [rbp-480h]
  float *v97; // [rsp+1B0h] [rbp-478h]
  float *v98; // [rsp+1B8h] [rbp-470h]
  __int64 v99; // [rsp+1C0h] [rbp-468h] BYREF
  unsigned __int64 *v100; // [rsp+1C8h] [rbp-460h]
  unsigned __int64 *v101; // [rsp+1D0h] [rbp-458h]
  __int64 v102; // [rsp+1D8h] [rbp-450h]
  __int64 v103; // [rsp+1E0h] [rbp-448h]
  __int64 v104; // [rsp+1E8h] [rbp-440h]
  __int64 v105; // [rsp+1F0h] [rbp-438h]
  __int64 v106; // [rsp+1F8h] [rbp-430h]
  __int64 v107; // [rsp+200h] [rbp-428h]
  __int64 v108; // [rsp+208h] [rbp-420h]
  float *v109; // [rsp+210h] [rbp-418h]
  float *v110; // [rsp+218h] [rbp-410h]
  float *v111; // [rsp+220h] [rbp-408h]
  float *v112; // [rsp+228h] [rbp-400h]
  float *v113; // [rsp+230h] [rbp-3F8h]
  float *v114; // [rsp+238h] [rbp-3F0h]
  char v115; // [rsp+240h] [rbp-3E8h] BYREF
  float v116; // [rsp+244h] [rbp-3E4h]
  float *v117; // [rsp+248h] [rbp-3E0h]
  __int64 v118; // [rsp+250h] [rbp-3D8h]
  __int64 v119; // [rsp+258h] [rbp-3D0h]
  __int64 v120; // [rsp+260h] [rbp-3C8h] BYREF
  __int64 v121; // [rsp+268h] [rbp-3C0h]
  __int64 v122; // [rsp+270h] [rbp-3B8h] BYREF
  int v123; // [rsp+278h] [rbp-3B0h]
  float v124[4]; // [rsp+280h] [rbp-3A8h] BYREF
  _QWORD v125[3]; // [rsp+290h] [rbp-398h] BYREF
  __int64 v126[4]; // [rsp+2A8h] [rbp-380h] BYREF
  __int64 v127; // [rsp+2C8h] [rbp-360h] BYREF
  _BYTE v128[8]; // [rsp+2D0h] [rbp-358h] BYREF
  _BYTE v129[8]; // [rsp+2D8h] [rbp-350h] BYREF
  float v130; // [rsp+2E0h] [rbp-348h] BYREF
  float v131; // [rsp+2E8h] [rbp-340h] BYREF
  float v132; // [rsp+2F0h] [rbp-338h] BYREF
  float v133; // [rsp+2F8h] [rbp-330h] BYREF
  float v134; // [rsp+300h] [rbp-328h] BYREF
  float v135; // [rsp+308h] [rbp-320h] BYREF
  float v136; // [rsp+310h] [rbp-318h] BYREF
  float v137; // [rsp+318h] [rbp-310h] BYREF
  float v138; // [rsp+320h] [rbp-308h] BYREF
  float v139; // [rsp+328h] [rbp-300h] BYREF
  float v140; // [rsp+330h] [rbp-2F8h] BYREF
  float v141; // [rsp+338h] [rbp-2F0h] BYREF
  float v142; // [rsp+340h] [rbp-2E8h] BYREF
  float v143; // [rsp+348h] [rbp-2E0h] BYREF
  float v144; // [rsp+350h] [rbp-2D8h] BYREF
  float v145; // [rsp+358h] [rbp-2D0h] BYREF
  float v146; // [rsp+360h] [rbp-2C8h] BYREF
  float v147; // [rsp+368h] [rbp-2C0h] BYREF
  float v148; // [rsp+370h] [rbp-2B8h] BYREF
  float v149; // [rsp+378h] [rbp-2B0h] BYREF
  float v150; // [rsp+380h] [rbp-2A8h] BYREF
  float v151; // [rsp+388h] [rbp-2A0h] BYREF
  float v152; // [rsp+390h] [rbp-298h] BYREF
  float v153; // [rsp+398h] [rbp-290h] BYREF
  float v154; // [rsp+3A0h] [rbp-288h] BYREF
  float v155; // [rsp+3A8h] [rbp-280h] BYREF
  __int64 v156; // [rsp+3B0h] [rbp-278h] BYREF
  __int64 v157; // [rsp+3B8h] [rbp-270h] BYREF
  __int64 v158; // [rsp+3C0h] [rbp-268h] BYREF
  __int64 v159; // [rsp+3C8h] [rbp-260h] BYREF
  _BYTE v160[16]; // [rsp+3D0h] [rbp-258h] BYREF
  _BYTE v161[16]; // [rsp+3E0h] [rbp-248h] BYREF
  _BYTE v162[16]; // [rsp+3F0h] [rbp-238h] BYREF
  _BYTE v163[16]; // [rsp+400h] [rbp-228h] BYREF
  __int64 v164; // [rsp+410h] [rbp-218h] BYREF
  _QWORD v165[5]; // [rsp+418h] [rbp-210h] BYREF
  __int64 v166[4]; // [rsp+440h] [rbp-1E8h] BYREF
  _QWORD v167[4]; // [rsp+460h] [rbp-1C8h] BYREF
  _BYTE v168[33]; // [rsp+480h] [rbp-1A8h] BYREF
  char v169; // [rsp+4A1h] [rbp-187h]
  char v170; // [rsp+4A2h] [rbp-186h]
  char v171; // [rsp+4A3h] [rbp-185h]
  float v172[2]; // [rsp+4A4h] [rbp-184h] BYREF
  float v173[5]; // [rsp+4ACh] [rbp-17Ch] BYREF
  char v174; // [rsp+4C0h] [rbp-168h]
  char v175; // [rsp+4C4h] [rbp-164h]
  _BYTE v176[12]; // [rsp+4C8h] [rbp-160h] BYREF
  float v177; // [rsp+4D4h] [rbp-154h] BYREF
  char v178; // [rsp+4DCh] [rbp-14Ch]
  float v179; // [rsp+4E0h] [rbp-148h] BYREF
  char v180; // [rsp+4E8h] [rbp-140h]
  float v181; // [rsp+4ECh] [rbp-13Ch]
  char v182; // [rsp+4F0h] [rbp-138h]
  float v183; // [rsp+4F4h] [rbp-134h]
  char v184; // [rsp+4F8h] [rbp-130h]
  float v185; // [rsp+4FCh] [rbp-12Ch]
  char v186; // [rsp+500h] [rbp-128h]
  float v187; // [rsp+504h] [rbp-124h]
  char v188; // [rsp+508h] [rbp-120h]
  float v189; // [rsp+50Ch] [rbp-11Ch]
  char v190; // [rsp+510h] [rbp-118h]
  float v191; // [rsp+514h] [rbp-114h]
  char v192; // [rsp+518h] [rbp-110h]
  float v193; // [rsp+51Ch] [rbp-10Ch]
  char v194; // [rsp+520h] [rbp-108h]
  float v195; // [rsp+524h] [rbp-104h]
  char v196; // [rsp+528h] [rbp-100h]
  float v197; // [rsp+52Ch] [rbp-FCh]
  char v198; // [rsp+530h] [rbp-F8h]
  float v199; // [rsp+534h] [rbp-F4h]
  char v200; // [rsp+538h] [rbp-F0h]
  float v201; // [rsp+53Ch] [rbp-ECh]
  char v202; // [rsp+540h] [rbp-E8h]
  float v203; // [rsp+544h] [rbp-E4h]
  char v204; // [rsp+548h] [rbp-E0h]
  float v205; // [rsp+54Ch] [rbp-DCh]
  char v206; // [rsp+550h] [rbp-D8h]
  float v207; // [rsp+554h] [rbp-D4h]
  char v208; // [rsp+558h] [rbp-D0h]
  _BYTE v209[12]; // [rsp+55Ch] [rbp-CCh] BYREF
  _BYTE v210[12]; // [rsp+568h] [rbp-C0h] BYREF
  int v211; // [rsp+574h] [rbp-B4h] BYREF
  _BYTE v212[64]; // [rsp+580h] [rbp-A8h] BYREF
  __int128 v213; // [rsp+5C0h] [rbp-68h] BYREF
  _BYTE v214[32]; // [rsp+5D0h] [rbp-58h] BYREF
  _BYTE v215[56]; // [rsp+5F0h] [rbp-38h] BYREF

  v123 = 0;
  sub_1E5DCC29BD0(v125);
  sub_1E5DCC29AA0(&v87, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC36AA0(v125, qword_1E5DD76B3E0);
  sub_1E5DCC29A90(&v87);
  v78 = v125;
  v61 = (__int64 *)sub_1E5DCC0EAB0((__int64)v125);
  v88 = sub_1E5DCC0EAA0((__int64)v125);
  while ( v61 != (__int64 *)v88 )
  {
    v54 = v61;
    sub_1E5DCCA6380((__int64)v166);
    sub_1E5DCC29AA0(&v80, (__int64)&unk_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v79, v54);
    v0 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v157);
    if ( sub_1E5DCC0E860(&v79, v0) )
    {
      sub_1E5DCC29A90(&v80);
      sub_1E5DCCA6710((__int64)v166);
      goto LABEL_2;
    }
    v1 = sub_1E5DCC0F240(&v79);
    sub_1E5DCCB3F60((__int64)v166, v1 + 32, v2, v3);
    sub_1E5DCC29A90(&v80);
    v63 = 1065353216;
    v74 = 0;
    v48 = *sub_1E5DCC0E540((float *)&dword_1E5DD76C98C, (float *)&v74, (float *)&v63);
    v41 = !byte_1E5DD76BC18 && v48 > 0.001;
    v44 = v41;
    if ( !v169 || !v168[32] && !v44 )
    {
LABEL_14:
      sub_1E5DCCA6710((__int64)v166);
      goto LABEL_2;
    }
    v89 = v215;
    v90 = (_QWORD *)sub_1E5DCC0F400((__int64)v215, (__int64)v168);
    if ( sub_1E5DCC56F80(v90, v4, v5, v6) )
    {
      if ( v48 <= 0.001 )
        goto LABEL_14;
      v56 = *(float *)&dword_1E5DD2FAA50;
      if ( v170 )
      {
        v97 = sub_1E5DCC3E330(&v130, 0.0, 0.0);
        v98 = sub_1E5DCCA3630(&v131, v172, v56);
        sub_1E5DCDD3870(v98, LODWORD(v173[2]), v97);
      }
      if ( v171 )
      {
        v10 = sub_1E5DCCA3630(&v132, v173, v56);
        sub_1E5DCDD38B0(v10, LODWORD(v173[3]));
      }
      v51 = 0;
      sub_1E5DCDC7770(v7);
      sub_1E5DCDC7A40(0);
      v11 = sub_1E5DCC3E330(&v133, 13.0 * *(float *)&dword_1E5DD2FAA50, 13.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(2, v11);
      v12 = sub_1E5DCC3E330(&v134, 10.0 * *(float *)&dword_1E5DD2FAA50, 10.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(14, v12);
      v40 = 3;
      v82 = v212;
      sub_1E5DCC0F250((__int64)v212, &v75);
      sub_1E5DCC0E870((__int64)v82, &v99);
      while ( !sub_1E5DCC0E860(&v75, &v99) )
      {
        v83 = (unsigned int *)sub_1E5DCC0F240(&v75);
        sub_1E5DCDC7920(*v83, v83 + 1);
        ++v51;
        sub_1E5DCC0F230(&v75);
      }
      if ( v175 )
      {
        sub_1E5DCDC7AC0(2, v176);
        v40 = 4;
      }
      if ( v176[8] )
      {
        v13 = sub_1E5DCCA3630(&v135, &v177, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(14, v13);
        ++v40;
      }
      if ( v178 )
      {
        v14 = sub_1E5DCCA3630(&v136, &v179, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(15, v14);
        ++v40;
      }
      if ( v180 )
      {
        sub_1E5DCCA36A0(v181, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(3);
        ++v40;
      }
      if ( v182 )
      {
        sub_1E5DCCA36A0(v183, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(7);
        ++v40;
      }
      if ( v184 )
      {
        sub_1E5DCCA36A0(v185, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(12);
        ++v40;
      }
      if ( v186 )
      {
        sub_1E5DCCA36A0(v187, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(9);
        ++v40;
      }
      if ( v188 )
      {
        sub_1E5DCCA36A0(v189, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(22);
        ++v40;
      }
      if ( v190 )
      {
        sub_1E5DCCA36A0(v191, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(19);
        ++v40;
      }
      if ( v192 )
      {
        sub_1E5DCCA36A0(v193, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(21);
        ++v40;
      }
      if ( v194 )
      {
        sub_1E5DCCA36A0(v195, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(4);
        ++v40;
      }
      if ( v196 )
      {
        sub_1E5DCCA36A0(v197, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(8);
        ++v40;
      }
      if ( v198 )
      {
        sub_1E5DCCA36A0(v199, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(13);
        ++v40;
      }
      if ( v200 )
      {
        sub_1E5DCCA36A0(v201, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(10);
        ++v40;
      }
      if ( v202 )
      {
        sub_1E5DCCA36A0(v203, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(16);
        ++v40;
      }
      if ( v204 )
      {
        sub_1E5DCCA36A0(v205, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(18);
        ++v40;
      }
      if ( v206 )
      {
        sub_1E5DCCA36A0(v207, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(20);
        ++v40;
      }
      if ( v208 )
      {
        sub_1E5DCDC7AC0(6, v209);
        ++v40;
      }
      if ( v209[8] )
      {
        sub_1E5DCDC7AC0(24, v210);
        ++v40;
      }
      if ( v210[8] )
      {
        sub_1E5DCDC7AC0(25, &v211);
        ++v40;
      }
      v42[0] = v169;
      v53 = LODWORD(v173[4]) | 1;
      v15 = sub_1E5DCC0F360(v167, (__int64)&unk_1E5DD263FF8, 0);
      sub_1E5DCC36AE0(v167, v126, 0, v15);
      v100 = (unsigned __int64 *)sub_1E5DCC0E560((__int64)v214, v126, (__int64)"##script_ui_window_");
      v101 = v100;
      sub_1E5DCC5F9F0((__int64)v165, v100, v166);
      sub_1E5DCC06530(v214);
      v16 = sub_1E5DCC0F3C0(v165);
      if ( (unsigned __int8)sub_1E5DCDD0520(v16, v42, v53) )
      {
        v17 = sub_1E5DCC0F3C0(v166);
        sub_1E5DCDD3A50(v17);
        sub_1E5DCC12130(qword_1E5DD769680);
        v50 = *(float *)&dword_1E5DD2FAA50;
        sub_1E5DCDD3590(&v47);
        sub_1E5DCDD3730(&v55);
        if ( sub_1E5DCC0F3A0((__int64)v126) )
          v84 = sub_1E5DCC0F3C0(v167);
        else
          v84 = sub_1E5DCC0F3C0(v126);
        v85 = v84;
        v52 = sub_1E5DCDD3920();
        v49 = *(float *)(sub_1E5DCDC7770(v18) + 16);
        sub_1E5DCDC7780(4);
        v67 = v19;
        sub_1E5DCDC7780(9);
        v57 = v20;
        sub_1E5DCDC7780(11);
        v66 = v21;
        sub_1E5DCDC7780(0);
        v68 = v22;
        qmemcpy(v124, (const void *)sub_1E5DCDC77D0(9), sizeof(v124));
        v124[3] = v124[3] * 0.2;
        v64 = sub_1E5DCDC7170(v124);
        if ( v174 )
        {
          qmemcpy(&v62, (const void *)sub_1E5DCDC77D0(10), sizeof(v62));
          if ( *((float *)&v62 + 3) <= 0.001 )
          {
            qmemcpy(&v62, (const void *)sub_1E5DCDC77D0(0), sizeof(v62));
            v70 = 1065353216;
            v73 = 0;
            v76 = *((float *)&v62 + 3) * 0.55000001;
            *((float *)&v62 + 3) = *sub_1E5DCC0E540(&v76, (float *)&v73, (float *)&v70);
          }
          v72 = 1065353216;
          v71 = 0;
          v69 = *((float *)&v62 + 3) * v48;
          *((float *)&v62 + 3) = *sub_1E5DCC0E540(&v69, (float *)&v71, (float *)&v72);
          if ( *((float *)&v62 + 3) > 0.001 )
          {
            v106 = sub_1E5DCDCAC50();
            qmemcpy(v163, sub_1E5DCC93480(&v213, &v62), sizeof(v163));
            qmemcpy(v160, v163, sizeof(v160));
            qmemcpy(v161, v160, sizeof(v161));
            v102 = *(_QWORD *)sub_1E5DCC93450(&v137, (float *)&v47, &v55);
            v103 = v102;
            v107 = v102;
            v104 = v47;
            v105 = v47;
            v108 = v47;
            qmemcpy(v162, v161, sizeof(v162));
            sub_1E5DCE820B0(
              (unsigned int)&unk_1E5DD76BCD9,
              v47,
              v102,
              (unsigned int)v162,
              v49 + (float)(4.0 * v50),
              1082130432,
              v106);
          }
        }
        sub_1E5DCDF7740(v52);
        v23 = (unsigned int)sub_1E5DCC93450(&v138, (float *)&v47, &v55);
        sub_1E5DCDF9FB0(v52, (unsigned int)&v47, v23, v67, LODWORD(v49), 0);
        v24 = (unsigned int)sub_1E5DCC93450(&v139, (float *)&v47, &v55);
        sub_1E5DCDF9EB0(v52, (unsigned int)&v47, v24, v57, LODWORD(v49), 0, 1065353216);
        v43 = 45.0 * v50;
        v25 = sub_1E5DCC3E330(&v140, v55, 45.0 * v50);
        v26 = (unsigned int)sub_1E5DCC93450(&v141, (float *)&v47, v25);
        sub_1E5DCDF9FB0(v52, (unsigned int)&v47, v26, v66, LODWORD(v49), 48);
        v27 = sub_1E5DCC3E330(&v142, v55, v43);
        v109 = sub_1E5DCC93450(&v143, (float *)&v47, v27);
        v28 = sub_1E5DCC3E330(&v144, 0.0, v43);
        v110 = sub_1E5DCC93450(&v145, (float *)&v47, v28);
        sub_1E5DCDF9D50(v52, (_DWORD)v110, (_DWORD)v109, v57, 1065353216);
        v29 = sub_1E5DCC3E330(&v146, v55, v43 + 1.0);
        v111 = sub_1E5DCC93450(&v147, (float *)&v47, v29);
        v30 = sub_1E5DCC3E330(&v148, 0.0, v43 + 1.0);
        v112 = sub_1E5DCC93450(&v149, (float *)&v47, v30);
        sub_1E5DCDF9D50(v52, (_DWORD)v112, (_DWORD)v111, v68, 1065353216);
        v31 = sub_1E5DCC3E330(&v150, v55, v43 + 2.0);
        v113 = sub_1E5DCC93450(&v151, (float *)&v47, v31);
        v32 = sub_1E5DCC3E330(&v152, 0.0, v43 + 2.0);
        v114 = sub_1E5DCC93450(&v153, (float *)&v47, v32);
        sub_1E5DCDF9D50(v52, (_DWORD)v114, (_DWORD)v113, v64, 1065353216);
        sub_1E5DCDCD5F0((unsigned int)&v115, (_DWORD)v85, 0, 0, -1082130432);
        sub_1E5DCDC7780(1);
        v65 = v33;
        v34 = sub_1E5DCC3E330(&v154, 14.0 * v50, (float)(v43 - v116) * 0.5);
        v117 = sub_1E5DCC93450(&v155, (float *)&v47, v34);
        sub_1E5DCDFBD20(v52, (_DWORD)v117, v65, (_DWORD)v85, 0);
        sub_1E5DCDF7790(v52);
        sub_1E5DCDD6A90();
        sub_1E5DCDD3730(&v60);
        if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
        {
          *(float *)&v60 = *(float *)&v60 / *(float *)&dword_1E5DD2FAA50;
          *((float *)&v60 + 1) = *((float *)&v60 + 1) / *(float *)&dword_1E5DD2FAA50;
        }
        v77 = qword_1E5DD769650;
        sub_1E5DCC29AA0(&v120, qword_1E5DD769650);
        v119 = v60;
        v118 = v77 + 360;
        v35 = (_QWORD *)sub_1E5DCCCE180(v77 + 360, v166);
        *v35 = v119;
        sub_1E5DCC29A90(&v120);
        sub_1E5DCCB2740(v166);
        sub_1E5DCDD3BD0();
      }
      sub_1E5DCDD2910();
      if ( v40 > 0 )
        sub_1E5DCDC7B50((unsigned int)v40);
      if ( v51 > 0 )
        sub_1E5DCDC79E0((unsigned int)v51);
      sub_1E5DCC29AA0(&v122, (__int64)&unk_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v58, v54);
      v36 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v156);
      if ( !sub_1E5DCC0E860(&v58, v36) )
      {
        v46 = v42[0];
        v37 = sub_1E5DCC0F240(&v58);
        *(_BYTE *)(v37 + 129) = v46;
        if ( (*(_DWORD *)(sub_1E5DCC0F240(&v58) + 156) & 2) == 0 )
        {
          sub_1E5DCDD3730(&v59);
          if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
          {
            *(float *)&v59 = *(float *)&v59 / *(float *)&dword_1E5DD2FAA50;
            *((float *)&v59 + 1) = *((float *)&v59 + 1) / *(float *)&dword_1E5DD2FAA50;
          }
          v121 = v59;
          v38 = sub_1E5DCC0F240(&v58);
          *(_QWORD *)(v38 + 140) = v121;
          *(_BYTE *)(sub_1E5DCC0F240(&v58) + 131) = 1;
        }
      }
      sub_1E5DCC29A90(&v122);
      sub_1E5DCC06530(v165);
      sub_1E5DCC06530(v126);
      sub_1E5DCCA6710((__int64)v166);
    }
    else
    {
      sub_1E5DCC29AA0(&v81, (__int64)&unk_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v86, v54);
      v8 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v158);
      if ( !sub_1E5DCC0E860(&v86, v8) )
      {
        v9 = sub_1E5DCC0F240(&v86);
        sub_1E5DCCA26D0(v9 + 96, (__int64)v54);
        sub_1E5DCCA1B50(qword_1E5DD769650, v54);
      }
      sub_1E5DCCCE550(&unk_1E5DD769610, v54);
      v91 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v159);
      v95 = v91;
      v92 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v164);
      v93 = *sub_1E5DCC0E880(qword_1E5DD76B3E0, &v127);
      v94 = *(_QWORD *)sub_1E5DCCCD620(v128, v93, v92, v54);
      v96 = v94;
      sub_1E5DCCCF670(qword_1E5DD76B3E0, v129, v94, v95);
      sub_1E5DCC29A90(&v81);
      sub_1E5DCCA6710((__int64)v166);
    }
LABEL_2:
    v61 += 4;
  }
  return sub_1E5DCC29BC0(v125);
}

