// RVA 0xb40b0  size 5785 B  kind function
// class -
// symbol sub_1E5DCCB40B0  category unclassified
// body is Hex-Rays output, unmodified: 000b40b0.c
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
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax
  float *v7; // rax
  float *v8; // rax
  float *v9; // rax
  float *v10; // rax
  float *v11; // rax
  size_t v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  float *v22; // rax
  unsigned int v23; // eax
  float *v24; // rax
  float *v25; // rax
  float *v26; // rax
  float *v27; // rax
  float *v28; // rax
  float *v29; // rax
  int v30; // eax
  float *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  int v37; // [rsp+40h] [rbp-5E8h]
  bool v38; // [rsp+50h] [rbp-5D8h]
  _BYTE v39[3]; // [rsp+51h] [rbp-5D7h] BYREF
  float v40; // [rsp+54h] [rbp-5D4h]
  bool v41; // [rsp+58h] [rbp-5D0h]
  char v43; // [rsp+5Ah] [rbp-5CEh]
  __int64 v44; // [rsp+60h] [rbp-5C8h] BYREF
  float v45; // [rsp+68h] [rbp-5C0h]
  float v46; // [rsp+6Ch] [rbp-5BCh]
  float v47; // [rsp+70h] [rbp-5B8h]
  int v48; // [rsp+74h] [rbp-5B4h]
  __int64 v49; // [rsp+78h] [rbp-5B0h]
  unsigned int v50; // [rsp+80h] [rbp-5A8h]
  __int64 *v51; // [rsp+88h] [rbp-5A0h]
  float v52; // [rsp+90h] [rbp-598h] BYREF
  float v53; // [rsp+98h] [rbp-590h]
  int v54; // [rsp+9Ch] [rbp-58Ch]
  __int64 v55; // [rsp+A0h] [rbp-588h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-580h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-578h] BYREF
  __int64 *v58; // [rsp+B8h] [rbp-570h]
  __int128 v59; // [rsp+C0h] [rbp-568h] BYREF
  int v60; // [rsp+D0h] [rbp-558h] BYREF
  int v61; // [rsp+D4h] [rbp-554h]
  int v62; // [rsp+D8h] [rbp-550h]
  int v63; // [rsp+DCh] [rbp-54Ch]
  int v64; // [rsp+E0h] [rbp-548h]
  int v65; // [rsp+E4h] [rbp-544h]
  float v66; // [rsp+E8h] [rbp-540h] BYREF
  int v67; // [rsp+ECh] [rbp-53Ch] BYREF
  int v68; // [rsp+F0h] [rbp-538h] BYREF
  int v69; // [rsp+F4h] [rbp-534h] BYREF
  int v70; // [rsp+F8h] [rbp-530h] BYREF
  int v71; // [rsp+FCh] [rbp-52Ch] BYREF
  _QWORD *v72; // [rsp+100h] [rbp-528h] BYREF
  float v73; // [rsp+108h] [rbp-520h] BYREF
  __int64 v74; // [rsp+110h] [rbp-518h]
  _QWORD *v75; // [rsp+118h] [rbp-510h]
  __int64 v76; // [rsp+120h] [rbp-508h] BYREF
  __int64 v77; // [rsp+128h] [rbp-500h] BYREF
  __int64 v78; // [rsp+130h] [rbp-4F8h] BYREF
  _BYTE *v79; // [rsp+138h] [rbp-4F0h]
  unsigned int *v80; // [rsp+140h] [rbp-4E8h]
  _QWORD *v81; // [rsp+148h] [rbp-4E0h]
  _QWORD *v82; // [rsp+150h] [rbp-4D8h]
  __int64 v83; // [rsp+158h] [rbp-4D0h] BYREF
  __int64 v84; // [rsp+160h] [rbp-4C8h] BYREF
  __int64 v85; // [rsp+168h] [rbp-4C0h]
  _BYTE *v86; // [rsp+170h] [rbp-4B8h]
  _QWORD *v87; // [rsp+178h] [rbp-4B0h]
  __int64 v88; // [rsp+180h] [rbp-4A8h]
  __int64 v89; // [rsp+188h] [rbp-4A0h]
  __int64 v90; // [rsp+190h] [rbp-498h]
  __int64 v91; // [rsp+198h] [rbp-490h]
  __int64 v92; // [rsp+1A0h] [rbp-488h]
  __int64 v93; // [rsp+1A8h] [rbp-480h]
  float *v94; // [rsp+1B0h] [rbp-478h]
  float *v95; // [rsp+1B8h] [rbp-470h]
  __int64 v96; // [rsp+1C0h] [rbp-468h] BYREF
  void **v97; // [rsp+1C8h] [rbp-460h]
  void **v98; // [rsp+1D0h] [rbp-458h]
  __int64 v99; // [rsp+1D8h] [rbp-450h]
  __int64 v100; // [rsp+1E0h] [rbp-448h]
  __int64 v101; // [rsp+1E8h] [rbp-440h]
  __int64 v102; // [rsp+1F0h] [rbp-438h]
  __int64 v103; // [rsp+1F8h] [rbp-430h]
  __int64 v104; // [rsp+200h] [rbp-428h]
  __int64 v105; // [rsp+208h] [rbp-420h]
  float *v106; // [rsp+210h] [rbp-418h]
  float *v107; // [rsp+218h] [rbp-410h]
  float *v108; // [rsp+220h] [rbp-408h]
  float *v109; // [rsp+228h] [rbp-400h]
  float *v110; // [rsp+230h] [rbp-3F8h]
  float *v111; // [rsp+238h] [rbp-3F0h]
  char v112; // [rsp+240h] [rbp-3E8h] BYREF
  float v113; // [rsp+244h] [rbp-3E4h]
  float *v114; // [rsp+248h] [rbp-3E0h]
  __int64 v115; // [rsp+250h] [rbp-3D8h]
  __int64 v116; // [rsp+258h] [rbp-3D0h]
  __int64 v117; // [rsp+260h] [rbp-3C8h] BYREF
  __int64 v118; // [rsp+268h] [rbp-3C0h]
  __int64 v119; // [rsp+270h] [rbp-3B8h] BYREF
  int v120; // [rsp+278h] [rbp-3B0h]
  float v121[4]; // [rsp+280h] [rbp-3A8h] BYREF
  _QWORD v122[3]; // [rsp+290h] [rbp-398h] BYREF
  __int64 v123[4]; // [rsp+2A8h] [rbp-380h] BYREF
  __int64 v124; // [rsp+2C8h] [rbp-360h] BYREF
  _BYTE v125[8]; // [rsp+2D0h] [rbp-358h] BYREF
  _BYTE v126[8]; // [rsp+2D8h] [rbp-350h] BYREF
  float v127; // [rsp+2E0h] [rbp-348h] BYREF
  float v128; // [rsp+2E8h] [rbp-340h] BYREF
  float v129; // [rsp+2F0h] [rbp-338h] BYREF
  float v130; // [rsp+2F8h] [rbp-330h] BYREF
  float v131; // [rsp+300h] [rbp-328h] BYREF
  float v132; // [rsp+308h] [rbp-320h] BYREF
  float v133; // [rsp+310h] [rbp-318h] BYREF
  float v134; // [rsp+318h] [rbp-310h] BYREF
  float v135; // [rsp+320h] [rbp-308h] BYREF
  float v136; // [rsp+328h] [rbp-300h] BYREF
  float v137; // [rsp+330h] [rbp-2F8h] BYREF
  float v138; // [rsp+338h] [rbp-2F0h] BYREF
  float v139; // [rsp+340h] [rbp-2E8h] BYREF
  float v140; // [rsp+348h] [rbp-2E0h] BYREF
  float v141; // [rsp+350h] [rbp-2D8h] BYREF
  float v142; // [rsp+358h] [rbp-2D0h] BYREF
  float v143; // [rsp+360h] [rbp-2C8h] BYREF
  float v144; // [rsp+368h] [rbp-2C0h] BYREF
  float v145; // [rsp+370h] [rbp-2B8h] BYREF
  float v146; // [rsp+378h] [rbp-2B0h] BYREF
  float v147; // [rsp+380h] [rbp-2A8h] BYREF
  float v148; // [rsp+388h] [rbp-2A0h] BYREF
  float v149; // [rsp+390h] [rbp-298h] BYREF
  float v150; // [rsp+398h] [rbp-290h] BYREF
  float v151; // [rsp+3A0h] [rbp-288h] BYREF
  float v152; // [rsp+3A8h] [rbp-280h] BYREF
  __int64 v153; // [rsp+3B0h] [rbp-278h] BYREF
  __int64 v154; // [rsp+3B8h] [rbp-270h] BYREF
  __int64 v155; // [rsp+3C0h] [rbp-268h] BYREF
  __int64 v156; // [rsp+3C8h] [rbp-260h] BYREF
  _BYTE v157[16]; // [rsp+3D0h] [rbp-258h] BYREF
  _BYTE v158[16]; // [rsp+3E0h] [rbp-248h] BYREF
  _BYTE v159[16]; // [rsp+3F0h] [rbp-238h] BYREF
  _BYTE v160[16]; // [rsp+400h] [rbp-228h] BYREF
  __int64 v161; // [rsp+410h] [rbp-218h] BYREF
  _QWORD v162[5]; // [rsp+418h] [rbp-210h] BYREF
  __int64 v163[4]; // [rsp+440h] [rbp-1E8h] BYREF
  _QWORD v164[4]; // [rsp+460h] [rbp-1C8h] BYREF
  _BYTE v165[33]; // [rsp+480h] [rbp-1A8h] BYREF
  char v166; // [rsp+4A1h] [rbp-187h]
  char v167; // [rsp+4A2h] [rbp-186h]
  char v168; // [rsp+4A3h] [rbp-185h]
  float v169[2]; // [rsp+4A4h] [rbp-184h] BYREF
  float v170[5]; // [rsp+4ACh] [rbp-17Ch] BYREF
  char v171; // [rsp+4C0h] [rbp-168h]
  char v172; // [rsp+4C4h] [rbp-164h]
  _BYTE v173[12]; // [rsp+4C8h] [rbp-160h] BYREF
  float v174; // [rsp+4D4h] [rbp-154h] BYREF
  char v175; // [rsp+4DCh] [rbp-14Ch]
  float v176; // [rsp+4E0h] [rbp-148h] BYREF
  char v177; // [rsp+4E8h] [rbp-140h]
  float v178; // [rsp+4ECh] [rbp-13Ch]
  char v179; // [rsp+4F0h] [rbp-138h]
  float v180; // [rsp+4F4h] [rbp-134h]
  char v181; // [rsp+4F8h] [rbp-130h]
  float v182; // [rsp+4FCh] [rbp-12Ch]
  char v183; // [rsp+500h] [rbp-128h]
  float v184; // [rsp+504h] [rbp-124h]
  char v185; // [rsp+508h] [rbp-120h]
  float v186; // [rsp+50Ch] [rbp-11Ch]
  char v187; // [rsp+510h] [rbp-118h]
  float v188; // [rsp+514h] [rbp-114h]
  char v189; // [rsp+518h] [rbp-110h]
  float v190; // [rsp+51Ch] [rbp-10Ch]
  char v191; // [rsp+520h] [rbp-108h]
  float v192; // [rsp+524h] [rbp-104h]
  char v193; // [rsp+528h] [rbp-100h]
  float v194; // [rsp+52Ch] [rbp-FCh]
  char v195; // [rsp+530h] [rbp-F8h]
  float v196; // [rsp+534h] [rbp-F4h]
  char v197; // [rsp+538h] [rbp-F0h]
  float v198; // [rsp+53Ch] [rbp-ECh]
  char v199; // [rsp+540h] [rbp-E8h]
  float v200; // [rsp+544h] [rbp-E4h]
  char v201; // [rsp+548h] [rbp-E0h]
  float v202; // [rsp+54Ch] [rbp-DCh]
  char v203; // [rsp+550h] [rbp-D8h]
  float v204; // [rsp+554h] [rbp-D4h]
  char v205; // [rsp+558h] [rbp-D0h]
  _BYTE v206[12]; // [rsp+55Ch] [rbp-CCh] BYREF
  _BYTE v207[12]; // [rsp+568h] [rbp-C0h] BYREF
  int v208; // [rsp+574h] [rbp-B4h] BYREF
  _BYTE v209[64]; // [rsp+580h] [rbp-A8h] BYREF
  __int128 v210; // [rsp+5C0h] [rbp-68h] BYREF
  _BYTE v211[32]; // [rsp+5D0h] [rbp-58h] BYREF
  _BYTE v212[56]; // [rsp+5F0h] [rbp-38h] BYREF

  v120 = 0;
  sub_1E5DCC29BD0(v122);
  sub_1E5DCC29AA0(&v84, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC36AA0(v122, qword_1E5DD76B3E0);
  sub_1E5DCC29A90(&v84);
  v75 = v122;
  v58 = (__int64 *)sub_1E5DCC0EAB0((__int64)v122);
  v85 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v122);
  while ( v58 != (__int64 *)v85 )
  {
    v51 = v58;
    sub_1E5DCCA6380((__int64)v163);
    sub_1E5DCC29AA0(&v77, (__int64)&unk_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v76, v51);
    v0 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v154);
    if ( sub_1E5DCC0E860(&v76, v0) )
    {
      sub_1E5DCC29A90(&v77);
      sub_1E5DCCA6710((__int64)v163);
      goto LABEL_2;
    }
    v1 = sub_1E5DCC0F240(&v76);
    sub_1E5DCCB3F60((__int64)v163, v1 + 32, v2, v3);
    sub_1E5DCC29A90(&v77);
    v60 = 1065353216;
    v71 = 0;
    v45 = *clamp_ref_e540((float *)&dword_1E5DD76C98C, (float *)&v71, (float *)&v60);
    v38 = !byte_1E5DD76BC18 && v45 > 0.001;
    v41 = v38;
    if ( !v166 || !v165[32] && !v41 )
    {
LABEL_14:
      sub_1E5DCCA6710((__int64)v163);
      goto LABEL_2;
    }
    v86 = v212;
    v87 = (_QWORD *)sub_1E5DCC0F400((__int64)v212, (__int64)v165);
    if ( LookupStringKeyedValue(v87) )
    {
      if ( v45 <= 0.001 )
        goto LABEL_14;
      v53 = *(float *)&dword_1E5DD2FAA50;
      if ( v167 )
      {
        v94 = sub_1E5DCC3E330(&v127, 0.0, 0.0);
        v95 = sub_1E5DCCA3630(&v128, v169, v53);
        sub_1E5DCDD3870(v95, LODWORD(v170[2]), v94);
      }
      if ( v168 )
      {
        v7 = sub_1E5DCCA3630(&v129, v170, v53);
        sub_1E5DCDD38B0(v7, LODWORD(v170[3]));
      }
      v48 = 0;
      sub_1E5DCDC7770(v4);
      sub_1E5DCDC7A40(0);
      v8 = sub_1E5DCC3E330(&v130, 13.0 * *(float *)&dword_1E5DD2FAA50, 13.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(2, v8);
      v9 = sub_1E5DCC3E330(&v131, 10.0 * *(float *)&dword_1E5DD2FAA50, 10.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7AC0(14, v9);
      v37 = 3;
      v79 = v209;
      sub_1E5DCC0F250((__int64)v209, &v72);
      sub_1E5DCC0E870((__int64)v79, &v96);
      while ( !sub_1E5DCC0E860(&v72, &v96) )
      {
        v80 = (unsigned int *)sub_1E5DCC0F240(&v72);
        sub_1E5DCDC7920(*v80, v80 + 1);
        ++v48;
        sub_1E5DCC0F230(&v72);
      }
      if ( v172 )
      {
        sub_1E5DCDC7AC0(2, v173);
        v37 = 4;
      }
      if ( v173[8] )
      {
        v10 = sub_1E5DCCA3630(&v132, &v174, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(14, v10);
        ++v37;
      }
      if ( v175 )
      {
        v11 = sub_1E5DCCA3630(&v133, &v176, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7AC0(15, v11);
        ++v37;
      }
      if ( v177 )
      {
        sub_1E5DCCA36A0(v178, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(3);
        ++v37;
      }
      if ( v179 )
      {
        sub_1E5DCCA36A0(v180, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(7);
        ++v37;
      }
      if ( v181 )
      {
        sub_1E5DCCA36A0(v182, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(12);
        ++v37;
      }
      if ( v183 )
      {
        sub_1E5DCCA36A0(v184, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(9);
        ++v37;
      }
      if ( v185 )
      {
        sub_1E5DCCA36A0(v186, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(22);
        ++v37;
      }
      if ( v187 )
      {
        sub_1E5DCCA36A0(v188, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(19);
        ++v37;
      }
      if ( v189 )
      {
        sub_1E5DCCA36A0(v190, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(21);
        ++v37;
      }
      if ( v191 )
      {
        sub_1E5DCCA36A0(v192, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(4);
        ++v37;
      }
      if ( v193 )
      {
        sub_1E5DCCA36A0(v194, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(8);
        ++v37;
      }
      if ( v195 )
      {
        sub_1E5DCCA36A0(v196, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(13);
        ++v37;
      }
      if ( v197 )
      {
        sub_1E5DCCA36A0(v198, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(10);
        ++v37;
      }
      if ( v199 )
      {
        sub_1E5DCCA36A0(v200, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(16);
        ++v37;
      }
      if ( v201 )
      {
        sub_1E5DCCA36A0(v202, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(18);
        ++v37;
      }
      if ( v203 )
      {
        sub_1E5DCCA36A0(v204, *(float *)&dword_1E5DD2FAA50);
        sub_1E5DCDC7A40(20);
        ++v37;
      }
      if ( v205 )
      {
        sub_1E5DCDC7AC0(6, v206);
        ++v37;
      }
      if ( v206[8] )
      {
        sub_1E5DCDC7AC0(24, v207);
        ++v37;
      }
      if ( v207[8] )
      {
        sub_1E5DCDC7AC0(25, &v208);
        ++v37;
      }
      v39[0] = v166;
      v50 = LODWORD(v170[4]) | 1;
      v12 = sub_1E5DCC0F360(v164, (__int64)byte_1E5DD263FF8, 0);
      sub_1E5DCC36AE0(v164, v123, 0, v12);
      v97 = (void **)sub_1E5DCC0E560((__int64)v211, v123, (__int64)"##script_ui_window_");
      v98 = v97;
      sub_1E5DCC5F9F0((__int64)v162, v97, v163);
      std::string::_string(v211);
      v13 = sub_1E5DCC0F3C0(v162);
      if ( (unsigned __int8)sub_1E5DCDD0520(v13, v39, v50) )
      {
        v14 = sub_1E5DCC0F3C0(v163);
        sub_1E5DCDD3A50(v14);
        sub_1E5DCC12130(qword_1E5DD769680);
        v47 = *(float *)&dword_1E5DD2FAA50;
        sub_1E5DCDD3590(&v44);
        sub_1E5DCDD3730(&v52);
        if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v123) )
          v81 = sub_1E5DCC0F3C0(v164);
        else
          v81 = sub_1E5DCC0F3C0(v123);
        v82 = v81;
        v49 = sub_1E5DCDD3920();
        v46 = *(float *)(sub_1E5DCDC7770(v15) + 16);
        sub_1E5DCDC7780(4);
        v64 = v16;
        sub_1E5DCDC7780(9);
        v54 = v17;
        sub_1E5DCDC7780(11);
        v63 = v18;
        sub_1E5DCDC7780(0);
        v65 = v19;
        qmemcpy(v121, (const void *)sub_1E5DCDC77D0(9), sizeof(v121));
        v121[3] = v121[3] * 0.2;
        v61 = sub_1E5DCDC7170(v121);
        if ( v171 )
        {
          qmemcpy(&v59, (const void *)sub_1E5DCDC77D0(10), sizeof(v59));
          if ( *((float *)&v59 + 3) <= 0.001 )
          {
            qmemcpy(&v59, (const void *)sub_1E5DCDC77D0(0), sizeof(v59));
            v67 = 1065353216;
            v70 = 0;
            v73 = *((float *)&v59 + 3) * 0.55000001;
            *((float *)&v59 + 3) = *clamp_ref_e540(&v73, (float *)&v70, (float *)&v67);
          }
          v69 = 1065353216;
          v68 = 0;
          v66 = *((float *)&v59 + 3) * v45;
          *((float *)&v59 + 3) = *clamp_ref_e540(&v66, (float *)&v68, (float *)&v69);
          if ( *((float *)&v59 + 3) > 0.001 )
          {
            v103 = sub_1E5DCDCAC50();
            qmemcpy(v160, sub_1E5DCC93480(&v210, &v59), sizeof(v160));
            qmemcpy(v157, v160, sizeof(v157));
            qmemcpy(v158, v157, sizeof(v158));
            v99 = *(_QWORD *)sub_1E5DCC93450(&v134, (float *)&v44, &v52);
            v100 = v99;
            v104 = v99;
            v101 = v44;
            v102 = v44;
            v105 = v44;
            qmemcpy(v159, v158, sizeof(v159));
            sub_1E5DCE820B0(
              (unsigned int)&unk_1E5DD76BCD9,
              v44,
              v99,
              (unsigned int)v159,
              v46 + (float)(4.0 * v47),
              1082130432,
              v103);
          }
        }
        sub_1E5DCDF7740(v49);
        v20 = (unsigned int)sub_1E5DCC93450(&v135, (float *)&v44, &v52);
        sub_1E5DCDF9FB0(v49, (unsigned int)&v44, v20, v64, LODWORD(v46), 0);
        v21 = (unsigned int)sub_1E5DCC93450(&v136, (float *)&v44, &v52);
        sub_1E5DCDF9EB0(v49, (unsigned int)&v44, v21, v54, LODWORD(v46), 0, 1065353216);
        v40 = 45.0 * v47;
        v22 = sub_1E5DCC3E330(&v137, v52, 45.0 * v47);
        v23 = (unsigned int)sub_1E5DCC93450(&v138, (float *)&v44, v22);
        sub_1E5DCDF9FB0(v49, (unsigned int)&v44, v23, v63, LODWORD(v46), 48);
        v24 = sub_1E5DCC3E330(&v139, v52, v40);
        v106 = sub_1E5DCC93450(&v140, (float *)&v44, v24);
        v25 = sub_1E5DCC3E330(&v141, 0.0, v40);
        v107 = sub_1E5DCC93450(&v142, (float *)&v44, v25);
        sub_1E5DCDF9D50(v49, (_DWORD)v107, (_DWORD)v106, v54, 1065353216);
        v26 = sub_1E5DCC3E330(&v143, v52, v40 + 1.0);
        v108 = sub_1E5DCC93450(&v144, (float *)&v44, v26);
        v27 = sub_1E5DCC3E330(&v145, 0.0, v40 + 1.0);
        v109 = sub_1E5DCC93450(&v146, (float *)&v44, v27);
        sub_1E5DCDF9D50(v49, (_DWORD)v109, (_DWORD)v108, v65, 1065353216);
        v28 = sub_1E5DCC3E330(&v147, v52, v40 + 2.0);
        v110 = sub_1E5DCC93450(&v148, (float *)&v44, v28);
        v29 = sub_1E5DCC3E330(&v149, 0.0, v40 + 2.0);
        v111 = sub_1E5DCC93450(&v150, (float *)&v44, v29);
        sub_1E5DCDF9D50(v49, (_DWORD)v111, (_DWORD)v110, v61, 1065353216);
        sub_1E5DCDCD5F0((unsigned int)&v112, (_DWORD)v82, 0, 0, -1082130432);
        sub_1E5DCDC7780(1);
        v62 = v30;
        v31 = sub_1E5DCC3E330(&v151, 14.0 * v47, (float)(v40 - v113) * 0.5);
        v114 = sub_1E5DCC93450(&v152, (float *)&v44, v31);
        sub_1E5DCDFBD20(v49, (_DWORD)v114, v62, (_DWORD)v82, 0);
        sub_1E5DCDF7790(v49);
        sub_1E5DCDD6A90();
        sub_1E5DCDD3730(&v57);
        if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
        {
          *(float *)&v57 = *(float *)&v57 / *(float *)&dword_1E5DD2FAA50;
          *((float *)&v57 + 1) = *((float *)&v57 + 1) / *(float *)&dword_1E5DD2FAA50;
        }
        v74 = qword_1E5DD769650;
        sub_1E5DCC29AA0(&v117, qword_1E5DD769650);
        v116 = v57;
        v115 = v74 + 360;
        v32 = (_QWORD *)sub_1E5DCCCE180(v74 + 360, v163);
        *v32 = v116;
        sub_1E5DCC29A90(&v117);
        sub_1E5DCCB2740(v163);
        sub_1E5DCDD3BD0();
      }
      sub_1E5DCDD2910();
      if ( v37 > 0 )
        sub_1E5DCDC7B50((unsigned int)v37);
      if ( v48 > 0 )
        sub_1E5DCDC79E0((unsigned int)v48);
      sub_1E5DCC29AA0(&v119, (__int64)&unk_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v55, v51);
      v33 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v153);
      if ( !sub_1E5DCC0E860(&v55, v33) )
      {
        v43 = v39[0];
        v34 = sub_1E5DCC0F240(&v55);
        *(_BYTE *)(v34 + 129) = v43;
        if ( (*(_DWORD *)(sub_1E5DCC0F240(&v55) + 156) & 2) == 0 )
        {
          sub_1E5DCDD3730(&v56);
          if ( *(float *)&dword_1E5DD2FAA50 > 0.0 )
          {
            *(float *)&v56 = *(float *)&v56 / *(float *)&dword_1E5DD2FAA50;
            *((float *)&v56 + 1) = *((float *)&v56 + 1) / *(float *)&dword_1E5DD2FAA50;
          }
          v118 = v56;
          v35 = sub_1E5DCC0F240(&v55);
          *(_QWORD *)(v35 + 140) = v118;
          *(_BYTE *)(sub_1E5DCC0F240(&v55) + 131) = 1;
        }
      }
      sub_1E5DCC29A90(&v119);
      std::string::_string(v162);
      std::string::_string(v123);
      sub_1E5DCCA6710((__int64)v163);
    }
    else
    {
      sub_1E5DCC29AA0(&v78, (__int64)&unk_1E5DD2FA600);
      sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v83, v51);
      v5 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v155);
      if ( !sub_1E5DCC0E860(&v83, v5) )
      {
        v6 = sub_1E5DCC0F240(&v83);
        sub_1E5DCCA26D0(v6 + 96, (__int64)v51);
        sub_1E5DCCA1B50(qword_1E5DD769650, v51);
      }
      sub_1E5DCCCE550(&unk_1E5DD769610, v51);
      v88 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v156);
      v92 = v88;
      v89 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v161);
      v90 = *sub_1E5DCC0E880(qword_1E5DD76B3E0, &v124);
      v91 = *(_QWORD *)sub_1E5DCCCD620(v125, v90, v89, v51);
      v93 = v91;
      sub_1E5DCCCF670(qword_1E5DD76B3E0, v126, v91, v92);
      sub_1E5DCC29A90(&v78);
      sub_1E5DCCA6710((__int64)v163);
    }
LABEL_2:
    v58 += 4;
  }
  return sub_1E5DCC29BC0(v122);
}

