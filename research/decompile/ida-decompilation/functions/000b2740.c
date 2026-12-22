// RVA 0xB2740  EA 0x1E5DCCB2740  size 5608
// name sub_1E5DCCB2740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB2740(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  _QWORD *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  int v8; // r8d
  int v9; // r9d
  _QWORD *v10; // rax
  __int64 v11; // rax
  _OWORD *v12; // rax
  int v13; // eax
  float *v14; // rax
  float *v15; // rax
  void *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  _OWORD *v19; // rax
  int v20; // eax
  float *v21; // rax
  float *v22; // rax
  _OWORD *v23; // rax
  int v24; // eax
  float *v25; // rax
  float *v26; // rax
  _OWORD *v27; // rax
  int v28; // eax
  float *v29; // rax
  float *v30; // rax
  _OWORD *v31; // rax
  int v32; // eax
  float *v33; // rax
  int v34; // r8d
  _OWORD *v35; // rax
  int v36; // eax
  float *v37; // rax
  int v38; // r8d
  __int64 v40; // [rsp+40h] [rbp-4E8h]
  char v41; // [rsp+48h] [rbp-4E0h] BYREF
  char v42; // [rsp+49h] [rbp-4DFh] BYREF
  char v43; // [rsp+4Ah] [rbp-4DEh]
  char v44; // [rsp+4Bh] [rbp-4DDh] BYREF
  char v45; // [rsp+4Ch] [rbp-4DCh]
  char v46; // [rsp+4Dh] [rbp-4DBh]
  _BYTE v47[6]; // [rsp+4Eh] [rbp-4DAh] BYREF
  int i; // [rsp+54h] [rbp-4D4h]
  int v49; // [rsp+58h] [rbp-4D0h]
  float v50; // [rsp+5Ch] [rbp-4CCh] BYREF
  int v51; // [rsp+60h] [rbp-4C8h] BYREF
  int v52; // [rsp+64h] [rbp-4C4h]
  int v53; // [rsp+68h] [rbp-4C0h] BYREF
  int v54; // [rsp+6Ch] [rbp-4BCh] BYREF
  __int64 v55; // [rsp+70h] [rbp-4B8h]
  _QWORD *v56; // [rsp+78h] [rbp-4B0h]
  _QWORD *v57; // [rsp+80h] [rbp-4A8h]
  int v58; // [rsp+88h] [rbp-4A0h]
  int v59; // [rsp+8Ch] [rbp-49Ch] BYREF
  int v60; // [rsp+90h] [rbp-498h] BYREF
  int v61; // [rsp+94h] [rbp-494h]
  int v62; // [rsp+98h] [rbp-490h]
  float v63; // [rsp+9Ch] [rbp-48Ch]
  float v64; // [rsp+A0h] [rbp-488h]
  int v65; // [rsp+A4h] [rbp-484h] BYREF
  int v66; // [rsp+A8h] [rbp-480h] BYREF
  int v67; // [rsp+ACh] [rbp-47Ch]
  unsigned int v68; // [rsp+B0h] [rbp-478h]
  int v69; // [rsp+B4h] [rbp-474h]
  int v70; // [rsp+B8h] [rbp-470h]
  int v71; // [rsp+BCh] [rbp-46Ch]
  int v72; // [rsp+C0h] [rbp-468h]
  int v73; // [rsp+C4h] [rbp-464h]
  int v74; // [rsp+C8h] [rbp-460h]
  int v75; // [rsp+CCh] [rbp-45Ch]
  int v76; // [rsp+D0h] [rbp-458h]
  int v77; // [rsp+D4h] [rbp-454h]
  int v78; // [rsp+D8h] [rbp-450h]
  int v79; // [rsp+DCh] [rbp-44Ch]
  int v80; // [rsp+E0h] [rbp-448h]
  int v81; // [rsp+E4h] [rbp-444h]
  int v82; // [rsp+E8h] [rbp-440h]
  int v83; // [rsp+ECh] [rbp-43Ch]
  int v84; // [rsp+F0h] [rbp-438h]
  int v85; // [rsp+F4h] [rbp-434h]
  int v86; // [rsp+F8h] [rbp-430h]
  unsigned __int64 v87; // [rsp+100h] [rbp-428h]
  float v88; // [rsp+108h] [rbp-420h] BYREF
  __int64 v89; // [rsp+110h] [rbp-418h]
  _QWORD *v90; // [rsp+118h] [rbp-410h]
  __int64 v91; // [rsp+120h] [rbp-408h]
  __int64 v92; // [rsp+128h] [rbp-400h]
  __int64 v93; // [rsp+130h] [rbp-3F8h]
  float v94; // [rsp+138h] [rbp-3F0h] BYREF
  float v95; // [rsp+140h] [rbp-3E8h] BYREF
  _DWORD v96[4]; // [rsp+148h] [rbp-3E0h] BYREF
  char *v97[3]; // [rsp+158h] [rbp-3D0h] BYREF
  char *v98[3]; // [rsp+170h] [rbp-3B8h] BYREF
  _QWORD v99[3]; // [rsp+188h] [rbp-3A0h] BYREF
  float *v100; // [rsp+1A0h] [rbp-388h]
  _QWORD *v101; // [rsp+1A8h] [rbp-380h]
  _BYTE *v102; // [rsp+1B0h] [rbp-378h]
  __int64 v103; // [rsp+1B8h] [rbp-370h]
  __int64 v104; // [rsp+1C0h] [rbp-368h]
  _QWORD *v105; // [rsp+1C8h] [rbp-360h]
  _QWORD *v106; // [rsp+1D0h] [rbp-358h]
  _QWORD *v107; // [rsp+1D8h] [rbp-350h]
  _QWORD *v108; // [rsp+1E0h] [rbp-348h]
  _QWORD *v109; // [rsp+1E8h] [rbp-340h]
  _QWORD *v110; // [rsp+1F0h] [rbp-338h]
  _QWORD *v111; // [rsp+1F8h] [rbp-330h]
  _QWORD *v112; // [rsp+200h] [rbp-328h] BYREF
  __int64 v113; // [rsp+208h] [rbp-320h]
  _QWORD *v114; // [rsp+210h] [rbp-318h]
  float v115; // [rsp+218h] [rbp-310h] BYREF
  _QWORD *v116; // [rsp+220h] [rbp-308h]
  float *v117; // [rsp+228h] [rbp-300h]
  __int64 v118; // [rsp+230h] [rbp-2F8h]
  __int64 v119; // [rsp+238h] [rbp-2F0h]
  __int64 v120; // [rsp+240h] [rbp-2E8h]
  _QWORD *v121; // [rsp+248h] [rbp-2E0h]
  unsigned __int64 v122; // [rsp+250h] [rbp-2D8h]
  __int64 v123; // [rsp+258h] [rbp-2D0h]
  __int64 v124; // [rsp+260h] [rbp-2C8h]
  _QWORD *v125; // [rsp+268h] [rbp-2C0h]
  _QWORD *v126; // [rsp+270h] [rbp-2B8h]
  _QWORD *v127; // [rsp+278h] [rbp-2B0h]
  _QWORD *v128; // [rsp+280h] [rbp-2A8h]
  _QWORD *v129; // [rsp+288h] [rbp-2A0h]
  _QWORD *v130; // [rsp+290h] [rbp-298h]
  _QWORD *v131; // [rsp+298h] [rbp-290h] BYREF
  __int64 v132; // [rsp+2A0h] [rbp-288h]
  _QWORD *v133; // [rsp+2A8h] [rbp-280h]
  _QWORD *v134; // [rsp+2B0h] [rbp-278h]
  _QWORD *v135; // [rsp+2B8h] [rbp-270h]
  _QWORD *v136; // [rsp+2C0h] [rbp-268h]
  _QWORD *v137; // [rsp+2C8h] [rbp-260h]
  float *v138; // [rsp+2D0h] [rbp-258h]
  float *v139; // [rsp+2D8h] [rbp-250h]
  __int64 v140; // [rsp+2E0h] [rbp-248h]
  float *v141; // [rsp+2E8h] [rbp-240h]
  float *v142; // [rsp+2F0h] [rbp-238h]
  __int64 v143; // [rsp+2F8h] [rbp-230h]
  float *v144; // [rsp+300h] [rbp-228h]
  float *v145; // [rsp+308h] [rbp-220h]
  __int64 v146; // [rsp+310h] [rbp-218h]
  float v147; // [rsp+318h] [rbp-210h] BYREF
  float *v148; // [rsp+320h] [rbp-208h]
  __int64 v149; // [rsp+328h] [rbp-200h]
  float v150; // [rsp+330h] [rbp-1F8h] BYREF
  float *v151; // [rsp+338h] [rbp-1F0h]
  __int64 v152; // [rsp+340h] [rbp-1E8h]
  unsigned __int64 v153; // [rsp+348h] [rbp-1E0h]
  int v154; // [rsp+350h] [rbp-1D8h]
  __int64 v155; // [rsp+358h] [rbp-1D0h]
  __int64 v156; // [rsp+360h] [rbp-1C8h] BYREF
  __int64 v157; // [rsp+368h] [rbp-1C0h]
  float v158; // [rsp+370h] [rbp-1B8h] BYREF
  float v159; // [rsp+378h] [rbp-1B0h] BYREF
  float v160; // [rsp+380h] [rbp-1A8h] BYREF
  float v161; // [rsp+388h] [rbp-1A0h] BYREF
  float v162; // [rsp+390h] [rbp-198h] BYREF
  float v163; // [rsp+398h] [rbp-190h] BYREF
  float v164; // [rsp+3A0h] [rbp-188h] BYREF
  float v165; // [rsp+3A8h] [rbp-180h] BYREF
  float v166; // [rsp+3B0h] [rbp-178h] BYREF
  float v167; // [rsp+3B8h] [rbp-170h] BYREF
  float v168; // [rsp+3C0h] [rbp-168h] BYREF
  float v169; // [rsp+3C8h] [rbp-160h] BYREF
  float v170; // [rsp+3D0h] [rbp-158h] BYREF
  float v171; // [rsp+3D8h] [rbp-150h] BYREF
  float v172; // [rsp+3E0h] [rbp-148h] BYREF
  float v173; // [rsp+3E8h] [rbp-140h] BYREF
  float v174; // [rsp+3F0h] [rbp-138h] BYREF
  float v175; // [rsp+3F8h] [rbp-130h] BYREF
  float v176; // [rsp+400h] [rbp-128h] BYREF
  float v177; // [rsp+408h] [rbp-120h] BYREF
  _QWORD v178[3]; // [rsp+410h] [rbp-118h] BYREF
  __int128 v179; // [rsp+428h] [rbp-100h] BYREF
  __int128 v180; // [rsp+438h] [rbp-F0h] BYREF
  __int128 v181; // [rsp+448h] [rbp-E0h] BYREF
  __int128 v182; // [rsp+458h] [rbp-D0h] BYREF
  __int128 v183; // [rsp+468h] [rbp-C0h] BYREF
  __int128 v184; // [rsp+478h] [rbp-B0h] BYREF
  _BYTE v185[32]; // [rsp+488h] [rbp-A0h] BYREF
  _BYTE v186[32]; // [rsp+4A8h] [rbp-80h] BYREF
  _BYTE v187[96]; // [rsp+4C8h] [rbp-60h] BYREF

  v154 = 0;
  sub_1E5DCCCF4A0(qword_1E5DD76B3C0);
  v89 = qword_1E5DD769650;
  sub_1E5DCC29AA0(&v156, qword_1E5DD769650);
  v155 = v89 + 616;
  sub_1E5DCCCDBA0(v89 + 616, a1);
  sub_1E5DCC29A90(&v156);
  sub_1E5DCCB1650((__int64)a1, 0);
  sub_1E5DCCA0330(qword_1E5DD769650, v178, a1);
  v87 = 1;
  v90 = v178;
  v55 = sub_1E5DCC0EAB0((__int64)v178);
  v157 = sub_1E5DCC0EAA0((__int64)v178);
  while ( v55 != v157 )
  {
    v40 = v55;
    v49 = *(unsigned __int8 *)(v55 + 64);
    v4 = 0x1E5DCC00000uLL;
    switch ( v49 )
    {
      case 0:
        v5 = sub_1E5DCC0F3C0((_QWORD *)(v55 + 72));
        sub_1E5DCE087F0(v5, 0);
        break;
      case 1:
        v6 = (const char *)sub_1E5DCC0F3C0((_QWORD *)(v55 + 72));
        sub_1E5DCE08930(v40 + 204, "%s", v6);
        break;
      case 2:
        v7 = (const char *)sub_1E5DCC0F3C0((_QWORD *)(v55 + 72));
        sub_1E5DCE08980("%s", v7);
        break;
      case 3:
        v100 = sub_1E5DCC3E330(&v174, *(float *)(v55 + 188), *(float *)(v55 + 192));
        v101 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
        v43 = sub_1E5DCE095D0(v101, v100);
        sub_1E5DCCA0DE0(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v43);
        break;
      case 4:
        v41 = *(_BYTE *)(v55 + 160);
        v102 = v187;
        v103 = sub_1E5DCCCF550(v187, 0);
        v104 = v103;
        v105 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
        sub_1E5DCE0A810((_DWORD)v105, (unsigned int)&v41, 0, 0, v104, 0, 0);
        sub_1E5DCCA0B20(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v41);
        break;
      case 5:
        v50 = *(float *)(v55 + 164);
        v106 = sub_1E5DCC0F3C0((_QWORD *)(v55 + 104));
        v83 = *(_DWORD *)(v40 + 184);
        v84 = *(_DWORD *)(v40 + 180);
        v107 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
        sub_1E5DCE11F30((_DWORD)v107, (unsigned int)&v50, v8, v9, (__int64)v106, 16);
        sub_1E5DCCA0CF0(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v50);
        break;
      case 6:
        v51 = *(_DWORD *)(v55 + 168);
        v108 = sub_1E5DCC0F3C0((_QWORD *)(v55 + 104));
        v85 = *(_DWORD *)(v40 + 176);
        v86 = *(_DWORD *)(v40 + 172);
        v109 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
        sub_1E5DCE12010((_DWORD)v109, (unsigned int)&v51, v86, v85, (__int64)v108, 16);
        sub_1E5DCCA0C00(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v51);
        break;
      case 7:
        if ( (unsigned __int8)sub_1E5DCDCA450(1024) )
        {
          sub_1E5DCDD7B60();
          sub_1E5DCDD3950();
          sub_1E5DCDD3340();
          v10 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 72));
          sub_1E5DCE087F0(v10, 0);
          sub_1E5DCDD33E0();
          sub_1E5DCDD7D10();
        }
        break;
      case 8:
        sub_1E5DCE0D050();
        break;
      case 9:
        for ( i = 0; i < *(_DWORD *)(v40 + 200); ++i )
          sub_1E5DCE0CA10();
        break;
      case 10:
        if ( *(float *)(v55 + 196) < 0.0 )
          v52 = *(_DWORD *)(sub_1E5DCDC7770(0x1E5DCC00000uLL) + 84);
        else
          v52 = *(_DWORD *)(v55 + 196);
        v58 = v52;
        sub_1E5DCDD6870(v4);
        break;
      case 11:
        if ( !sub_1E5DCC29BA0((_QWORD *)(v55 + 136)) )
        {
          sub_1E5DCC29BD0(v97);
          v11 = sub_1E5DCC29B90((_QWORD *)(v40 + 136));
          sub_1E5DCCCEF20(v97, v11);
          v91 = v40 + 136;
          v56 = (_QWORD *)sub_1E5DCC0EAB0(v40 + 136);
          v110 = (_QWORD *)sub_1E5DCC0EAA0(v91);
          while ( v56 != v110 )
          {
            v111 = v56;
            v112 = sub_1E5DCC0F3C0(v56);
            sub_1E5DCC4D040(v97, (__int64 *)&v112);
            v56 += 4;
          }
          v59 = sub_1E5DCC79490(v97) - 1;
          v60 = 0;
          v53 = *sub_1E5DCC14FF0((int *)(v40 + 168), &v60, &v59);
          v61 = sub_1E5DCC79490(v97);
          v113 = sub_1E5DCC0EAB0((__int64)v97);
          v114 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
          v46 = sub_1E5DCE0FA10((_DWORD)v114, (unsigned int)&v53, v113, v61, -1);
          sub_1E5DCCA0C00(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v53 + 1);
          sub_1E5DCC366E0((__int64)v97);
        }
        break;
      case 12:
        sub_1E5DCCA2CC0(v55, a1);
        break;
      case 13:
        sub_1E5DCCA2990(v55, a1);
        break;
      case 14:
        v118 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v115);
        v116 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 72));
        v12 = sub_1E5DCC93480(&v179, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v12);
        v62 = v13;
        v14 = sub_1E5DCC3E330(&v175, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v117 = sub_1E5DCC93450(&v176, &v115, v14);
        sub_1E5DCDFBD20(v118, (_DWORD)v117, v62, (_DWORD)v116, 0);
        break;
      case 15:
        v64 = sub_1E5DCCA3600(*(float *)(v55 + 188), *(float *)&dword_1E5DD2FAA50);
        v63 = sub_1E5DCCA3600(*(float *)(v40 + 192), *(float *)&dword_1E5DD2FAA50);
        v15 = sub_1E5DCC3E330(&v177, v64, v63);
        sub_1E5DCDD69F0(v15);
        break;
      case 16:
        v119 = sub_1E5DCC05B00((__int64)v47);
        v44 = 0;
        v120 = *(int *)(v40 + 176) + 1LL;
        sub_1E5DCCCCC30(v99, v120, &v44, v119);
        if ( sub_1E5DCC0F3B0(v40 + 240) >= (unsigned __int64)*(int *)(v40 + 176) )
          v92 = *(int *)(v40 + 176);
        else
          v92 = sub_1E5DCC0F3B0(v40 + 240);
        v122 = v92;
        v121 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 240));
        v16 = (void *)sub_1E5DCC0EAB0((__int64)v99);
        qmemcpy(v16, v121, v122);
        v123 = sub_1E5DCC8D9A0(v99);
        v124 = sub_1E5DCC0EAB0((__int64)v99);
        v125 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
        v47[1] = sub_1E5DCE12B70((_DWORD)v125, v124, v123, 0, 0, 0);
        v17 = sub_1E5DCC0EAB0((__int64)v99);
        v126 = (_QWORD *)sub_1E5DCC0CA20((__int64)v185, v17);
        v127 = v126;
        v128 = v126;
        sub_1E5DCCA15E0(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v126);
        sub_1E5DCC06530(v185);
        sub_1E5DCC0E8A0(v99);
        break;
      case 17:
        if ( !sub_1E5DCC29BA0((_QWORD *)(v55 + 136)) )
        {
          sub_1E5DCC29BD0(v98);
          v18 = sub_1E5DCC29B90((_QWORD *)(v40 + 136));
          sub_1E5DCCCEF20(v98, v18);
          v93 = v40 + 136;
          v57 = (_QWORD *)sub_1E5DCC0EAB0(v40 + 136);
          v129 = (_QWORD *)sub_1E5DCC0EAA0(v93);
          while ( v57 != v129 )
          {
            v130 = v57;
            v131 = sub_1E5DCC0F3C0(v57);
            sub_1E5DCC4D040(v98, (__int64 *)&v131);
            v57 += 4;
          }
          v65 = sub_1E5DCC79490(v98) - 1;
          v66 = 0;
          v54 = *sub_1E5DCC14FF0((int *)(v40 + 168), &v66, &v65);
          v67 = sub_1E5DCC79490(v98);
          v132 = sub_1E5DCC0EAB0((__int64)v98);
          v133 = sub_1E5DCC0F3C0((_QWORD *)(v40 + 32));
          v47[2] = sub_1E5DCE0FA10((_DWORD)v133, (unsigned int)&v54, v132, v67, -1);
          sub_1E5DCCA0C00(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v54);
          sub_1E5DCC366E0((__int64)v98);
        }
        break;
      case 18:
        v96[0] = *(_DWORD *)(v55 + 204);
        v96[1] = *(_DWORD *)(v55 + 208);
        v96[2] = *(_DWORD *)(v55 + 212);
        v96[3] = *(_DWORD *)(v55 + 216);
        v68 = *(_DWORD *)(v55 + 172);
        v134 = sub_1E5DCC0F3C0((_QWORD *)(v55 + 32));
        v47[3] = sub_1E5DCE18620(v134, v96, v68);
        sub_1E5DCCA12C0(qword_1E5DD769650, a1, (_QWORD *)(v40 + 32), v96);
        break;
      case 19:
        sub_1E5DCCB1DA0(v55, a1);
        break;
      case 20:
        sub_1E5DCDD6FA0();
        break;
      case 21:
        sub_1E5DCDD70E0();
        break;
      case 22:
        v42 = sub_1E5DCCB16A0(v55);
        sub_1E5DCC4AD50(qword_1E5DD76B3C0, &v42);
        v45 = v42;
        v135 = (_QWORD *)sub_1E5DCCA02B0((__int64)v186, (__int64 *)(v40 + 32));
        v136 = v135;
        v137 = v135;
        sub_1E5DCCA0B20(qword_1E5DD769650, a1, v135, v45);
        sub_1E5DCC06530(v186);
        break;
      case 23:
        sub_1E5DCCB1D60();
        break;
      case 24:
        sub_1E5DCDC7920(*(unsigned int *)(v55 + 172), v55 + 204);
        break;
      case 25:
        sub_1E5DCDC79E0(*(unsigned int *)(v55 + 200));
        break;
      case 26:
        sub_1E5DCCB20E0(v55, v1, v2, v3);
        break;
      case 27:
        sub_1E5DCDC7B50(*(unsigned int *)(v55 + 200));
        break;
      case 28:
        v140 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v94);
        v69 = *(_DWORD *)(v40 + 196);
        v19 = sub_1E5DCC93480(&v180, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v19);
        v70 = v20;
        v21 = sub_1E5DCC3E330(&v158, *(float *)(v40 + 220), *(float *)(v40 + 224));
        v138 = sub_1E5DCC93450(&v159, &v94, v21);
        v22 = sub_1E5DCC3E330(&v160, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v139 = sub_1E5DCC93450(&v161, &v94, v22);
        sub_1E5DCDF9D50(v140, (_DWORD)v139, (_DWORD)v138, v70, v69);
        break;
      case 29:
        v143 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v95);
        v71 = *(_DWORD *)(v40 + 196);
        v72 = *(_DWORD *)(v40 + 164);
        v23 = sub_1E5DCC93480(&v181, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v23);
        v73 = v24;
        v25 = sub_1E5DCC3E330(
                &v162,
                *(float *)(v40 + 188) + *(float *)(v40 + 228),
                *(float *)(v40 + 192) + *(float *)(v40 + 232));
        v141 = sub_1E5DCC93450(&v163, &v95, v25);
        v26 = sub_1E5DCC3E330(&v164, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v142 = sub_1E5DCC93450(&v165, &v95, v26);
        sub_1E5DCDF9EB0(v143, (_DWORD)v142, (_DWORD)v141, v73, v72, 0, v71);
        break;
      case 30:
        v146 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v88);
        v74 = *(_DWORD *)(v40 + 164);
        v27 = sub_1E5DCC93480(&v182, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v27);
        v75 = v28;
        v29 = sub_1E5DCC3E330(
                &v166,
                *(float *)(v40 + 188) + *(float *)(v40 + 228),
                *(float *)(v40 + 192) + *(float *)(v40 + 232));
        v144 = sub_1E5DCC93450(&v167, &v88, v29);
        v30 = sub_1E5DCC3E330(&v168, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v145 = sub_1E5DCC93450(&v169, &v88, v30);
        sub_1E5DCDF9FB0(v146, (_DWORD)v145, (_DWORD)v144, v75, v74, 0);
        break;
      case 31:
        v149 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v147);
        v76 = *(_DWORD *)(v40 + 196);
        v77 = *(_DWORD *)(v40 + 200);
        v31 = sub_1E5DCC93480(&v183, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v31);
        v78 = v32;
        v79 = *(_DWORD *)(v40 + 164);
        v33 = sub_1E5DCC3E330(&v170, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v148 = sub_1E5DCC93450(&v171, &v147, v33);
        sub_1E5DCDFB950(v149, (_DWORD)v148, v34, v78, v77, v76);
        break;
      case 32:
        v152 = sub_1E5DCDD3920();
        sub_1E5DCDD3590(&v150);
        v80 = *(_DWORD *)(v40 + 200);
        v35 = sub_1E5DCC93480(&v184, (_OWORD *)(v40 + 204));
        sub_1E5DCC93490(v35);
        v81 = v36;
        v82 = *(_DWORD *)(v40 + 164);
        v37 = sub_1E5DCC3E330(&v172, *(float *)(v40 + 188), *(float *)(v40 + 192));
        v151 = sub_1E5DCC93450(&v173, &v150, v37);
        sub_1E5DCDFBA30(v152, (_DWORD)v151, v38, v81, v80);
        break;
      default:
        break;
    }
    v153 = v87++;
    sub_1E5DCCB1650((__int64)a1, v153);
    v55 += 272;
  }
  while ( !sub_1E5DCC4AF50((__int64)qword_1E5DD76B3C0) )
    sub_1E5DCCB1D60();
  return sub_1E5DCCCE3E0(v178);
}

