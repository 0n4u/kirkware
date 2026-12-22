// RVA 0xB40B0  EA 0x1E5DCCB40B0  size 5785
// name sub_1E5DCCB40B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCB40B0()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rax
  float *v5; // rax
  float *v6; // rax
  float *v7; // rax
  float *v8; // rax
  float *v9; // rax
  size_t v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  float *v20; // rax
  unsigned int v21; // eax
  float *v22; // rax
  float *v23; // rax
  float *v24; // rax
  float *v25; // rax
  float *v26; // rax
  float *v27; // rax
  int v28; // eax
  float *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v35; // [rsp+40h] [rbp-5E8h]
  bool v36; // [rsp+50h] [rbp-5D8h]
  _BYTE v37[3]; // [rsp+51h] [rbp-5D7h] BYREF
  float v38; // [rsp+54h] [rbp-5D4h]
  bool v39; // [rsp+58h] [rbp-5D0h]
  char v41; // [rsp+5Ah] [rbp-5CEh]
  __int64 v42; // [rsp+60h] [rbp-5C8h] BYREF
  float v43; // [rsp+68h] [rbp-5C0h]
  float v44; // [rsp+6Ch] [rbp-5BCh]
  float v45; // [rsp+70h] [rbp-5B8h]
  int v46; // [rsp+74h] [rbp-5B4h]
  __int64 v47; // [rsp+78h] [rbp-5B0h]
  unsigned int v48; // [rsp+80h] [rbp-5A8h]
  _QWORD *v49; // [rsp+88h] [rbp-5A0h]
  float v50; // [rsp+90h] [rbp-598h] BYREF
  float v51; // [rsp+98h] [rbp-590h]
  int v52; // [rsp+9Ch] [rbp-58Ch]
  __int64 v53; // [rsp+A0h] [rbp-588h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-580h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-578h] BYREF
  _QWORD *v56; // [rsp+B8h] [rbp-570h]
  __int128 v57; // [rsp+C0h] [rbp-568h] BYREF
  int v58; // [rsp+D0h] [rbp-558h] BYREF
  int v59; // [rsp+D4h] [rbp-554h]
  int v60; // [rsp+D8h] [rbp-550h]
  int v61; // [rsp+DCh] [rbp-54Ch]
  int v62; // [rsp+E0h] [rbp-548h]
  int v63; // [rsp+E4h] [rbp-544h]
  float v64; // [rsp+E8h] [rbp-540h] BYREF
  int v65; // [rsp+ECh] [rbp-53Ch] BYREF
  int v66; // [rsp+F0h] [rbp-538h] BYREF
  int v67; // [rsp+F4h] [rbp-534h] BYREF
  int v68; // [rsp+F8h] [rbp-530h] BYREF
  int v69; // [rsp+FCh] [rbp-52Ch] BYREF
  _QWORD *v70; // [rsp+100h] [rbp-528h] BYREF
  float v71; // [rsp+108h] [rbp-520h] BYREF
  __int64 v72; // [rsp+110h] [rbp-518h]
  _QWORD *v73; // [rsp+118h] [rbp-510h]
  __int64 v74; // [rsp+120h] [rbp-508h] BYREF
  _Mtx_t v75; // [rsp+128h] [rbp-500h] BYREF
  _Mtx_t v76; // [rsp+130h] [rbp-4F8h] BYREF
  _BYTE *v77; // [rsp+138h] [rbp-4F0h]
  unsigned int *v78; // [rsp+140h] [rbp-4E8h]
  _QWORD *v79; // [rsp+148h] [rbp-4E0h]
  _QWORD *v80; // [rsp+150h] [rbp-4D8h]
  __int64 v81; // [rsp+158h] [rbp-4D0h] BYREF
  _Mtx_t v82; // [rsp+160h] [rbp-4C8h] BYREF
  __int64 v83; // [rsp+168h] [rbp-4C0h]
  _BYTE *v84; // [rsp+170h] [rbp-4B8h]
  _QWORD *v85; // [rsp+178h] [rbp-4B0h]
  __int64 v86; // [rsp+180h] [rbp-4A8h]
  __int64 v87; // [rsp+188h] [rbp-4A0h]
  __int64 v88; // [rsp+190h] [rbp-498h]
  __int64 v89; // [rsp+198h] [rbp-490h]
  __int64 v90; // [rsp+1A0h] [rbp-488h]
  __int64 v91; // [rsp+1A8h] [rbp-480h]
  float *v92; // [rsp+1B0h] [rbp-478h]
  float *v93; // [rsp+1B8h] [rbp-470h]
  __int64 v94; // [rsp+1C0h] [rbp-468h] BYREF
  _QWORD *v95; // [rsp+1C8h] [rbp-460h]
  _QWORD *v96; // [rsp+1D0h] [rbp-458h]
  __int64 v97; // [rsp+1D8h] [rbp-450h]
  __int64 v98; // [rsp+1E0h] [rbp-448h]
  __int64 v99; // [rsp+1E8h] [rbp-440h]
  __int64 v100; // [rsp+1F0h] [rbp-438h]
  __int64 v101; // [rsp+1F8h] [rbp-430h]
  __int64 v102; // [rsp+200h] [rbp-428h]
  __int64 v103; // [rsp+208h] [rbp-420h]
  float *v104; // [rsp+210h] [rbp-418h]
  float *v105; // [rsp+218h] [rbp-410h]
  float *v106; // [rsp+220h] [rbp-408h]
  float *v107; // [rsp+228h] [rbp-400h]
  float *v108; // [rsp+230h] [rbp-3F8h]
  float *v109; // [rsp+238h] [rbp-3F0h]
  char v110; // [rsp+240h] [rbp-3E8h] BYREF
  float v111; // [rsp+244h] [rbp-3E4h]
  float *v112; // [rsp+248h] [rbp-3E0h]
  __int64 v113; // [rsp+250h] [rbp-3D8h]
  __int64 v114; // [rsp+258h] [rbp-3D0h]
  _Mtx_t v115; // [rsp+260h] [rbp-3C8h] BYREF
  __int64 v116; // [rsp+268h] [rbp-3C0h]
  _Mtx_t v117; // [rsp+270h] [rbp-3B8h] BYREF
  int v118; // [rsp+278h] [rbp-3B0h]
  float v119[4]; // [rsp+280h] [rbp-3A8h] BYREF
  _QWORD v120[3]; // [rsp+290h] [rbp-398h] BYREF
  _QWORD v121[4]; // [rsp+2A8h] [rbp-380h] BYREF
  __int64 v122; // [rsp+2C8h] [rbp-360h] BYREF
  _BYTE v123[8]; // [rsp+2D0h] [rbp-358h] BYREF
  _BYTE v124[8]; // [rsp+2D8h] [rbp-350h] BYREF
  float v125; // [rsp+2E0h] [rbp-348h] BYREF
  float v126; // [rsp+2E8h] [rbp-340h] BYREF
  float v127; // [rsp+2F0h] [rbp-338h] BYREF
  float v128; // [rsp+2F8h] [rbp-330h] BYREF
  float v129; // [rsp+300h] [rbp-328h] BYREF
  float v130; // [rsp+308h] [rbp-320h] BYREF
  float v131; // [rsp+310h] [rbp-318h] BYREF
  float v132; // [rsp+318h] [rbp-310h] BYREF
  float v133; // [rsp+320h] [rbp-308h] BYREF
  float v134; // [rsp+328h] [rbp-300h] BYREF
  float v135; // [rsp+330h] [rbp-2F8h] BYREF
  float v136; // [rsp+338h] [rbp-2F0h] BYREF
  float v137; // [rsp+340h] [rbp-2E8h] BYREF
  float v138; // [rsp+348h] [rbp-2E0h] BYREF
  float v139; // [rsp+350h] [rbp-2D8h] BYREF
  float v140; // [rsp+358h] [rbp-2D0h] BYREF
  float v141; // [rsp+360h] [rbp-2C8h] BYREF
  float v142; // [rsp+368h] [rbp-2C0h] BYREF
  float v143; // [rsp+370h] [rbp-2B8h] BYREF
  float v144; // [rsp+378h] [rbp-2B0h] BYREF
  float v145; // [rsp+380h] [rbp-2A8h] BYREF
  float v146; // [rsp+388h] [rbp-2A0h] BYREF
  float v147; // [rsp+390h] [rbp-298h] BYREF
  float v148; // [rsp+398h] [rbp-290h] BYREF
  float v149; // [rsp+3A0h] [rbp-288h] BYREF
  float v150; // [rsp+3A8h] [rbp-280h] BYREF
  __int64 v151; // [rsp+3B0h] [rbp-278h] BYREF
  __int64 v152; // [rsp+3B8h] [rbp-270h] BYREF
  __int64 v153; // [rsp+3C0h] [rbp-268h] BYREF
  __int64 v154; // [rsp+3C8h] [rbp-260h] BYREF
  _BYTE v155[16]; // [rsp+3D0h] [rbp-258h] BYREF
  _BYTE v156[16]; // [rsp+3E0h] [rbp-248h] BYREF
  _BYTE v157[16]; // [rsp+3F0h] [rbp-238h] BYREF
  _BYTE v158[16]; // [rsp+400h] [rbp-228h] BYREF
  __int64 v159; // [rsp+410h] [rbp-218h] BYREF
  _QWORD v160[5]; // [rsp+418h] [rbp-210h] BYREF
  _QWORD v161[4]; // [rsp+440h] [rbp-1E8h] BYREF
  _QWORD v162[4]; // [rsp+460h] [rbp-1C8h] BYREF
  _BYTE v163[33]; // [rsp+480h] [rbp-1A8h] BYREF
  char v164; // [rsp+4A1h] [rbp-187h]
  char v165; // [rsp+4A2h] [rbp-186h]
  char v166; // [rsp+4A3h] [rbp-185h]
  float v167[2]; // [rsp+4A4h] [rbp-184h] BYREF
  float v168[5]; // [rsp+4ACh] [rbp-17Ch] BYREF
  char v169; // [rsp+4C0h] [rbp-168h]
  char v170; // [rsp+4C4h] [rbp-164h]
  _BYTE v171[12]; // [rsp+4C8h] [rbp-160h] BYREF
  float v172; // [rsp+4D4h] [rbp-154h] BYREF
  char v173; // [rsp+4DCh] [rbp-14Ch]
  float v174; // [rsp+4E0h] [rbp-148h] BYREF
  char v175; // [rsp+4E8h] [rbp-140h]
  float v176; // [rsp+4ECh] [rbp-13Ch]
  char v177; // [rsp+4F0h] [rbp-138h]
  float v178; // [rsp+4F4h] [rbp-134h]
  char v179; // [rsp+4F8h] [rbp-130h]
  float v180; // [rsp+4FCh] [rbp-12Ch]
  char v181; // [rsp+500h] [rbp-128h]
  float v182; // [rsp+504h] [rbp-124h]
  char v183; // [rsp+508h] [rbp-120h]
  float v184; // [rsp+50Ch] [rbp-11Ch]
  char v185; // [rsp+510h] [rbp-118h]
  float v186; // [rsp+514h] [rbp-114h]
  char v187; // [rsp+518h] [rbp-110h]
  float v188; // [rsp+51Ch] [rbp-10Ch]
  char v189; // [rsp+520h] [rbp-108h]
  float v190; // [rsp+524h] [rbp-104h]
  char v191; // [rsp+528h] [rbp-100h]
  float v192; // [rsp+52Ch] [rbp-FCh]
  char v193; // [rsp+530h] [rbp-F8h]
  float v194; // [rsp+534h] [rbp-F4h]
  char v195; // [rsp+538h] [rbp-F0h]
  float v196; // [rsp+53Ch] [rbp-ECh]
  char v197; // [rsp+540h] [rbp-E8h]
  float v198; // [rsp+544h] [rbp-E4h]
  char v199; // [rsp+548h] [rbp-E0h]
  float v200; // [rsp+54Ch] [rbp-DCh]
  char v201; // [rsp+550h] [rbp-D8h]
  float v202; // [rsp+554h] [rbp-D4h]
  char v203; // [rsp+558h] [rbp-D0h]
  _BYTE v204[12]; // [rsp+55Ch] [rbp-CCh] BYREF
  _BYTE v205[12]; // [rsp+568h] [rbp-C0h] BYREF
  int v206; // [rsp+574h] [rbp-B4h] BYREF
  _BYTE v207[64]; // [rsp+580h] [rbp-A8h] BYREF
  __int128 v208; // [rsp+5C0h] [rbp-68h] BYREF
  _BYTE v209[32]; // [rsp+5D0h] [rbp-58h] BYREF
  _BYTE v210[56]; // [rsp+5F0h] [rbp-38h] BYREF

  v118 = 0;
  unknown_libname_799(v120);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v82, dword_1E5DD2FA600);
  sub_1E5DCC36AA0(v120, qword_1E5DD76B3E0);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v82);
  v73 = v120;
  v56 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v120);
  v83 = sub_1E5DCC0EAA0((__int64)v120);
  while ( v56 != (_QWORD *)v83 )
  {
    v49 = v56;
    sub_1E5DCCA6380((__int64)v161);
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v75, dword_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v74, v49);
    v0 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v152);
    if ( unknown_libname_63(&v74, v0) )
    {
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v75);
      sub_1E5DCCA6710((__int64)v161);
      goto LABEL_2;
    }
    v1 = sub_1E5DCC0F240(&v74);
    sub_1E5DCCB3F60((__int64)v161, v1 + 32);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v75);
    v58 = 1065353216;
    v69 = 0;
    v43 = *sub_1E5DCC0E540((float *)&dword_1E5DD76C98C, (float *)&v69, (float *)&v58);
    v36 = !byte_1E5DD76BC18 && v43 > 0.001;
    v39 = v36;
    if ( !v164 || !v163[32] && !v39 )
    {
LABEL_14:
      sub_1E5DCCA6710((__int64)v161);
      goto LABEL_2;
    }
    v84 = v210;
    v85 = (_QWORD *)sub_1E5DCC0F400((__int64)v210, (__int64)v163);
    if ( sub_1E5DCC56F80(v85) )
    {
      if ( v43 <= 0.001 )
        goto LABEL_14;
      v51 = *(float *)&dword_1E5DD2FAA50;
      if ( v165 )
      {
        v92 = sub_1E5DCC3E330(&v125, 0.0, 0.0);
        v93 = sub_1E5DCCA3630(&v126, v167, v51);
        sub_1E5DCDD3870(v93, LODWORD(v168[2]), v92);
      }
      if ( v166 )
      {
        v5 = sub_1E5DCCA3630(&v127, v168, v51);
        sub_1E5DCDD38B0(v5, LODWORD(v168[3]));
      }
      v46 = 0;
      sub_1E5DCDC7770(v2);
      sub_1E5DCDC7A40(0);
      v6 = sub_1E5DCC3E330(&v128, 13.0 * *(float *)&dword_1E5DD2FAA50, 13.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(2, v6);
      v7 = sub_1E5DCC3E330(&v129, 10.0 * *(float *)&dword_1E5DD2FAA50, 10.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(14, v7);
      v35 = 3;
      v77 = v207;
      sub_1E5DCC0F250((__int64)v207, &v70);
      sub_1E5DCC0E870((__int64)v77, &v94);
      while ( !unknown_libname_63(&v70, &v94) )
      {
        v78 = (unsigned int *)sub_1E5DCC0F240(&v70);
        sub_1E5DCDC7920(*v78, v78 + 1);
        ++v46;
        sub_1E5DCC0F230(&v70);
      }
      if ( v170 )
      {
        sub_1E5DCDC7AC0(2, v171);
        v35 = 4;
      }
      if ( v171[8] )
      {
        v8 = sub_1E5DCCA3630(&v130, &v172, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(14, v8);
        ++v35;
      }
      if ( v173 )
      {
        v9 = sub_1E5DCCA3630(&v131, &v174, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(15, v9);
        ++v35;
      }
      if ( v175 )
      {
        sub_1E5DCCA36A0(v176, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(3);
        ++v35;
      }
      if ( v177 )
      {
        sub_1E5DCCA36A0(v178, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(7);
        ++v35;
      }
      if ( v179 )
      {
        sub_1E5DCCA36A0(v180, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(12);
        ++v35;
      }
      if ( v181 )
      {
        sub_1E5DCCA36A0(v182, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(9);
        ++v35;
      }
      if ( v183 )
      {
        sub_1E5DCCA36A0(v184, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(22);
        ++v35;
      }
      if ( v185 )
      {
        sub_1E5DCCA36A0(v186, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(19);
        ++v35;
      }
      if ( v187 )
      {
        sub_1E5DCCA36A0(v188, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(21);
        ++v35;
      }
      if ( v189 )
      {
        sub_1E5DCCA36A0(v190, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(4);
        ++v35;
      }
      if ( v191 )
      {
        sub_1E5DCCA36A0(v192, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(8);
        ++v35;
      }
      if ( v193 )
      {
        sub_1E5DCCA36A0(v194, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(13);
        ++v35;
      }
      if ( v195 )
      {
        sub_1E5DCCA36A0(v196, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(10);
        ++v35;
      }
      if ( v197 )
      {
        sub_1E5DCCA36A0(v198, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(16);
        ++v35;
      }
      if ( v199 )
      {
        sub_1E5DCCA36A0(v200, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(18);
        ++v35;
      }
      if ( v201 )
      {
        sub_1E5DCCA36A0(v202, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(20);
        ++v35;
      }
      if ( v203 )
      {
        sub_1E5DCDC7AC0(6, v204);
        ++v35;
      }
      if ( v204[8] )
      {
        sub_1E5DCDC7AC0(24, v205);
        ++v35;
      }
      if ( v205[8] )
      {
        sub_1E5DCDC7AC0(25, &v206);
        ++v35;
      }
      v37[0] = v164;
      v48 = LODWORD(v168[4]) | 1;
      v10 = sub_1E5DCC0F360(v162, (__int64)byte_1E5DD263FF8, 0);
      sub_1E5DCC36AE0(v162, v121, 0, v10);
      v95 = sub_1E5DCC0E560(v209, (__int64)v121, "##script_ui_window_");
      v96 = v95;
      sub_1E5DCC5F9F0((__int64)v160, v95, v161);
      sub_1E5DCC06530(v209);
      v11 = sub_1E5DCC0F3C0(v160);
      if ( (unsigned __int8)sub_1E5DCDD0520(v11, v37, v48) )
      {
        v12 = sub_1E5DCC0F3C0(v161);
        sub_1E5DCDD3A50(v12);
        sub_1E5DCC12130(qword_1E5DD769680);
        v45 = *(float *)&dword_1E5DD2FAA50;
        sub_1E5DCDD3590(&v42);
        sub_1E5DCDD3730(&v50);
        if ( unknown_libname_64((__int64)v121) )
          v79 = sub_1E5DCC0F3C0(v162);
        else
          v79 = sub_1E5DCC0F3C0(v121);
        v80 = v79;
        v47 = sub_1E5DCDD3920();
        v44 = *(float *)(sub_1E5DCDC7770(v13) + 16);
        sub_1E5DCDC7780(4);
        v62 = v14;
        sub_1E5DCDC7780(9);
        v52 = v15;
        sub_1E5DCDC7780(11);
        v61 = v16;
        sub_1E5DCDC7780(0);
        v63 = v17;
        qmemcpy(v119, (const void *)sub_1E5DCDC77D0(9), sizeof(v119));
        v119[3] = v119[3] * 0.2;
        v59 = sub_1E5DCDC7170(v119);
        if ( v169 )
        {
          qmemcpy(&v57, (const void *)sub_1E5DCDC77D0(10), sizeof(v57));
          if ( *((float *)&v57 + 3) <= 0.001 )
          {
            qmemcpy(&v57, (const void *)sub_1E5DCDC77D0(0), sizeof(v57));
            v65 = 1065353216;
            v68 = 0;
            v71 = *((float *)&v57 + 3) * 0.55000001;
            *((float *)&v57 + 3) = *sub_1E5DCC0E540(&v71, (float *)&v68, (float *)&v65);
          }
          v67 = 1065353216;
          v66 = 0;
          v64 = *((float *)&v57 + 3) * v43;
          *((float *)&v57 + 3) = *sub_1E5DCC0E540(&v64, (float *)&v66, (float *)&v67);
          if ( *((float *)&v57 + 3) > 0.001 )
          {
            v101 = sub_1E5DCDCAC50();
            qmemcpy(v158, sub_1E5DCC93480(&v208, &v57), sizeof(v158));
            qmemcpy(v155, v158, sizeof(v155));
            qmemcpy(v156, v155, sizeof(v156));
            v97 = *(_QWORD *)sub_1E5DCC93450(&v132, (float *)&v42, &v50);
            v98 = v97;
            v102 = v97;
            v99 = v42;
            v100 = v42;
            v103 = v42;
            qmemcpy(v157, v156, sizeof(v157));
            sub_1E5DCE820B0(
              (unsigned int)&unk_1E5DD76BCD9,
              v42,
              v97,
              (unsigned int)v157,
              v44 + (float)(4.0 * v45),
              1082130432,
              v101);
          }
        }
        sub_1E5DCDF7740(v47);
        v18 = (unsigned int)sub_1E5DCC93450(&v133, (float *)&v42, &v50);
        sub_1E5DCDF9FB0(v47, (unsigned int)&v42, v18, v62, LODWORD(v44), 0);
        v19 = (unsigned int)sub_1E5DCC93450(&v134, (float *)&v42, &v50);
        sub_1E5DCDF9EB0(v47, (unsigned int)&v42, v19, v52, LODWORD(v44), 0, 1065353216);
        v38 = 45.0 * v45;
        v20 = sub_1E5DCC3E330(&v135, v50, 45.0 * v45);
        v21 = (unsigned int)sub_1E5DCC93450(&v136, (float *)&v42, v20);
        sub_1E5DCDF9FB0(v47, (unsigned int)&v42, v21, v61, LODWORD(v44), 48);
        v22 = sub_1E5DCC3E330(&v137, v50, v38);
        v104 = sub_1E5DCC93450(&v138, (float *)&v42, v22);
        v23 = sub_1E5DCC3E330(&v139, 0.0, v38);
        v105 = sub_1E5DCC93450(&v140, (float *)&v42, v23);
        sub_1E5DCDF9D50(v47, (_DWORD)v105, (_DWORD)v104, v52, 1065353216);
        v24 = sub_1E5DCC3E330(&v141, v50, v38 + 1.0);
        v106 = sub_1E5DCC93450(&v142, (float *)&v42, v24);
        v25 = sub_1E5DCC3E330(&v143, 0.0, v38 + 1.0);
        v107 = sub_1E5DCC93450(&v144, (float *)&v42, v25);
        sub_1E5DCDF9D50(v47, (_DWORD)v107, (_DWORD)v106, v63, 1065353216);
        v26 = sub_1E5DCC3E330(&v145, v50, v38 + 2.0);
        v108 = sub_1E5DCC93450(&v146, (float *)&v42, v26);
        v27 = sub_1E5DCC3E330(&v147, 0.0, v38 + 2.0);
        v109 = sub_1E5DCC93450(&v148, (float *)&v42, v27);
        sub_1E5DCDF9D50(v47, (_DWORD)v109, (_DWORD)v108, v59, 1065353216);
        sub_1E5DCDCD5F0((unsigned int)&v110, (_DWORD)v80, 0, 0, -1082130432);
        sub_1E5DCDC7780(1);
        v60 = v28;
        v29 = sub_1E5DCC3E330(&v149, 14.0 * v45, (float)(v38 - v111) * 0.5);
        v112 = sub_1E5DCC93450(&v150, (float *)&v42, v29);
        sub_1E5DCDFBD20(v47, (_DWORD)v112, v60, (_DWORD)v80, 0);
        sub_1E5DCDF7790(v47);
        sub_1E5DCDD6A90();
        sub_1E5DCDD3730(&v55);
        if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
        {
          *(float *)&v55 = *(float *)&v55 / *(float *)&dword_1E5DD2FAA50;
          *((float *)&v55 + 1) = *((float *)&v55 + 1) / *(float *)&dword_1E5DD2FAA50;
        }
        v72 = qword_1E5DD769650;
        std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v115, (_DWORD *)qword_1E5DD769650);
        v114 = v55;
        v113 = v72 + 360;
        v30 = (_QWORD *)sub_1E5DCCCE180(v72 + 360, v161);
        *v30 = v114;
        std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v115);
        sub_1E5DCCB2740(v161);
        sub_1E5DCDD3BD0();
      }
      sub_1E5DCDD2910();
      if ( v35 > 0 )
        sub_1E5DCDC7B50((unsigned int)v35);
      if ( v46 > 0 )
        sub_1E5DCDC79E0((unsigned int)v46);
      std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v117, dword_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v53, v49);
      v31 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v151);
      if ( !unknown_libname_63(&v53, v31) )
      {
        v41 = v37[0];
        v32 = sub_1E5DCC0F240(&v53);
        *(_BYTE *)(v32 + 129) = v41;
        if ( (*(_DWORD *)(sub_1E5DCC0F240(&v53) + 156) & 2) == 0 )
        {
          sub_1E5DCDD3730(&v54);
          if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
          {
            *(float *)&v54 = *(float *)&v54 / *(float *)&dword_1E5DD2FAA50;
            *((float *)&v54 + 1) = *((float *)&v54 + 1) / *(float *)&dword_1E5DD2FAA50;
          }
          v116 = v54;
          v33 = sub_1E5DCC0F240(&v53);
          *(_QWORD *)(v33 + 140) = v116;
          *(_BYTE *)(sub_1E5DCC0F240(&v53) + 131) = 1;
        }
      }
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v117);
      sub_1E5DCC06530(v160);
      sub_1E5DCC06530(v121);
      sub_1E5DCCA6710((__int64)v161);
    }
    else
    {
      std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v76, dword_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v81, v49);
      v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v153);
      if ( !unknown_libname_63(&v81, v3) )
      {
        v4 = sub_1E5DCC0F240(&v81);
        sub_1E5DCCA26D0(v4 + 96, (__int64)v49);
        sub_1E5DCCA1B50(qword_1E5DD769650, (__int64)v49);
      }
      sub_1E5DCCCE550(&unk_1E5DD769610, v49);
      v86 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v154);
      v90 = v86;
      v87 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v159);
      v88 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
               qword_1E5DD76B3E0,
               &v122);
      v89 = *(_QWORD *)sub_1E5DCCCD620(v123, v88, v87, v49);
      v91 = v89;
      sub_1E5DCCCF670(qword_1E5DD76B3E0, v124, v89, v90);
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v76);
      sub_1E5DCCA6710((__int64)v161);
    }
LABEL_2:
    v56 += 4;
  }
  return sub_1E5DCC29BC0(v120);
}

