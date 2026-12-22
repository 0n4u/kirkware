// RVA 0x198810  EA 0x1E5DCD98810  size 7880
// name sub_1E5DCD98810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD98810(__int64 a1, int *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _OWORD *v12; // rbx
  void *v13; // rcx
  unsigned __int8 v14; // cl
  __int64 v15; // rcx
  float v16; // xmm6_4
  float v17; // xmm6_4
  float v18; // xmm6_4
  __int64 v19; // r8
  unsigned __int64 v20; // r12
  __int64 *v21; // r15
  __int64 v22; // rdi
  __int64 v23; // r14
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rdi
  _OWORD *v27; // rbx
  char v28; // cl
  char *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  char *v32; // rbx
  char *v33; // rax
  char *v34; // rbx
  char *v35; // rax
  char *v36; // rbx
  char *v37; // rax
  char *v38; // rbx
  char *v39; // rax
  char *v40; // rbx
  char *v41; // rax
  char *v42; // rax
  char *v43; // rax
  char *v44; // rax
  char *v45; // rbx
  char *v46; // rax
  __int64 v47; // r8
  char *v48; // rbx
  char *v49; // rax
  __int64 v50; // r8
  char *v51; // rbx
  char *v52; // rax
  char *v53; // rbx
  char *v54; // rax
  char *v55; // rbx
  char *v56; // rax
  char *v57; // rbx
  char *v58; // rax
  char *v59; // rbx
  char *v60; // rax
  char *v61; // rbx
  char *v62; // rax
  _QWORD *v63; // rbx
  __int64 v64; // r8
  char *v65; // rbx
  char *v66; // rax
  char *v67; // rbx
  char *v68; // rax
  char *v69; // rbx
  char *v70; // rax
  char *v71; // rbx
  char *v72; // rax
  char *v73; // rbx
  char *v74; // rax
  char *v75; // rbx
  char *v76; // rax
  char *v77; // rbx
  char *v78; // rax
  char *v79; // rbx
  char *v80; // rax
  char *v81; // rbx
  char *v82; // rax
  char *v83; // rbx
  char *v84; // rax
  char *v85; // rbx
  char *v86; // rax
  char *v87; // rbx
  char *v88; // rax
  char *v89; // rbx
  char *v90; // rax
  char *v91; // rbx
  char *v92; // rax
  char *v93; // rbx
  char *v94; // rax
  char *v95; // rbx
  char *v96; // rax
  char *v97; // rbx
  char *v98; // rax
  char *v99; // rbx
  char *v100; // rax
  char *v101; // rbx
  char *v102; // rax
  char *v103; // rbx
  char *v104; // rax
  char *v105; // rbx
  char *v106; // rax
  char *v107; // rbx
  char *v108; // rax
  char *v109; // rbx
  char *v110; // rax
  char *v111; // rbx
  char *v112; // rax
  __int64 v114; // rdx
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rax
  __int128 v118; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v119; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v120; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v121[2]; // [rsp+70h] [rbp-90h] BYREF
  char v122[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v123; // [rsp+88h] [rbp-78h] BYREF
  __int128 v124; // [rsp+90h] [rbp-70h] BYREF
  __int128 v125; // [rsp+A0h] [rbp-60h]
  int v126; // [rsp+B0h] [rbp-50h]
  _OWORD v127[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v128[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v129[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v130[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v131[2]; // [rsp+100h] [rbp+0h] BYREF
  char v132; // [rsp+110h] [rbp+10h] BYREF
  __int64 v133[2]; // [rsp+118h] [rbp+18h] BYREF
  char v134; // [rsp+128h] [rbp+28h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v136[24]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v137[24]; // [rsp+160h] [rbp+60h] BYREF
  char v138; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v139[16]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v140; // [rsp+190h] [rbp+90h]
  _BYTE v141[16]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v142; // [rsp+1A8h] [rbp+A8h]
  _BYTE v143[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v144[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v145[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v146[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v147[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v148[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v149[16]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v150[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v151[16]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v152[16]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v153[16]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v154[16]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v155[16]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v156[16]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v157[16]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v158[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v159[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v160[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v161[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v162[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v163[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v164[24]; // [rsp+300h] [rbp+200h] BYREF
  char v165[24]; // [rsp+318h] [rbp+218h] BYREF
  _BYTE v166[24]; // [rsp+330h] [rbp+230h] BYREF
  char v167[24]; // [rsp+348h] [rbp+248h] BYREF
  _BYTE v168[24]; // [rsp+360h] [rbp+260h] BYREF
  char v169[24]; // [rsp+378h] [rbp+278h] BYREF
  _BYTE v170[24]; // [rsp+390h] [rbp+290h] BYREF
  char v171[24]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _BYTE v172[24]; // [rsp+3C0h] [rbp+2C0h] BYREF
  char v173[24]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _BYTE v174[24]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v175[24]; // [rsp+408h] [rbp+308h] BYREF
  _BYTE v176[24]; // [rsp+420h] [rbp+320h] BYREF
  char v177[24]; // [rsp+438h] [rbp+338h] BYREF
  _BYTE v178[24]; // [rsp+450h] [rbp+350h] BYREF
  char v179[24]; // [rsp+468h] [rbp+368h] BYREF
  _BYTE v180[24]; // [rsp+480h] [rbp+380h] BYREF
  char v181[24]; // [rsp+498h] [rbp+398h] BYREF
  _BYTE v182[24]; // [rsp+4B0h] [rbp+3B0h] BYREF
  char v183[24]; // [rsp+4C8h] [rbp+3C8h] BYREF
  _BYTE v184[24]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char v185[24]; // [rsp+4F8h] [rbp+3F8h] BYREF
  _BYTE v186[24]; // [rsp+510h] [rbp+410h] BYREF
  char v187[24]; // [rsp+528h] [rbp+428h] BYREF
  _BYTE v188[24]; // [rsp+540h] [rbp+440h] BYREF
  char v189[24]; // [rsp+558h] [rbp+458h] BYREF
  _BYTE v190[24]; // [rsp+570h] [rbp+470h] BYREF
  char v191[24]; // [rsp+588h] [rbp+488h] BYREF
  _BYTE v192[24]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char v193[24]; // [rsp+5B8h] [rbp+4B8h] BYREF
  _BYTE v194[24]; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v195[24]; // [rsp+5E8h] [rbp+4E8h] BYREF
  _BYTE v196[24]; // [rsp+600h] [rbp+500h] BYREF
  char v197[24]; // [rsp+618h] [rbp+518h] BYREF
  _BYTE v198[24]; // [rsp+630h] [rbp+530h] BYREF
  char v199[24]; // [rsp+648h] [rbp+548h] BYREF
  _BYTE v200[24]; // [rsp+660h] [rbp+560h] BYREF
  char v201[24]; // [rsp+678h] [rbp+578h] BYREF
  _BYTE v202[24]; // [rsp+690h] [rbp+590h] BYREF
  char v203[24]; // [rsp+6A8h] [rbp+5A8h] BYREF
  _BYTE v204[24]; // [rsp+6C0h] [rbp+5C0h] BYREF
  char v205[24]; // [rsp+6D8h] [rbp+5D8h] BYREF
  char v206[24]; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v207; // [rsp+708h] [rbp+608h] BYREF
  _BYTE v208[24]; // [rsp+710h] [rbp+610h] BYREF
  char v209[24]; // [rsp+728h] [rbp+628h] BYREF
  char v210[24]; // [rsp+740h] [rbp+640h] BYREF
  char v211; // [rsp+758h] [rbp+658h] BYREF
  _BYTE v212[24]; // [rsp+760h] [rbp+660h] BYREF
  char v213[24]; // [rsp+778h] [rbp+678h] BYREF
  char v214[24]; // [rsp+790h] [rbp+690h] BYREF
  char v215; // [rsp+7A8h] [rbp+6A8h] BYREF
  _BYTE v216[24]; // [rsp+7B0h] [rbp+6B0h] BYREF
  char v217[24]; // [rsp+7C8h] [rbp+6C8h] BYREF
  char v218[24]; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v219[24]; // [rsp+7F8h] [rbp+6F8h] BYREF
  char v220[24]; // [rsp+810h] [rbp+710h] BYREF
  char v221[24]; // [rsp+828h] [rbp+728h] BYREF
  char v222[24]; // [rsp+840h] [rbp+740h] BYREF
  char v223[24]; // [rsp+858h] [rbp+758h] BYREF
  char v224[24]; // [rsp+870h] [rbp+770h] BYREF
  char v225[24]; // [rsp+888h] [rbp+788h] BYREF
  char v226[24]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char v227[24]; // [rsp+8B8h] [rbp+7B8h] BYREF
  char v228[24]; // [rsp+8D0h] [rbp+7D0h] BYREF
  char v229[24]; // [rsp+8E8h] [rbp+7E8h] BYREF
  char v230[24]; // [rsp+900h] [rbp+800h] BYREF
  char v231[24]; // [rsp+918h] [rbp+818h] BYREF
  char v232[24]; // [rsp+930h] [rbp+830h] BYREF
  char v233[24]; // [rsp+948h] [rbp+848h] BYREF
  char v234[24]; // [rsp+960h] [rbp+860h] BYREF
  char v235[24]; // [rsp+978h] [rbp+878h] BYREF
  char v236[24]; // [rsp+990h] [rbp+890h] BYREF
  char v237[24]; // [rsp+9A8h] [rbp+8A8h] BYREF
  char v238[24]; // [rsp+9C0h] [rbp+8C0h] BYREF
  char v239[24]; // [rsp+9D8h] [rbp+8D8h] BYREF
  __int128 v240; // [rsp+9F0h] [rbp+8F0h] BYREF
  const char *v241; // [rsp+A58h] [rbp+958h] BYREF
  unsigned __int8 *v242; // [rsp+A60h] [rbp+960h]
  __int128 *v243; // [rsp+A68h] [rbp+968h]

  *(_BYTE *)a1 = 0;
  sub_1E5DCC4A610((_QWORD *)(a1 + 8), 0);
  v126 = 1;
  v242 = (unsigned __int8 *)v122;
  v4 = *a2;
  v122[0] = 0;
  v123 = 0;
  sub_1E5DCC454C0(&v123, 0);
  v122[0] = 5;
  v123 = v4;
  v124 = 0;
  *(_QWORD *)&v125 = 4;
  v5 = 15;
  *((_QWORD *)&v125 + 1) = 15;
  strcpy((char *)&v124, "type");
  v243 = &v124;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
    v5 = *((_QWORD *)&v125 + 1);
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    v241 = sub_1E5DCC45A80((_BYTE *)a1);
    v117 = sub_1E5DCC48630((__int64)&v119, v116, &v241);
    sub_1E5DCC43CD0((__int64)pExceptionObject, 305, v117);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v6 = *(__int64 **)(a1 + 8);
  v7 = *v6;
  v8 = *(_QWORD *)(*v6 + 8);
  v9 = 0;
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v10 = *(_QWORD *)(*v6 + 8);
    do
    {
      v8 = v10;
      if ( sub_1E5DCC2E140((_QWORD *)(v10 + 32), &v124) >= 0 )
      {
        v9 = 1;
        v7 = v10;
      }
      else
      {
        v9 = 0;
        v10 += 16;
      }
      v10 = *(_QWORD *)v10;
    }
    while ( !*(_BYTE *)(v10 + 25) );
  }
  *(_QWORD *)&v127[0] = v8;
  DWORD2(v127[0]) = v9;
  if ( *(_BYTE *)(v7 + 25) || sub_1E5DCC2E140(&v124, (_QWORD *)(v7 + 32)) < 0 )
  {
    if ( v6[1] == 0x333333333333333LL )
      unknown_libname_73();
    v11 = *v6;
    v12 = operator new(0x50u);
    v12[2] = v124;
    v12[3] = v125;
    LOBYTE(v124) = 0;
    *(_QWORD *)&v125 = 0;
    *((_QWORD *)&v125 + 1) = 15;
    *((_BYTE *)v12 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)v12 + 9, 0);
    *(_QWORD *)v12 = v11;
    *((_QWORD *)v12 + 1) = v11;
    *((_QWORD *)v12 + 2) = v11;
    *((_WORD *)v12 + 12) = 0;
    v118 = v127[0];
    v7 = sub_1E5DCC2E560(v6, (__int64)&v118, (__int64)v12);
    v5 = *((_QWORD *)&v125 + 1);
  }
  if ( v5 > 0xF )
  {
    v13 = (void *)v124;
    if ( v5 + 1 >= 0x1000 )
    {
      v13 = *(void **)(v124 - 8);
      if ( (unsigned __int64)(v124 - (_QWORD)v13 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v13);
  }
  *(_QWORD *)&v125 = 0;
  *((_QWORD *)&v125 + 1) = 15;
  LOBYTE(v124) = 0;
  v14 = *(_BYTE *)(v7 + 64);
  *(_BYTE *)(v7 + 64) = v122[0];
  v122[0] = v14;
  v15 = *(_QWORD *)(v7 + 72);
  *(_QWORD *)(v7 + 72) = v123;
  v123 = v15;
  sub_1E5DCC454C0(&v123, v122[0]);
  v242 = (unsigned __int8 *)v121;
  v128[0] = 0;
  v129[0] = 0;
  v16 = *((float *)a2 + 1);
  sub_1E5DCC454C0(v129, 0);
  v128[0] = 7;
  *(double *)v129 = v16;
  v129[1] = 0;
  v130[0] = 0;
  v131[0] = 0;
  v17 = *((float *)a2 + 2);
  sub_1E5DCC454C0(v131, 0);
  v130[0] = 7;
  *(double *)v131 = v17;
  v131[1] = 0;
  v132 = 0;
  v133[0] = 0;
  v18 = *((float *)a2 + 3);
  sub_1E5DCC454C0(v133, 0);
  v132 = 7;
  *(double *)v133 = v18;
  v133[1] = 0;
  *(_QWORD *)&v118 = v128;
  *((_QWORD *)&v118 + 1) = &v134;
  LOBYTE(v19) = 1;
  v241 = (const char *)sub_1E5DCDADE70(v121, &v118, v19);
  v119 = 0;
  *(_QWORD *)&v120 = 3;
  v20 = 15;
  *((_QWORD *)&v120 + 1) = 15;
  LOWORD(v119) = *(_WORD *)"pos";
  WORD1(v119) = (unsigned __int8)aPos[2];
  v243 = &v119;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
    v20 = *((_QWORD *)&v120 + 1);
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    v241 = sub_1E5DCC45A80((_BYTE *)a1);
    v115 = sub_1E5DCC48630((__int64)v127, v114, &v241);
    sub_1E5DCC43CD0((__int64)pExceptionObject, 305, v115);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v21 = *(__int64 **)(a1 + 8);
  v22 = *v21;
  v23 = *(_QWORD *)(*v21 + 8);
  v24 = 0;
  if ( !*(_BYTE *)(v23 + 25) )
  {
    v25 = *(_QWORD *)(*v21 + 8);
    do
    {
      v23 = v25;
      if ( sub_1E5DCC2E140((_QWORD *)(v25 + 32), &v119) >= 0 )
      {
        v24 = 1;
        v22 = v25;
      }
      else
      {
        v24 = 0;
        v25 += 16;
      }
      v25 = *(_QWORD *)v25;
    }
    while ( !*(_BYTE *)(v25 + 25) );
  }
  *(_QWORD *)&v127[0] = v23;
  DWORD2(v127[0]) = v24;
  if ( *(_BYTE *)(v22 + 25) || sub_1E5DCC2E140(&v119, (_QWORD *)(v22 + 32)) < 0 )
  {
    if ( v21[1] == 0x333333333333333LL )
      unknown_libname_73();
    v26 = *v21;
    v118 = (unsigned __int64)v21;
    v27 = operator new(0x50u);
    v27[2] = v119;
    v27[3] = v120;
    LOBYTE(v119) = 0;
    *(_QWORD *)&v120 = 0;
    *((_QWORD *)&v120 + 1) = 15;
    *((_BYTE *)v27 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)v27 + 9, 0);
    *(_QWORD *)v27 = v26;
    *((_QWORD *)v27 + 1) = v26;
    *((_QWORD *)v27 + 2) = v26;
    *((_WORD *)v27 + 12) = 0;
    v118 = v127[0];
    v22 = sub_1E5DCC2E560(v21, (__int64)&v118, (__int64)v27);
    v20 = *((_QWORD *)&v120 + 1);
  }
  if ( v20 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)&v119, (void *)v119, v20);
  *(_QWORD *)&v120 = 0;
  *((_QWORD *)&v120 + 1) = 15;
  LOBYTE(v119) = 0;
  v28 = *(_BYTE *)(v22 + 64);
  v29 = (char *)v241;
  *(_BYTE *)(v22 + 64) = *v241;
  *v29 = v28;
  v30 = *(_QWORD *)(v22 + 72);
  *(_QWORD *)(v22 + 72) = *((_QWORD *)v29 + 1);
  *((_QWORD *)v29 + 1) = v30;
  sub_1E5DCC454C0((__int64 *)v29 + 1, *v29);
  `eh vector destructor iterator'(v128, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  v241 = (const char *)v121;
  sub_1E5DCDACCA0(v139, a2 + 4);
  v140 = 0;
  sub_1E5DCDACCA0(v141, a2 + 5);
  v142 = 0;
  *(_QWORD *)&v118 = v139;
  *((_QWORD *)&v118 + 1) = v143;
  LOBYTE(v31) = 1;
  v32 = (char *)sub_1E5DCDADE70(v121, &v118, v31);
  v119 = 0;
  *(_QWORD *)&v120 = 6;
  *((_QWORD *)&v120 + 1) = 15;
  strcpy((char *)&v119, "angles");
  v33 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v33, v32);
  `eh vector destructor iterator'(v139, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  v241 = (const char *)v121;
  v34 = (char *)sub_1E5DCDACD60(v121, a2 + 7);
  *((_QWORD *)&v119 + 1) = 27507;
  *(_QWORD *)&v120 = 10;
  *((_QWORD *)&v120 + 1) = 15;
  *(_QWORD *)&v119 = 0x614D6E6F74747562LL;
  v35 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v35, v34);
  v241 = (const char *)v121;
  v36 = (char *)sub_1E5DCDACCA0(v121, a2 + 8);
  v119 = 0;
  *(_QWORD *)&v120 = 6;
  *((_QWORD *)&v120 + 1) = 15;
  strcpy((char *)&v119, "holdMs");
  v37 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v37, v36);
  v241 = (const char *)v121;
  v38 = (char *)sub_1E5DCDACCA0(v121, a2 + 9);
  v119 = 0;
  *(_QWORD *)&v120 = 6;
  *((_QWORD *)&v120 + 1) = 15;
  strcpy((char *)&v119, "waitMs");
  v39 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v39, v38);
  v241 = (const char *)v121;
  v40 = (char *)sub_1E5DCDACD60(v121, a2 + 10);
  *(_QWORD *)&v120 = 8;
  *((_QWORD *)&v120 + 1) = 15;
  v119 = 0x74696E5574696177uLL;
  v41 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v41, v40);
  v241 = v122;
  v122[0] = 0;
  v123 = 0;
  sub_1E5DCC4F6E0((__int64)v122, (__int64)(a2 + 12));
  HIWORD(v119) = 0;
  *(_QWORD *)&v120 = 7;
  *((_QWORD *)&v120 + 1) = 15;
  qmemcpy(&v119, "comman", 6);
  *(_QWORD *)((char *)&v119 + 6) = (unsigned __int8)aCommand[6];
  v42 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v42, v122);
  v241 = v122;
  v122[0] = 0;
  v123 = 0;
  sub_1E5DCC4F6E0((__int64)v122, (__int64)(a2 + 20));
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "luaCode", 7u);
  v43 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v43, v122);
  v241 = v122;
  v122[0] = 0;
  v123 = 0;
  sub_1E5DCC4F6E0((__int64)v122, (__int64)(a2 + 28));
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "luaFile", 7u);
  v44 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v44, v122);
  v241 = (const char *)v121;
  v45 = (char *)sub_1E5DCC4EC60((__int64)v121, (char *)a2 + 144);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "runLuaInMenu", 0xCu);
  v46 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v46, v45);
  v241 = (const char *)v121;
  sub_1E5DCDACD00(pExceptionObject, a2 + 37);
  sub_1E5DCDACD00(v136, a2 + 38);
  sub_1E5DCDACD00(v137, a2 + 39);
  *(_QWORD *)&v118 = pExceptionObject;
  *((_QWORD *)&v118 + 1) = &v138;
  LOBYTE(v47) = 1;
  v48 = (char *)sub_1E5DCDADE70(v121, &v118, v47);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "boxMin", 6u);
  v49 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v49, v48);
  `eh vector destructor iterator'(pExceptionObject, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  v241 = (const char *)v121;
  sub_1E5DCDACD00(pExceptionObject, a2 + 40);
  sub_1E5DCDACD00(v136, a2 + 41);
  sub_1E5DCDACD00(v137, a2 + 42);
  *(_QWORD *)&v118 = pExceptionObject;
  *((_QWORD *)&v118 + 1) = &v138;
  LOBYTE(v50) = 1;
  v51 = (char *)sub_1E5DCDADE70(v121, &v118, v50);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "boxMax", 6u);
  v52 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v52, v51);
  `eh vector destructor iterator'(pExceptionObject, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  v241 = (const char *)v121;
  v53 = (char *)sub_1E5DCDACCA0(v121, a2 + 43);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "stuckMs", 7u);
  v54 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v54, v53);
  v241 = (const char *)v121;
  v55 = (char *)sub_1E5DCDACCA0(v121, a2 + 44);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "forwardMove", 0xBu);
  v56 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v56, v55);
  v241 = (const char *)v121;
  v57 = (char *)sub_1E5DCDACCA0(v121, a2 + 45);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "sideMove", 8u);
  v58 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v58, v57);
  v241 = (const char *)v121;
  v59 = (char *)sub_1E5DCDACDD0(v121, a2 + 46);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "mouseDx", 7u);
  v60 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v60, v59);
  v241 = (const char *)v121;
  v61 = (char *)sub_1E5DCDACDD0(v121, (char *)a2 + 186);
  v119 = 0;
  v120 = 0u;
  sub_1E5DCC0CA90(&v119, "mouseDy", 7u);
  v62 = (char *)sub_1E5DCC45C00(a1, (__int64)&v119);
  sub_1E5DCC49190(v62, v61);
  v242 = (unsigned __int8 *)v122;
  LOBYTE(v119) = 0;
  *((_QWORD *)&v119 + 1) = 0;
  sub_1E5DCC454C0((__int64 *)&v119 + 1, 0);
  LOBYTE(v119) = 3;
  v63 = operator new(0x20u);
  v121[0] = &v241;
  v121[1] = v63;
  *(_OWORD *)v63 = 0;
  v63[2] = 0;
  v63[3] = 0;
  sub_1E5DCC0CA90(v63, "applyViewangles", 0xFu);
  *((_QWORD *)&v119 + 1) = v63;
  *(_QWORD *)&v120 = 0;
  sub_1E5DCDACE20((char *)&v120 + 8, a2 + 47);
  *(_QWORD *)&v118 = &v119;
  *((_QWORD *)&v118 + 1) = v121;
  sub_1E5DCDADA80(v216, &v118);
  sub_1E5DCDACE80(pExceptionObject, "viewangles");
  sub_1E5DCDACD00(v212, a2 + 48);
  sub_1E5DCDACD00(v213, a2 + 49);
  sub_1E5DCDACD00(v214, a2 + 50);
  *(_QWORD *)&v118 = v212;
  *((_QWORD *)&v118 + 1) = &v215;
  sub_1E5DCDADA80(v136, &v118);
  *(_QWORD *)&v118 = pExceptionObject;
  *((_QWORD *)&v118 + 1) = v137;
  sub_1E5DCDADA80(v217, &v118);
  sub_1E5DCDACF30(v128);
  sub_1E5DCDACE20(v130, a2 + 51);
  *(_QWORD *)&v118 = v128;
  *((_QWORD *)&v118 + 1) = &v132;
  sub_1E5DCDADA80(v218, &v118);
  sub_1E5DCDACE80(v198, "move");
  sub_1E5DCDACD00(v208, a2 + 52);
  sub_1E5DCDACD00(v209, a2 + 53);
  sub_1E5DCDACD00(v210, a2 + 54);
  *(_QWORD *)&v118 = v208;
  *((_QWORD *)&v118 + 1) = &v211;
  sub_1E5DCDADA80(v199, &v118);
  *(_QWORD *)&v118 = v198;
  *((_QWORD *)&v118 + 1) = v200;
  sub_1E5DCDADA80(v219, &v118);
  sub_1E5DCDACE80(v196, "applyButtons");
  sub_1E5DCDACE20(v197, a2 + 55);
  *(_QWORD *)&v118 = v196;
  *((_QWORD *)&v118 + 1) = v198;
  sub_1E5DCDADA80(v220, &v118);
  sub_1E5DCDACE80(v194, "buttons");
  sub_1E5DCDACFD0(v195, a2 + 56);
  *(_QWORD *)&v118 = v194;
  *((_QWORD *)&v118 + 1) = v196;
  sub_1E5DCDADA80(v221, &v118);
  sub_1E5DCDACE80(v192, "applyImpulse");
  sub_1E5DCDACE20(v193, a2 + 57);
  *(_QWORD *)&v118 = v192;
  *((_QWORD *)&v118 + 1) = v194;
  sub_1E5DCDADA80(v222, &v118);
  sub_1E5DCDACE80(v190, "impulse");
  LODWORD(v241) = *((char *)a2 + 229);
  sub_1E5DCDACFD0(v191, &v241);
  *(_QWORD *)&v118 = v190;
  *((_QWORD *)&v118 + 1) = v192;
  sub_1E5DCDADA80(v223, &v118);
  sub_1E5DCDAD020(v188);
  sub_1E5DCDACE20(v189, (char *)a2 + 230);
  *(_QWORD *)&v118 = v188;
  *((_QWORD *)&v118 + 1) = v190;
  sub_1E5DCDADA80(v224, &v118);
  sub_1E5DCDACE80(v186, "weaponselect");
  sub_1E5DCDACFD0(v187, a2 + 58);
  *(_QWORD *)&v118 = v186;
  *((_QWORD *)&v118 + 1) = v188;
  sub_1E5DCDADA80(v225, &v118);
  sub_1E5DCDACE80(v184, "applyWeaponsubtype");
  sub_1E5DCDACE20(v185, a2 + 59);
  *(_QWORD *)&v118 = v184;
  *((_QWORD *)&v118 + 1) = v186;
  sub_1E5DCDADA80(v226, &v118);
  sub_1E5DCDACE80(v182, "weaponsubtype");
  sub_1E5DCDACFD0(v183, a2 + 60);
  *(_QWORD *)&v118 = v182;
  *((_QWORD *)&v118 + 1) = v184;
  sub_1E5DCDADA80(v227, &v118);
  sub_1E5DCDACE80(v180, "applyMouse");
  sub_1E5DCDACE20(v181, a2 + 61);
  *(_QWORD *)&v118 = v180;
  *((_QWORD *)&v118 + 1) = v182;
  sub_1E5DCDADA80(v228, &v118);
  sub_1E5DCDACE80(v178, "mousex");
  sub_1E5DCDAD0C0(v179, (char *)a2 + 246);
  *(_QWORD *)&v118 = v178;
  *((_QWORD *)&v118 + 1) = v180;
  sub_1E5DCDADA80(v229, &v118);
  sub_1E5DCDACE80(v176, "mousey");
  sub_1E5DCDAD0C0(v177, a2 + 62);
  *(_QWORD *)&v118 = v176;
  *((_QWORD *)&v118 + 1) = v178;
  sub_1E5DCDADA80(v230, &v118);
  sub_1E5DCDAD110(v174);
  sub_1E5DCDACE20(v175, (char *)a2 + 250);
  *(_QWORD *)&v118 = v174;
  *((_QWORD *)&v118 + 1) = v176;
  sub_1E5DCDADA80(v231, &v118);
  sub_1E5DCDACE80(v172, "scroll_wheel_speed");
  LODWORD(v241) = *((char *)a2 + 251);
  sub_1E5DCDACFD0(v173, &v241);
  *(_QWORD *)&v118 = v172;
  *((_QWORD *)&v118 + 1) = v174;
  sub_1E5DCDADA80(v232, &v118);
  sub_1E5DCDACE80(v170, "applyWorldClicking");
  sub_1E5DCDACE20(v171, a2 + 63);
  *(_QWORD *)&v118 = v170;
  *((_QWORD *)&v118 + 1) = v172;
  sub_1E5DCDADA80(v233, &v118);
  sub_1E5DCDAD1B0(v168);
  sub_1E5DCDACE20(v169, (char *)a2 + 253);
  *(_QWORD *)&v118 = v168;
  *((_QWORD *)&v118 + 1) = v170;
  sub_1E5DCDADA80(v234, &v118);
  sub_1E5DCDAD250(v166);
  sub_1E5DCDACD00(v204, a2 + 64);
  sub_1E5DCDACD00(v205, a2 + 65);
  sub_1E5DCDACD00(v206, a2 + 66);
  *(_QWORD *)&v118 = v204;
  *((_QWORD *)&v118 + 1) = &v207;
  sub_1E5DCDADA80(v167, &v118);
  *(_QWORD *)&v118 = v166;
  *((_QWORD *)&v118 + 1) = v168;
  sub_1E5DCDADA80(v235, &v118);
  sub_1E5DCDACE80(v164, "applyIsTyping");
  sub_1E5DCDACE20(v165, a2 + 67);
  *(_QWORD *)&v118 = v164;
  *((_QWORD *)&v118 + 1) = v166;
  sub_1E5DCDADA80(v236, &v118);
  sub_1E5DCDACE80(v202, "istyping");
  sub_1E5DCDACE20(v203, (char *)a2 + 269);
  *(_QWORD *)&v118 = v202;
  *((_QWORD *)&v118 + 1) = v204;
  sub_1E5DCDADA80(v237, &v118);
  sub_1E5DCDACE80(v200, "applyIsForced");
  sub_1E5DCDACE20(v201, (char *)a2 + 270);
  *(_QWORD *)&v118 = v200;
  *((_QWORD *)&v118 + 1) = v202;
  sub_1E5DCDADA80(v238, &v118);
  sub_1E5DCDACE80(v139, "isforced");
  sub_1E5DCDACE20(v141, (char *)a2 + 271);
  *(_QWORD *)&v118 = v139;
  *((_QWORD *)&v118 + 1) = v143;
  sub_1E5DCDADA80(v239, &v118);
  *(_QWORD *)&v118 = v216;
  *((_QWORD *)&v118 + 1) = &v240;
  LOBYTE(v64) = 1;
  v65 = (char *)sub_1E5DCDADE70(v122, &v118, v64);
  v66 = (char *)sub_1E5DCC428D0(a1, "cmdOverrides");
  sub_1E5DCC49190(v66, v65);
  `eh vector destructor iterator'(v216, 0x18u, 0x18u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v139, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v200, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v202, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v164, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v166, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v204, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v168, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v170, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v172, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v174, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v176, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v178, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v180, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v182, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v184, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v186, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v188, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v190, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v192, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v194, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v196, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v198, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v208, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v128, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(pExceptionObject, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(v212, 0x18u, 3u, (void (*)(void *))sub_1E5DCD9A6E0);
  `eh vector destructor iterator'(&v119, 0x18u, 2u, (void (*)(void *))sub_1E5DCD9A6E0);
  v241 = v161;
  v67 = (char *)sub_1E5DCDACD60(v161, a2 + 68);
  v68 = (char *)sub_1E5DCC428D0(a1, "targetStepIndex");
  sub_1E5DCC49190(v68, v67);
  v241 = v162;
  v69 = (char *)sub_1E5DCDACD60(v162, a2 + 69);
  v70 = (char *)sub_1E5DCC428D0(a1, "elseStepIndex");
  sub_1E5DCC49190(v70, v69);
  v241 = v163;
  v71 = (char *)sub_1E5DCDACD60(v163, a2 + 70);
  v72 = (char *)sub_1E5DCC428D0(a1, "repeatCount");
  sub_1E5DCC49190(v72, v71);
  v241 = v143;
  v73 = (char *)sub_1E5DCDACCA0(v143, a2 + 71);
  v74 = (char *)sub_1E5DCC428D0(a1, "conditionRadius");
  sub_1E5DCC49190(v74, v73);
  v241 = v144;
  v75 = (char *)sub_1E5DCDACCA0(v144, a2 + 72);
  v76 = (char *)sub_1E5DCC428D0(a1, "conditionValue");
  sub_1E5DCC49190(v76, v75);
  v241 = v145;
  v77 = (char *)sub_1E5DCC4EC60((__int64)v145, (char *)a2 + 292);
  v78 = (char *)sub_1E5DCC428D0(a1, "lookLerp");
  sub_1E5DCC49190(v78, v77);
  v241 = v146;
  v79 = (char *)sub_1E5DCDACCA0(v146, a2 + 74);
  v80 = (char *)sub_1E5DCC428D0(a1, "lookLerpMs");
  sub_1E5DCC49190(v80, v79);
  v241 = v147;
  v81 = (char *)sub_1E5DCC4EC60((__int64)v147, (char *)a2 + 300);
  v82 = (char *)sub_1E5DCC428D0(a1, "lookSilent");
  sub_1E5DCC49190(v82, v81);
  v241 = v148;
  v83 = (char *)sub_1E5DCC4EC60((__int64)v148, (char *)a2 + 301);
  v84 = (char *)sub_1E5DCC428D0(a1, "gotoLookAtWaypoint");
  sub_1E5DCC49190(v84, v83);
  v241 = v149;
  v85 = (char *)sub_1E5DCDACCA0(v149, a2 + 76);
  v86 = (char *)sub_1E5DCC428D0(a1, "gotoLookAtWaypointLerpMs");
  sub_1E5DCC49190(v86, v85);
  v241 = v150;
  v87 = (char *)sub_1E5DCC4EC60((__int64)v150, (char *)a2 + 308);
  v88 = (char *)sub_1E5DCC428D0(a1, "gotoRun");
  sub_1E5DCC49190(v88, v87);
  v241 = v151;
  v89 = (char *)sub_1E5DCDACCA0(v151, a2 + 78);
  v90 = (char *)sub_1E5DCC428D0(a1, "gotoDestinationRadius");
  sub_1E5DCC49190(v90, v89);
  v241 = v152;
  v91 = (char *)sub_1E5DCDACCA0(v152, a2 + 79);
  v92 = (char *)sub_1E5DCC428D0(a1, "gotoEntityRepathThreshold");
  sub_1E5DCC49190(v92, v91);
  v241 = v153;
  v93 = (char *)sub_1E5DCC4EC60((__int64)v153, (char *)a2 + 320);
  v94 = (char *)sub_1E5DCC428D0(a1, "gotoEntityRescanOnReach");
  sub_1E5DCC49190(v94, v93);
  v241 = v154;
  v95 = (char *)sub_1E5DCDACCA0(v154, a2 + 81);
  v96 = (char *)sub_1E5DCC428D0(a1, "customNodeRadius");
  sub_1E5DCC49190(v96, v95);
  v241 = v155;
  v97 = (char *)sub_1E5DCC4EC60((__int64)v155, (char *)a2 + 328);
  v98 = (char *)sub_1E5DCC428D0(a1, "gotoEntityAllowDormant");
  sub_1E5DCC49190(v98, v97);
  v241 = v156;
  v99 = (char *)sub_1E5DCDACD60(v156, a2 + 83);
  v100 = (char *)sub_1E5DCC428D0(a1, "parentStepIndex");
  sub_1E5DCC49190(v100, v99);
  v241 = v160;
  v101 = (char *)sub_1E5DCDACDB0(v160, a2 + 84);
  v102 = (char *)sub_1E5DCC428D0(a1, "signalName");
  sub_1E5DCC49190(v102, v101);
  v241 = v157;
  v103 = (char *)sub_1E5DCDACDB0(v157, a2 + 92);
  v104 = (char *)sub_1E5DCC428D0(a1, "entityClassname");
  sub_1E5DCC49190(v104, v103);
  v241 = v158;
  v105 = (char *)sub_1E5DCDACD60(v158, a2 + 100);
  v106 = (char *)sub_1E5DCC428D0(a1, "targetEntityIndex");
  sub_1E5DCC49190(v106, v105);
  v241 = v159;
  v107 = (char *)sub_1E5DCDAD2F0(v159, a2 + 103);
  v108 = (char *)sub_1E5DCC428D0(a1, "nodeId");
  sub_1E5DCC49190(v108, v107);
  v241 = (const char *)&v124;
  v109 = (char *)sub_1E5DCDACCA0(&v124, a2 + 101);
  v110 = (char *)sub_1E5DCC428D0(a1, "nodePosX");
  sub_1E5DCC49190(v110, v109);
  v241 = (const char *)v127;
  v111 = (char *)sub_1E5DCDACCA0(v127, a2 + 102);
  v112 = (char *)sub_1E5DCC428D0(a1, "nodePosY");
  sub_1E5DCC49190(v112, v111);
  return a1;
}

