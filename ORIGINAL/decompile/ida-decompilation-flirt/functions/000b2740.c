// RVA 0xB2740  EA 0x1E5DCCB2740  size 5608
// name sub_1E5DCCB2740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB2740(_QWORD *a1)
{
  unsigned __int64 v1; // rcx
  _QWORD *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  int v5; // r8d
  int v6; // r9d
  _QWORD *v7; // rax
  __int64 v8; // rax
  _OWORD *v9; // rax
  int v10; // eax
  float *v11; // rax
  float *v12; // rax
  void *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  _OWORD *v16; // rax
  int v17; // eax
  float *v18; // rax
  float *v19; // rax
  _OWORD *v20; // rax
  int v21; // eax
  float *v22; // rax
  float *v23; // rax
  _OWORD *v24; // rax
  int v25; // eax
  float *v26; // rax
  float *v27; // rax
  _OWORD *v28; // rax
  int v29; // eax
  float *v30; // rax
  int v31; // r8d
  _OWORD *v32; // rax
  int v33; // eax
  float *v34; // rax
  int v35; // r8d
  __int64 v37; // [rsp+40h] [rbp-4E8h]
  char v38; // [rsp+48h] [rbp-4E0h] BYREF
  char v39; // [rsp+49h] [rbp-4DFh] BYREF
  char v40; // [rsp+4Ah] [rbp-4DEh]
  char v41; // [rsp+4Bh] [rbp-4DDh] BYREF
  char v42; // [rsp+4Ch] [rbp-4DCh]
  char v43; // [rsp+4Dh] [rbp-4DBh]
  _BYTE v44[6]; // [rsp+4Eh] [rbp-4DAh] BYREF
  int i; // [rsp+54h] [rbp-4D4h]
  int v46; // [rsp+58h] [rbp-4D0h]
  float v47; // [rsp+5Ch] [rbp-4CCh] BYREF
  int v48; // [rsp+60h] [rbp-4C8h] BYREF
  int v49; // [rsp+64h] [rbp-4C4h]
  int v50; // [rsp+68h] [rbp-4C0h] BYREF
  int v51; // [rsp+6Ch] [rbp-4BCh] BYREF
  __int64 v52; // [rsp+70h] [rbp-4B8h]
  _QWORD *v53; // [rsp+78h] [rbp-4B0h]
  _QWORD *v54; // [rsp+80h] [rbp-4A8h]
  int v55; // [rsp+88h] [rbp-4A0h]
  int v56; // [rsp+8Ch] [rbp-49Ch] BYREF
  int v57; // [rsp+90h] [rbp-498h] BYREF
  int v58; // [rsp+94h] [rbp-494h]
  int v59; // [rsp+98h] [rbp-490h]
  float v60; // [rsp+9Ch] [rbp-48Ch]
  float v61; // [rsp+A0h] [rbp-488h]
  int v62; // [rsp+A4h] [rbp-484h] BYREF
  int v63; // [rsp+A8h] [rbp-480h] BYREF
  int v64; // [rsp+ACh] [rbp-47Ch]
  unsigned int v65; // [rsp+B0h] [rbp-478h]
  int v66; // [rsp+B4h] [rbp-474h]
  int v67; // [rsp+B8h] [rbp-470h]
  int v68; // [rsp+BCh] [rbp-46Ch]
  int v69; // [rsp+C0h] [rbp-468h]
  int v70; // [rsp+C4h] [rbp-464h]
  int v71; // [rsp+C8h] [rbp-460h]
  int v72; // [rsp+CCh] [rbp-45Ch]
  int v73; // [rsp+D0h] [rbp-458h]
  int v74; // [rsp+D4h] [rbp-454h]
  int v75; // [rsp+D8h] [rbp-450h]
  int v76; // [rsp+DCh] [rbp-44Ch]
  int v77; // [rsp+E0h] [rbp-448h]
  int v78; // [rsp+E4h] [rbp-444h]
  int v79; // [rsp+E8h] [rbp-440h]
  int v80; // [rsp+ECh] [rbp-43Ch]
  int v81; // [rsp+F0h] [rbp-438h]
  int v82; // [rsp+F4h] [rbp-434h]
  int v83; // [rsp+F8h] [rbp-430h]
  unsigned __int64 v84; // [rsp+100h] [rbp-428h]
  float v85; // [rsp+108h] [rbp-420h] BYREF
  __int64 v86; // [rsp+110h] [rbp-418h]
  _QWORD *v87; // [rsp+118h] [rbp-410h]
  __int64 v88; // [rsp+120h] [rbp-408h]
  __int64 jumpbuf_sp; // [rsp+128h] [rbp-400h]
  __int64 v90; // [rsp+130h] [rbp-3F8h]
  float v91; // [rsp+138h] [rbp-3F0h] BYREF
  float v92; // [rsp+140h] [rbp-3E8h] BYREF
  _DWORD v93[4]; // [rsp+148h] [rbp-3E0h] BYREF
  const void *v94[3]; // [rsp+158h] [rbp-3D0h] BYREF
  const void *v95[3]; // [rsp+170h] [rbp-3B8h] BYREF
  _QWORD v96[3]; // [rsp+188h] [rbp-3A0h] BYREF
  float *v97; // [rsp+1A0h] [rbp-388h]
  _QWORD *v98; // [rsp+1A8h] [rbp-380h]
  _BYTE *v99; // [rsp+1B0h] [rbp-378h]
  __int64 v100; // [rsp+1B8h] [rbp-370h]
  __int64 v101; // [rsp+1C0h] [rbp-368h]
  _QWORD *v102; // [rsp+1C8h] [rbp-360h]
  _QWORD *v103; // [rsp+1D0h] [rbp-358h]
  _QWORD *v104; // [rsp+1D8h] [rbp-350h]
  _QWORD *v105; // [rsp+1E0h] [rbp-348h]
  _QWORD *v106; // [rsp+1E8h] [rbp-340h]
  _QWORD *v107; // [rsp+1F0h] [rbp-338h]
  _QWORD *v108; // [rsp+1F8h] [rbp-330h]
  _QWORD *v109; // [rsp+200h] [rbp-328h] BYREF
  __int64 v110; // [rsp+208h] [rbp-320h]
  _QWORD *v111; // [rsp+210h] [rbp-318h]
  float v112; // [rsp+218h] [rbp-310h] BYREF
  _QWORD *v113; // [rsp+220h] [rbp-308h]
  float *v114; // [rsp+228h] [rbp-300h]
  __int64 v115; // [rsp+230h] [rbp-2F8h]
  __int64 v116; // [rsp+238h] [rbp-2F0h]
  __int64 v117; // [rsp+240h] [rbp-2E8h]
  _QWORD *v118; // [rsp+248h] [rbp-2E0h]
  unsigned __int64 v119; // [rsp+250h] [rbp-2D8h]
  __int64 v120; // [rsp+258h] [rbp-2D0h]
  __int64 v121; // [rsp+260h] [rbp-2C8h]
  _QWORD *v122; // [rsp+268h] [rbp-2C0h]
  _QWORD *v123; // [rsp+270h] [rbp-2B8h]
  _QWORD *v124; // [rsp+278h] [rbp-2B0h]
  _QWORD *v125; // [rsp+280h] [rbp-2A8h]
  _QWORD *v126; // [rsp+288h] [rbp-2A0h]
  _QWORD *v127; // [rsp+290h] [rbp-298h]
  _QWORD *v128; // [rsp+298h] [rbp-290h] BYREF
  __int64 v129; // [rsp+2A0h] [rbp-288h]
  _QWORD *v130; // [rsp+2A8h] [rbp-280h]
  _QWORD *v131; // [rsp+2B0h] [rbp-278h]
  _QWORD *v132; // [rsp+2B8h] [rbp-270h]
  _QWORD *v133; // [rsp+2C0h] [rbp-268h]
  _QWORD *v134; // [rsp+2C8h] [rbp-260h]
  float *v135; // [rsp+2D0h] [rbp-258h]
  float *v136; // [rsp+2D8h] [rbp-250h]
  __int64 v137; // [rsp+2E0h] [rbp-248h]
  float *v138; // [rsp+2E8h] [rbp-240h]
  float *v139; // [rsp+2F0h] [rbp-238h]
  __int64 v140; // [rsp+2F8h] [rbp-230h]
  float *v141; // [rsp+300h] [rbp-228h]
  float *v142; // [rsp+308h] [rbp-220h]
  __int64 v143; // [rsp+310h] [rbp-218h]
  float v144; // [rsp+318h] [rbp-210h] BYREF
  float *v145; // [rsp+320h] [rbp-208h]
  __int64 v146; // [rsp+328h] [rbp-200h]
  float v147; // [rsp+330h] [rbp-1F8h] BYREF
  float *v148; // [rsp+338h] [rbp-1F0h]
  __int64 v149; // [rsp+340h] [rbp-1E8h]
  unsigned __int64 v150; // [rsp+348h] [rbp-1E0h]
  int v151; // [rsp+350h] [rbp-1D8h]
  __int64 v152; // [rsp+358h] [rbp-1D0h]
  _Mtx_t v153; // [rsp+360h] [rbp-1C8h] BYREF
  __int64 v154; // [rsp+368h] [rbp-1C0h]
  float v155; // [rsp+370h] [rbp-1B8h] BYREF
  float v156; // [rsp+378h] [rbp-1B0h] BYREF
  float v157; // [rsp+380h] [rbp-1A8h] BYREF
  float v158; // [rsp+388h] [rbp-1A0h] BYREF
  float v159; // [rsp+390h] [rbp-198h] BYREF
  float v160; // [rsp+398h] [rbp-190h] BYREF
  float v161; // [rsp+3A0h] [rbp-188h] BYREF
  float v162; // [rsp+3A8h] [rbp-180h] BYREF
  float v163; // [rsp+3B0h] [rbp-178h] BYREF
  float v164; // [rsp+3B8h] [rbp-170h] BYREF
  float v165; // [rsp+3C0h] [rbp-168h] BYREF
  float v166; // [rsp+3C8h] [rbp-160h] BYREF
  float v167; // [rsp+3D0h] [rbp-158h] BYREF
  float v168; // [rsp+3D8h] [rbp-150h] BYREF
  float v169; // [rsp+3E0h] [rbp-148h] BYREF
  float v170; // [rsp+3E8h] [rbp-140h] BYREF
  float v171; // [rsp+3F0h] [rbp-138h] BYREF
  float v172; // [rsp+3F8h] [rbp-130h] BYREF
  float v173; // [rsp+400h] [rbp-128h] BYREF
  float v174; // [rsp+408h] [rbp-120h] BYREF
  _QWORD v175[3]; // [rsp+410h] [rbp-118h] BYREF
  __int128 v176; // [rsp+428h] [rbp-100h] BYREF
  __int128 v177; // [rsp+438h] [rbp-F0h] BYREF
  __int128 v178; // [rsp+448h] [rbp-E0h] BYREF
  __int128 v179; // [rsp+458h] [rbp-D0h] BYREF
  __int128 v180; // [rsp+468h] [rbp-C0h] BYREF
  __int128 v181; // [rsp+478h] [rbp-B0h] BYREF
  _BYTE v182[32]; // [rsp+488h] [rbp-A0h] BYREF
  _BYTE v183[32]; // [rsp+4A8h] [rbp-80h] BYREF
  _BYTE v184[96]; // [rsp+4C8h] [rbp-60h] BYREF

  v151 = 0;
  sub_1E5DCCCF4A0(qword_1E5DD76B3C0);
  v86 = qword_1E5DD769650;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v153, (_DWORD *)qword_1E5DD769650);
  v152 = v86 + 616;
  sub_1E5DCCCDBA0(v86 + 616, a1);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v153);
  sub_1E5DCCB1650((__int64)a1, 0);
  sub_1E5DCCA0330((_DWORD *)qword_1E5DD769650, v175, a1);
  v84 = 1;
  v87 = v175;
  v52 = sub_1E5DCC0EAB0((__int64)v175);
  v154 = sub_1E5DCC0EAA0((__int64)v175);
  while ( v52 != v154 )
  {
    v37 = v52;
    v46 = *(unsigned __int8 *)(v52 + 64);
    v1 = 0x1E5DCC00000uLL;
    switch ( v46 )
    {
      case 0:
        v2 = sub_1E5DCC0F3C0((_QWORD *)(v52 + 72));
        _std_fs_create_directory_symbolic_link(v2, 0);
        break;
      case 1:
        v3 = (const char *)sub_1E5DCC0F3C0((_QWORD *)(v52 + 72));
        sub_1E5DCE08930(v37 + 204, "%s", v3);
        break;
      case 2:
        v4 = (const char *)sub_1E5DCC0F3C0((_QWORD *)(v52 + 72));
        sub_1E5DCE08980("%s", v4);
        break;
      case 3:
        v97 = sub_1E5DCC3E330(&v171, *(float *)(v52 + 188), *(float *)(v52 + 192));
        v98 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
        v40 = boost::math::tools::evaluate_polynomial<20,double,double>(v98, v97);
        sub_1E5DCCA0DE0((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v40);
        break;
      case 4:
        v38 = *(_BYTE *)(v52 + 160);
        v99 = v184;
        v100 = sub_1E5DCCCF550(v184, 0);
        v101 = v100;
        v102 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
        sub_1E5DCE0A810((_DWORD)v102, (unsigned int)&v38, 0, 0, v101, 0, 0);
        sub_1E5DCCA0B20((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v38);
        break;
      case 5:
        v47 = *(float *)(v52 + 164);
        v103 = sub_1E5DCC0F3C0((_QWORD *)(v52 + 104));
        v80 = *(_DWORD *)(v37 + 184);
        v81 = *(_DWORD *)(v37 + 180);
        v104 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
        sub_1E5DCE11F30((_DWORD)v104, (unsigned int)&v47, v5, v6, (__int64)v103, 16);
        sub_1E5DCCA0CF0((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v47);
        break;
      case 6:
        v48 = *(_DWORD *)(v52 + 168);
        v105 = sub_1E5DCC0F3C0((_QWORD *)(v52 + 104));
        v82 = *(_DWORD *)(v37 + 176);
        v83 = *(_DWORD *)(v37 + 172);
        v106 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
        sub_1E5DCE12010((_DWORD)v106, (unsigned int)&v48, v83, v82, (__int64)v105, 16);
        sub_1E5DCCA0C00((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v48);
        break;
      case 7:
        if ( (unsigned __int8)sub_1E5DCDCA450(1024) )
        {
          Getdays();
          sub_1E5DCDD3950();
          sub_1E5DCDD3340();
          v7 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 72));
          _std_fs_create_directory_symbolic_link(v7, 0);
          sub_1E5DCDD33E0();
          sub_1E5DCDD7D10();
        }
        break;
      case 8:
        sub_1E5DCE0D050();
        break;
      case 9:
        for ( i = 0; i < *(_DWORD *)(v37 + 200); ++i )
          sub_1E5DCE0CA10();
        break;
      case 10:
        if ( *(float *)(v52 + 196) < 0.0 )
          v49 = *(_DWORD *)(sub_1E5DCDC7770(0x1E5DCC00000uLL) + 84);
        else
          v49 = *(_DWORD *)(v52 + 196);
        v55 = v49;
        sub_1E5DCDD6870(v1);
        break;
      case 11:
        if ( !sub_1E5DCC29BA0((_QWORD *)(v52 + 136)) )
        {
          unknown_libname_799(v94);
          v8 = sub_1E5DCC29B90((_QWORD *)(v37 + 136));
          sub_1E5DCCCEF20(v94, v8);
          v88 = v37 + 136;
          v53 = (_QWORD *)sub_1E5DCC0EAB0(v37 + 136);
          v107 = (_QWORD *)sub_1E5DCC0EAA0(v88);
          while ( v53 != v107 )
          {
            v108 = v53;
            v109 = sub_1E5DCC0F3C0(v53);
            sub_1E5DCC4D040(v94, (__int64 *)&v109);
            v53 += 4;
          }
          v56 = unknown_libname_800(v94) - 1;
          v57 = 0;
          v50 = *sub_1E5DCC14FF0((int *)(v37 + 168), &v57, &v56);
          v58 = unknown_libname_800(v94);
          v110 = sub_1E5DCC0EAB0((__int64)v94);
          v111 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
          v43 = sub_1E5DCE0FA10((_DWORD)v111, (unsigned int)&v50, v110, v58, -1);
          sub_1E5DCCA0C00((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v50 + 1);
          sub_1E5DCC366E0((__int64)v94);
        }
        break;
      case 12:
        sub_1E5DCCA2CC0(v52, (__int64)a1);
        break;
      case 13:
        sub_1E5DCCA2990(v52, (__int64)a1);
        break;
      case 14:
        v115 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v112);
        v113 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 72));
        v9 = sub_1E5DCC93480(&v176, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v9);
        v59 = v10;
        v11 = sub_1E5DCC3E330(&v172, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v114 = sub_1E5DCC93450(&v173, &v112, v11);
        sub_1E5DCDFBD20(v115, (_DWORD)v114, v59, (_DWORD)v113, 0);
        break;
      case 15:
        v61 = sub_1E5DCCA3600(*(float *)(v52 + 188), *(float *)&dword_1E5DD2FAA50);
        v60 = sub_1E5DCCA3600(*(float *)(v37 + 192), *(float *)&dword_1E5DD2FAA50);
        v12 = sub_1E5DCC3E330(&v174, v61, v60);
        sub_1E5DCDD69F0(v12);
        break;
      case 16:
        v116 = sub_1E5DCC05B00((__int64)v44);
        v41 = 0;
        v117 = *(int *)(v37 + 176) + 1LL;
        sub_1E5DCCCCC30(v96, v117, &v41, v116);
        if ( _except_get_jumpbuf_sp(v37 + 240) >= (unsigned __int64)*(int *)(v37 + 176) )
          jumpbuf_sp = *(int *)(v37 + 176);
        else
          jumpbuf_sp = _except_get_jumpbuf_sp(v37 + 240);
        v119 = jumpbuf_sp;
        v118 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 240));
        v13 = (void *)sub_1E5DCC0EAB0((__int64)v96);
        qmemcpy(v13, v118, v119);
        v120 = sub_1E5DCC8D9A0(v96);
        v121 = sub_1E5DCC0EAB0((__int64)v96);
        v122 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
        v44[1] = sub_1E5DCE12B70((_DWORD)v122, v121, v120, 0, 0, 0);
        v14 = sub_1E5DCC0EAB0((__int64)v96);
        v123 = (_QWORD *)sub_1E5DCC0CA20((__int64)v182, v14);
        v124 = v123;
        v125 = v123;
        sub_1E5DCCA15E0((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v123);
        sub_1E5DCC06530(v182);
        sub_1E5DCC0E8A0(v96);
        break;
      case 17:
        if ( !sub_1E5DCC29BA0((_QWORD *)(v52 + 136)) )
        {
          unknown_libname_799(v95);
          v15 = sub_1E5DCC29B90((_QWORD *)(v37 + 136));
          sub_1E5DCCCEF20(v95, v15);
          v90 = v37 + 136;
          v54 = (_QWORD *)sub_1E5DCC0EAB0(v37 + 136);
          v126 = (_QWORD *)sub_1E5DCC0EAA0(v90);
          while ( v54 != v126 )
          {
            v127 = v54;
            v128 = sub_1E5DCC0F3C0(v54);
            sub_1E5DCC4D040(v95, (__int64 *)&v128);
            v54 += 4;
          }
          v62 = unknown_libname_800(v95) - 1;
          v63 = 0;
          v51 = *sub_1E5DCC14FF0((int *)(v37 + 168), &v63, &v62);
          v64 = unknown_libname_800(v95);
          v129 = sub_1E5DCC0EAB0((__int64)v95);
          v130 = sub_1E5DCC0F3C0((_QWORD *)(v37 + 32));
          v44[2] = sub_1E5DCE0FA10((_DWORD)v130, (unsigned int)&v51, v129, v64, -1);
          sub_1E5DCCA0C00((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v51);
          sub_1E5DCC366E0((__int64)v95);
        }
        break;
      case 18:
        v93[0] = *(_DWORD *)(v52 + 204);
        v93[1] = *(_DWORD *)(v52 + 208);
        v93[2] = *(_DWORD *)(v52 + 212);
        v93[3] = *(_DWORD *)(v52 + 216);
        v65 = *(_DWORD *)(v52 + 172);
        v131 = sub_1E5DCC0F3C0((_QWORD *)(v52 + 32));
        v44[3] = sub_1E5DCE18620(v131, v93, v65);
        sub_1E5DCCA12C0((_DWORD *)qword_1E5DD769650, (__int64)a1, (_QWORD *)(v37 + 32), v93);
        break;
      case 19:
        sub_1E5DCCB1DA0(v52, (__int64)a1);
        break;
      case 20:
        sub_1E5DCDD6FA0();
        break;
      case 21:
        sub_1E5DCDD70E0();
        break;
      case 22:
        v39 = sub_1E5DCCB16A0(v52);
        sub_1E5DCC4AD50(qword_1E5DD76B3C0, &v39);
        v42 = v39;
        v132 = (_QWORD *)sub_1E5DCCA02B0((__int64)v183, v37 + 32);
        v133 = v132;
        v134 = v132;
        sub_1E5DCCA0B20((_DWORD *)qword_1E5DD769650, (__int64)a1, v132, v42);
        sub_1E5DCC06530(v183);
        break;
      case 23:
        sub_1E5DCCB1D60();
        break;
      case 24:
        sub_1E5DCDC7920(*(unsigned int *)(v52 + 172), v52 + 204);
        break;
      case 25:
        sub_1E5DCDC79E0(*(unsigned int *)(v52 + 200));
        break;
      case 26:
        sub_1E5DCCB20E0(v52);
        break;
      case 27:
        sub_1E5DCDC7B50(*(unsigned int *)(v52 + 200));
        break;
      case 28:
        v137 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v91);
        v66 = *(_DWORD *)(v37 + 196);
        v16 = sub_1E5DCC93480(&v177, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v16);
        v67 = v17;
        v18 = sub_1E5DCC3E330(&v155, *(float *)(v37 + 220), *(float *)(v37 + 224));
        v135 = sub_1E5DCC93450(&v156, &v91, v18);
        v19 = sub_1E5DCC3E330(&v157, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v136 = sub_1E5DCC93450(&v158, &v91, v19);
        sub_1E5DCDF9D50(v137, (_DWORD)v136, (_DWORD)v135, v67, v66);
        break;
      case 29:
        v140 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v92);
        v68 = *(_DWORD *)(v37 + 196);
        v69 = *(_DWORD *)(v37 + 164);
        v20 = sub_1E5DCC93480(&v178, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v20);
        v70 = v21;
        v22 = sub_1E5DCC3E330(
                &v159,
                *(float *)(v37 + 188) + *(float *)(v37 + 228),
                *(float *)(v37 + 192) + *(float *)(v37 + 232));
        v138 = sub_1E5DCC93450(&v160, &v92, v22);
        v23 = sub_1E5DCC3E330(&v161, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v139 = sub_1E5DCC93450(&v162, &v92, v23);
        sub_1E5DCDF9EB0(v140, (_DWORD)v139, (_DWORD)v138, v70, v69, 0, v68);
        break;
      case 30:
        v143 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v85);
        v71 = *(_DWORD *)(v37 + 164);
        v24 = sub_1E5DCC93480(&v179, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v24);
        v72 = v25;
        v26 = sub_1E5DCC3E330(
                &v163,
                *(float *)(v37 + 188) + *(float *)(v37 + 228),
                *(float *)(v37 + 192) + *(float *)(v37 + 232));
        v141 = sub_1E5DCC93450(&v164, &v85, v26);
        v27 = sub_1E5DCC3E330(&v165, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v142 = sub_1E5DCC93450(&v166, &v85, v27);
        sub_1E5DCDF9FB0(v143, (_DWORD)v142, (_DWORD)v141, v72, v71, 0);
        break;
      case 31:
        v146 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v144);
        v73 = *(_DWORD *)(v37 + 196);
        v74 = *(_DWORD *)(v37 + 200);
        v28 = sub_1E5DCC93480(&v180, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v28);
        v75 = v29;
        v76 = *(_DWORD *)(v37 + 164);
        v30 = sub_1E5DCC3E330(&v167, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v145 = sub_1E5DCC93450(&v168, &v144, v30);
        sub_1E5DCDFB950(v146, (_DWORD)v145, v31, v75, v74, v73);
        break;
      case 32:
        v149 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v147);
        v77 = *(_DWORD *)(v37 + 200);
        v32 = sub_1E5DCC93480(&v181, (_OWORD *)(v37 + 204));
        sub_1E5DCC93490(v32);
        v78 = v33;
        v79 = *(_DWORD *)(v37 + 164);
        v34 = sub_1E5DCC3E330(&v169, *(float *)(v37 + 188), *(float *)(v37 + 192));
        v148 = sub_1E5DCC93450(&v170, &v147, v34);
        sub_1E5DCDFBA30(v149, (_DWORD)v148, v35, v78, v77);
        break;
      default:
        break;
    }
    v150 = v84++;
    sub_1E5DCCB1650((__int64)a1, v150);
    v52 += 272;
  }
  while ( !sub_1E5DCC4AF50((__int64)qword_1E5DD76B3C0) )
    sub_1E5DCCB1D60();
  return sub_1E5DCCCE3E0(v175);
}

