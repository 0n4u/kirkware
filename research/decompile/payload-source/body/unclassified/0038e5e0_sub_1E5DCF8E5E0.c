// RVA 0x38e5e0  size 10816 B  kind function
// class -
// symbol sub_1E5DCF8E5E0  category unclassified
// body is Hex-Rays output, unmodified: 0038e5e0.c
// RVA 0x38E5E0  EA 0x1E5DCF8E5E0  size 10816
// name sub_1E5DCF8E5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8E5E0(__int64 a1)
{
  unsigned int v1; // r8d
  int v3; // edx
  int v4; // r13d
  unsigned int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  __int16 v10; // ax
  __int64 (__fastcall *v11)(__int64, unsigned int); // rdx
  __int64 (__fastcall *v12)(__int64); // r8
  void (__fastcall *v13)(__int64, unsigned int, int); // rax
  __int64 (__fastcall *v14)(); // rcx
  unsigned int v15; // r12d
  int v16; // edx
  unsigned __int8 *v17; // r9
  __int64 v18; // r8
  int v19; // ecx
  unsigned __int8 v20; // cl
  unsigned int v21; // edx
  unsigned __int16 v22; // dx
  __int64 v23; // rcx
  signed int *v24; // r11
  _DWORD *v25; // rax
  signed int v26; // ecx
  signed int v27; // r9d
  __int64 v28; // r10
  _BYTE *v29; // r14
  __int16 *v30; // rsi
  __int16 v31; // cx
  __int16 v32; // ax
  int *v33; // rdx
  int v34; // eax
  int *v35; // r8
  int v36; // eax
  int v37; // eax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  int v61; // eax
  int v62; // edi
  int v63; // r8d
  _BYTE *v64; // rcx
  int v65; // edx
  bool v66; // sf
  int v67; // edx
  __int64 v68; // rax
  int v69; // ecx
  signed int v70; // ecx
  signed int v71; // r8d
  signed int v72; // edx
  int v73; // edi
  __int64 v74; // rbp
  __int64 v75; // rsi
  unsigned int v76; // edi
  __int64 v77; // rcx
  char v78; // al
  _BYTE *v79; // rdx
  char v80; // cl
  __int64 v81; // r8
  unsigned int v82; // r10d
  unsigned __int64 v83; // r9
  unsigned __int64 v84; // rdx
  __int64 v85; // rax
  unsigned __int64 v86; // rax
  bool v87; // zf
  __int64 v88; // rax
  __int64 v89; // r8
  __int64 v90; // r8
  unsigned int v91; // r10d
  unsigned __int64 v92; // r9
  __int64 v93; // rax
  unsigned __int64 v94; // rdx
  unsigned __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // r8
  int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rdi
  unsigned int v104; // esi
  __int64 (__fastcall *v105)(_DWORD *, int, int); // rax
  __int64 v106; // r9
  __int64 v107; // rbp
  int v108; // eax
  int *v109; // rsi
  signed int *v110; // rcx
  int v111; // edx
  _DWORD *v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rdi
  int v115; // eax
  __int64 v116; // rbp
  __int64 v117; // rdx
  __int64 (__fastcall *v118)(__int64, unsigned int); // rax
  unsigned int v119; // esi
  __int64 v120; // rdi
  unsigned int v121; // eax
  unsigned int v122; // edi
  signed int v123; // ecx
  __int64 (__fastcall *v124)(_DWORD *, int, int); // rax
  unsigned int v125; // eax
  unsigned int v126; // r10d
  unsigned __int16 v127; // r9
  __int64 v128; // r8
  __int64 v129; // rdx
  __int64 v130; // r10
  __int64 v131; // r9
  __int64 v132; // rcx
  __int64 v133; // rdi
  unsigned int v134; // r9d
  __int64 v135; // rax
  void *v136; // rax
  int v137; // ecx
  __int64 v138; // r8
  const void *v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rdi
  __int64 (__fastcall *v142)(); // rax
  unsigned int v143; // esi
  __int64 v144; // rdx
  __int64 (__fastcall *v145)(__int64, unsigned int); // rax
  __int64 v146; // rcx
  __int64 v147; // rdi
  int v148; // eax
  __int64 (__fastcall *v149)(__int64, int, int); // r9
  int v150; // eax
  int v151; // edx
  int v152; // ecx
  int v153; // eax
  char v154; // dl
  signed int v155; // eax
  int v156; // ecx
  signed int v157; // edx
  __int64 (__fastcall *v158)(__int64, int, int); // rax
  __int64 v159; // rdx
  int v160; // ecx
  int v161; // eax
  char v162; // cl
  int v163; // eax
  int v164; // eax
  int v165; // ecx
  int v166; // edi
  bool v167; // si
  int v168; // ebp
  bool v169; // zf
  __int64 (__fastcall *v170)(__int64); // rax
  int v171; // ebp
  unsigned int v172; // esi
  int v173; // edi
  _BYTE *v174; // rcx
  __int64 v175; // rdx
  __int64 v176; // rax
  __int64 v177; // r10
  int v178; // ecx
  int v179; // r8d
  __int64 (__fastcall *v180)(_DWORD *, int, int); // rax
  __int64 v181; // rdx
  __int64 v182; // rdi
  int v183; // r8d
  int v184; // ecx
  int v185; // r9d
  int v186; // ecx
  int v187; // r8d
  int v188; // ecx
  int v189; // edx
  int v190; // eax
  int v191; // ecx
  int v192; // ecx
  __int64 v193; // rdi
  __int64 (__fastcall *v194)(__int64); // rax
  int v195; // r15d
  unsigned int v196; // r14d
  int v197; // ebp
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rsi
  int v201; // r8d
  int v202; // ecx
  void (__fastcall *v203)(__int64, unsigned int, int); // rax
  unsigned int v204; // edi
  int v205; // r8d
  int v206; // eax
  int v207; // ecx
  int v208; // r8d
  int v209; // eax
  int v210; // r8d
  int v211; // eax
  int v212; // ecx
  int v213; // r8d
  int v214; // eax
  int v215; // ecx
  int v216; // edx
  int v217; // ecx
  int v218; // edx
  int v219; // edx
  __int64 v220; // rax
  unsigned int v221; // ecx
  int v222; // eax
  __int64 v223; // rdx
  unsigned __int16 v224; // r8
  unsigned __int16 v225; // ax
  unsigned __int16 v226; // dx
  __int64 v227; // rcx
  unsigned __int16 v228; // r8
  unsigned __int16 v229; // ax
  unsigned __int16 v230; // dx
  __int64 v231; // rcx
  int v232; // eax
  unsigned int v233; // ecx
  int v234; // edx
  int v235; // r8d
  int v236; // edx
  int v237; // edx
  int v238; // ecx
  unsigned __int64 v239; // rdi
  unsigned __int64 v240; // rax
  bool v241; // zf
  unsigned int v242; // eax
  int v243; // edx
  int v244; // ecx
  int v245; // eax
  int v246; // eax
  int v247; // r8d
  int v248; // edx
  int v249; // eax
  int v250; // ecx
  __int64 v251; // r9
  __int64 v252; // rcx
  unsigned __int16 v253; // r10
  unsigned __int16 v254; // r9
  __int64 v255; // r8
  __int64 v256; // rax
  __int64 v257; // rdx
  int v258; // eax
  __int64 v259; // rcx
  int v260; // r9d
  __int64 v261; // rdx
  int v263; // [rsp+70h] [rbp+8h] BYREF
  int v264; // [rsp+78h] [rbp+10h] BYREF
  int v265; // [rsp+7Ch] [rbp+14h]
  int v266; // [rsp+80h] [rbp+18h] BYREF
  int v267; // [rsp+84h] [rbp+1Ch]

  v1 = *(_DWORD *)(a1 + 556);
  v3 = *(unsigned __int16 *)(a1 + 260);
  v4 = 0;
  v5 = 2 * (v1 + v3);
  if ( v5 < 0x1E )
    v5 = 30;
  if ( *(unsigned __int16 *)(a1 + 324) > v5 )
  {
    if ( v5 > 0xFFFF )
      LOWORD(v5) = -1;
    *(_WORD *)(a1 + 324) = v5;
  }
  *(_DWORD *)(a1 + 928) = 0;
  *(_DWORD *)(a1 + 936) = 0;
  if ( (_WORD)v3 )
  {
    v6 = 10 * v3;
    if ( (unsigned int)(10 * v3) < 0x32 )
      v6 = 50;
    v7 = v1 / 0xA;
    if ( v1 / 0xA < 0x32 )
      v7 = 50;
    v8 = v7 + v6;
  }
  else
  {
    v8 = 22 * v1 + 300;
  }
  *(_DWORD *)(a1 + 932) = v8;
  v9 = 100 * *(_DWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v8 > v9 )
  {
    *(_DWORD *)(a1 + 932) = v9;
    v8 = v9;
  }
  v10 = *(_WORD *)(a1 + 382);
  *(_DWORD *)(a1 + 940) = v8;
  v11 = sub_1E5DCF8C560;
  *(_DWORD *)(a1 + 420) = 0;
  v12 = sub_1E5DCF8A020;
  if ( *(_WORD *)(a1 + 380) == v10 )
  {
    v13 = sub_1E5DCF8C410;
    v14 = sub_1E5DCF91A20;
  }
  else
  {
    v13 = sub_1E5DCF8C450;
    v14 = sub_1E5DCF91A60;
    v11 = sub_1E5DCF8C570;
    v12 = sub_1E5DCF8A030;
  }
  *(_QWORD *)(a1 + 888) = v12;
  *(_QWORD *)(a1 + 896) = v11;
  *(_QWORD *)(a1 + 904) = v14;
  *(_QWORD *)(a1 + 912) = v13;
  *(_DWORD *)(a1 + 516) = *(_DWORD *)(a1 + 520);
  sub_1E5DCF89ED0(a1);
  switch ( *(_BYTE *)(a1 + 476) )
  {
    case 0:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C750;
      break;
    case 1:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C710;
      break;
    case 2:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C6D0;
      break;
    case 3:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C5A0;
      break;
    case 4:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C790;
      break;
    case 5:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C5D0;
      break;
    case 6:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C600;
      break;
    case 7:
      *(_QWORD *)(a1 + 840) = sub_1E5DCF8C660;
      break;
    default:
      break;
  }
  *(_WORD *)(a1 + 924) = 0;
  v15 = 129;
  while ( 2 )
  {
    v16 = *(_DWORD *)(a1 + 536);
    v17 = (unsigned __int8 *)(*(_QWORD *)(a1 + 528) + v16);
    v18 = *v17;
    *(_BYTE *)(a1 + 544) = v18;
    v19 = byte_1E5DD197110[v18];
    *(_DWORD *)(a1 + 548) = v19;
    if ( v19 < 0 )
    {
      if ( v16 + 1 >= *(_DWORD *)(a1 + 540) )
        goto LABEL_667;
      v19 = 2 - v19 * v17[1];
      *(_DWORD *)(a1 + 548) = v19;
    }
    if ( v19 + v16 > *(_DWORD *)(a1 + 540) )
      goto LABEL_667;
    v20 = byte_1E5DD197010[v18];
    v21 = *(_DWORD *)(a1 + 28) - (v20 >> 4);
    *(_DWORD *)(a1 + 48) = v21;
    if ( (v21 & 0x80000000) != 0 )
    {
      if ( *(_BYTE *)(a1 + 829) )
        goto LABEL_668;
      v22 = 0;
      if ( (v20 & 0xF0) != 0 )
      {
        do
        {
          v23 = v22++;
          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v23) = 0;
          v18 = *(unsigned __int8 *)(a1 + 544);
        }
        while ( v22 < (unsigned __int8)(byte_1E5DD197010[v18] >> 4) );
      }
      *(_DWORD *)(a1 + 48) = 0;
      v21 = 0;
    }
    v24 = (signed int *)(a1 + 52);
    if ( (_BYTE)v18 == 0x91 )
    {
      v25 = *(_DWORD **)(*(_QWORD *)a1 + 1040LL);
      if ( v25 )
      {
        v26 = v21 + *v25;
        *v24 = v26;
      }
      else
      {
        v26 = *v24;
      }
      v24 = (signed int *)(a1 + 52);
    }
    else
    {
      v26 = v21 + (byte_1E5DD197010[*(unsigned __int8 *)(a1 + 544)] & 0xF);
      *v24 = v26;
    }
    v27 = *(_DWORD *)(a1 + 32);
    if ( v26 > v27 )
    {
      *(_DWORD *)(a1 + 24) = 130;
      return 130;
    }
    v28 = *(_QWORD *)(a1 + 40);
    v29 = (_BYTE *)(a1 + 552);
    *(_BYTE *)(a1 + 552) = 1;
    *(_DWORD *)(a1 + 24) = 0;
    v30 = (__int16 *)(v28 + 4LL * v21);
    switch ( (char)v18 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        v31 = (v18 & 1) << 14;
        v32 = v31 ^ 0x4000;
        if ( (unsigned __int8)v18 < 4u )
        {
          *(_WORD *)(a1 + 458) = v31;
          *(_WORD *)(a1 + 460) = v32;
          *(_WORD *)(a1 + 454) = v31;
          *(_WORD *)(a1 + 456) = v32;
        }
        if ( (v18 & 2) == 0 )
        {
          *(_WORD *)(a1 + 462) = v31;
          *(_WORD *)(a1 + 464) = v32;
        }
        goto LABEL_52;
      case 6:
      case 7:
        if ( !sub_1E5DCF8C1C0(a1, v30[2], *v30, (_WORD *)(a1 + 458)) )
          goto LABEL_51;
        goto LABEL_53;
      case 8:
      case 9:
        if ( sub_1E5DCF8C1C0(a1, v30[2], *v30, (_WORD *)(a1 + 462)) )
          goto LABEL_53;
        goto LABEL_52;
      case 10:
        v36 = v30[2];
        if ( *v30 || v30[2] )
        {
          v264 = *v30;
          v265 = v36;
          sub_1E5DCF7AD20(&v264);
          *(_WORD *)(a1 + 458) = v264 / 4;
          *(_WORD *)(a1 + 460) = v265 / 4;
        }
LABEL_51:
        *(_DWORD *)(a1 + 454) = *(_DWORD *)(a1 + 458);
        goto LABEL_52;
      case 11:
        v37 = v30[2];
        if ( *v30 || v30[2] )
        {
          v266 = *v30;
          v267 = v37;
          sub_1E5DCF7AD20(&v266);
          *(_WORD *)(a1 + 462) = v266 / 4;
          *(_WORD *)(a1 + 464) = v267 / 4;
        }
        goto LABEL_52;
      case 12:
        *(_DWORD *)v30 = *(__int16 *)(a1 + 458);
        *((_DWORD *)v30 + 1) = *(__int16 *)(a1 + 460);
        goto LABEL_53;
      case 13:
        *(_DWORD *)v30 = *(__int16 *)(a1 + 462);
        *((_DWORD *)v30 + 1) = *(__int16 *)(a1 + 464);
        goto LABEL_53;
      case 14:
        *(_DWORD *)(a1 + 462) = *(_DWORD *)(a1 + 458);
LABEL_52:
        sub_1E5DCF89ED0(a1);
        goto LABEL_53;
      case 15:
        sub_1E5DCF8AB70(a1, (unsigned __int16 *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 16:
        *(_WORD *)(a1 + 448) = *v30;
        goto LABEL_53;
      case 17:
        *(_WORD *)(a1 + 450) = *v30;
        goto LABEL_53;
      case 18:
        *(_WORD *)(a1 + 452) = *v30;
        goto LABEL_53;
      case 19:
        if ( *(_DWORD *)v30 )
        {
          if ( *(_DWORD *)v30 != 1 )
          {
LABEL_79:
            if ( *(_BYTE *)(a1 + 829) )
              goto LABEL_622;
            goto LABEL_53;
          }
          v38 = *(_OWORD *)(a1 + 264);
          *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 248);
          v39 = *(_OWORD *)(a1 + 280);
          *(_OWORD *)(a1 + 72) = v38;
          v40 = *(_OWORD *)(a1 + 296);
        }
        else
        {
          v41 = *(_OWORD *)(a1 + 328);
          *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 312);
          v39 = *(_OWORD *)(a1 + 344);
          *(_OWORD *)(a1 + 72) = v41;
          v40 = *(_OWORD *)(a1 + 360);
        }
        *(_OWORD *)(a1 + 88) = v39;
        *(_OWORD *)(a1 + 104) = v40;
        *(_WORD *)(a1 + 508) = *v30;
        goto LABEL_53;
      case 20:
        if ( *(_DWORD *)v30 )
        {
          if ( *(_DWORD *)v30 != 1 )
          {
            if ( *(_BYTE *)(a1 + 829) )
              goto LABEL_622;
            goto LABEL_53;
          }
          v42 = *(_OWORD *)(a1 + 264);
          *(_OWORD *)(a1 + 120) = *(_OWORD *)(a1 + 248);
          v43 = *(_OWORD *)(a1 + 280);
          *(_OWORD *)(a1 + 136) = v42;
          v44 = *(_OWORD *)(a1 + 296);
        }
        else
        {
          v45 = *(_OWORD *)(a1 + 328);
          *(_OWORD *)(a1 + 120) = *(_OWORD *)(a1 + 312);
          v43 = *(_OWORD *)(a1 + 344);
          *(_OWORD *)(a1 + 136) = v45;
          v44 = *(_OWORD *)(a1 + 360);
        }
        *(_OWORD *)(a1 + 152) = v43;
        *(_OWORD *)(a1 + 168) = v44;
        *(_WORD *)(a1 + 510) = *v30;
        goto LABEL_53;
      case 21:
        if ( *(_DWORD *)v30 )
        {
          if ( *(_DWORD *)v30 != 1 )
          {
            if ( *(_BYTE *)(a1 + 829) )
              goto LABEL_622;
            goto LABEL_53;
          }
          v46 = *(_OWORD *)(a1 + 264);
          *(_OWORD *)(a1 + 184) = *(_OWORD *)(a1 + 248);
          v47 = *(_OWORD *)(a1 + 280);
          *(_OWORD *)(a1 + 200) = v46;
          v48 = *(_OWORD *)(a1 + 296);
        }
        else
        {
          v49 = *(_OWORD *)(a1 + 328);
          *(_OWORD *)(a1 + 184) = *(_OWORD *)(a1 + 312);
          v47 = *(_OWORD *)(a1 + 344);
          *(_OWORD *)(a1 + 200) = v49;
          v48 = *(_OWORD *)(a1 + 360);
        }
        *(_OWORD *)(a1 + 216) = v47;
        *(_OWORD *)(a1 + 232) = v48;
        *(_WORD *)(a1 + 512) = *v30;
        goto LABEL_53;
      case 22:
        if ( *(_DWORD *)v30 )
        {
          if ( *(_DWORD *)v30 != 1 )
          {
            if ( *(_BYTE *)(a1 + 829) )
              goto LABEL_622;
            goto LABEL_53;
          }
          v50 = *(_OWORD *)(a1 + 264);
          *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 248);
          v51 = *(_OWORD *)(a1 + 280);
          *(_OWORD *)(a1 + 72) = v50;
          v52 = *(_OWORD *)(a1 + 296);
        }
        else
        {
          v53 = *(_OWORD *)(a1 + 328);
          *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 312);
          v51 = *(_OWORD *)(a1 + 344);
          *(_OWORD *)(a1 + 72) = v53;
          v52 = *(_OWORD *)(a1 + 360);
        }
        *(_OWORD *)(a1 + 88) = v51;
        *(_OWORD *)(a1 + 104) = v52;
        v54 = *(_OWORD *)(a1 + 72);
        *(_OWORD *)(a1 + 120) = *(_OWORD *)(a1 + 56);
        v55 = *(_OWORD *)(a1 + 88);
        *(_OWORD *)(a1 + 136) = v54;
        v56 = *(_OWORD *)(a1 + 104);
        *(_OWORD *)(a1 + 152) = v55;
        v57 = *(_OWORD *)(a1 + 56);
        *(_OWORD *)(a1 + 168) = v56;
        v58 = *(_OWORD *)(a1 + 72);
        *(_OWORD *)(a1 + 184) = v57;
        v59 = *(_OWORD *)(a1 + 88);
        *(_OWORD *)(a1 + 200) = v58;
        v60 = *(_OWORD *)(a1 + 104);
        *(_OWORD *)(a1 + 216) = v59;
        *(_OWORD *)(a1 + 232) = v60;
        *(_WORD *)(a1 + 508) = *v30;
        *(_WORD *)(a1 + 510) = *v30;
        *(_WORD *)(a1 + 512) = *v30;
        goto LABEL_53;
      case 23:
        v61 = *(_DWORD *)v30;
        if ( *(int *)v30 < 0 )
          goto LABEL_483;
        if ( v61 > 0xFFFF )
          v61 = 0xFFFF;
        *(_DWORD *)(a1 + 468) = v61;
        goto LABEL_53;
      case 24:
        *(_DWORD *)(a1 + 476) = 1;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C710;
        goto LABEL_53;
      case 25:
        *(_DWORD *)(a1 + 476) = 0;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C750;
        goto LABEL_53;
      case 26:
        *(_DWORD *)(a1 + 472) = *(_DWORD *)v30;
        goto LABEL_53;
      case 27:
        v62 = 1;
        while ( sub_1E5DCF8C7D0(a1) != 1 )
        {
          if ( *(_BYTE *)(a1 + 544) == 88 )
          {
            ++v62;
          }
          else if ( *(_BYTE *)(a1 + 544) == 89 )
          {
            --v62;
          }
          if ( !v62 )
            goto LABEL_53;
        }
        v33 = nullptr;
        goto LABEL_54;
      case 28:
        v63 = *(_DWORD *)v30;
        v64 = (_BYTE *)(a1 + 552);
        if ( *(_DWORD *)v30 )
          goto LABEL_123;
        if ( !v21 )
          goto LABEL_483;
        v64 = (_BYTE *)(a1 + 552);
LABEL_123:
        v65 = *(_DWORD *)(a1 + 536);
        v66 = v63 + v65 < 0;
        v67 = v63 + v65;
        *(_DWORD *)(a1 + 536) = v67;
        if ( v66 )
          goto LABEL_483;
        v68 = *(int *)(a1 + 640);
        if ( (int)v68 <= 0 )
          goto LABEL_127;
        v29 = v64;
        goto LABEL_126;
      case 29:
        *(_DWORD *)(a1 + 484) = *(_DWORD *)v30;
        goto LABEL_53;
      case 30:
        *(_DWORD *)(a1 + 488) = *(_DWORD *)v30;
        goto LABEL_53;
      case 31:
        *(_DWORD *)(a1 + 492) = sub_1E5DCF77760(*(_DWORD *)v30, *(_DWORD *)(a1 + 424));
        goto LABEL_53;
      case 32:
        *((_DWORD *)v30 + 1) = *(_DWORD *)v30;
        goto LABEL_53;
      case 33:
      case 89:
      case 126:
      case 127:
        goto LABEL_53;
      case 34:
        *v24 = 0;
        goto LABEL_53;
      case 35:
        v69 = *(_DWORD *)v30;
        *(_DWORD *)v30 = *((_DWORD *)v30 + 1);
        *((_DWORD *)v30 + 1) = v69;
        goto LABEL_53;
      case 36:
        *(_DWORD *)v30 = *(_DWORD *)(a1 + 28);
        goto LABEL_53;
      case 37:
        v70 = *(_DWORD *)v30;
        if ( *(int *)v30 <= 0 || v70 > (int)v21 )
        {
          if ( *(_BYTE *)(a1 + 829) )
            *(_DWORD *)(a1 + 24) = 134;
          *(_DWORD *)v30 = 0;
        }
        else
        {
          *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * (*(_DWORD *)(a1 + 48) - v70));
        }
        goto LABEL_53;
      case 38:
        v71 = *(_DWORD *)v30;
        if ( *(int *)v30 <= 0 || v71 > (int)v21 )
          goto LABEL_79;
        v72 = v21 - v71;
        v73 = *(_DWORD *)(v28 + 4LL * v72);
        memmove((void *)(v28 + 4LL * v72), (const void *)(v28 + 4LL * (v72 + 1)), 4LL * (v71 - 1));
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * *(int *)(a1 + 48) - 4) = v73;
        goto LABEL_53;
      case 39:
        v74 = (unsigned __int16)*v30;
        if ( (unsigned __int16)v74 >= *(_WORD *)(a1 + 132) )
          goto LABEL_79;
        v75 = (unsigned __int16)v30[2];
        if ( (unsigned __int16)v75 >= *(_WORD *)(a1 + 68) )
          goto LABEL_79;
        v76 = (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                a1,
                (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 8 * v75) - *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v74)),
                (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 8 * v75 + 4)
                             - *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v74 + 4)))
            / 2;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(a1, a1 + 120, (unsigned __int16)v74, v76);
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(a1, a1 + 56, (unsigned __int16)v75, -v76);
        goto LABEL_53;
      case 40:
      case 123:
      case -125:
      case -124:
      case -113:
      case -112:
        goto LABEL_644;
      case 41:
        v77 = (unsigned __int16)*v30;
        if ( (unsigned __int16)v77 < *(_WORD *)(a1 + 68) )
        {
          v78 = -9;
          if ( !*(_WORD *)(a1 + 462) )
            v78 = -1;
          v79 = (_BYTE *)(v77 + *(_QWORD *)(a1 + 96));
          v80 = v78 & 0xEF;
          if ( !*(_WORD *)(a1 + 464) )
            v80 = v78;
          *v79 &= v80;
        }
        else if ( *(_BYTE *)(a1 + 829) )
        {
          goto LABEL_622;
        }
        goto LABEL_53;
      case 42:
        v81 = *((unsigned int *)v30 + 1);
        v82 = *(_DWORD *)(a1 + 632) + 1;
        if ( (unsigned int)v81 >= v82 )
          goto LABEL_216;
        v83 = *(_QWORD *)(a1 + 608);
        if ( v83 )
          v84 = v83 + 20 * v81;
        else
          v84 = 0;
        v85 = *(unsigned int *)(a1 + 600);
        if ( v82 == (_DWORD)v85 && *(_DWORD *)(v84 + 12) == (_DWORD)v81 )
          goto LABEL_168;
        v84 = *(_QWORD *)(a1 + 608);
        if ( !v83 )
          goto LABEL_216;
        v86 = v83 + 20 * v85;
        v87 = v83 == v86;
        if ( v83 >= v86 )
          goto LABEL_167;
        while ( *(_DWORD *)(v84 + 12) != (_DWORD)v81 )
        {
          v84 += 20LL;
          v87 = v84 == v86;
          if ( v84 >= v86 )
          {
LABEL_167:
            if ( v87 )
              goto LABEL_216;
            break;
          }
        }
LABEL_168:
        if ( !*(_BYTE *)(v84 + 16) )
          goto LABEL_216;
        v88 = *(int *)(a1 + 640);
        if ( (int)v88 >= *(_DWORD *)(a1 + 644) )
          goto LABEL_251;
        if ( *(int *)v30 > 0 )
        {
          v89 = *(_QWORD *)(a1 + 648) + 24 * v88;
          *(_DWORD *)v89 = *(_DWORD *)(a1 + 520);
          *(_DWORD *)(v89 + 4) = *(_DWORD *)(a1 + 536) + 1;
          *(_DWORD *)(v89 + 8) = *(_DWORD *)v30;
          *(_QWORD *)(v89 + 16) = v84;
          ++*(_DWORD *)(a1 + 640);
          sub_1E5DCF8A810(a1, *(_DWORD *)v84, *(_DWORD *)(v84 + 4));
          *(_BYTE *)(a1 + 552) = 0;
          *(_DWORD *)(a1 + 928) += *(_DWORD *)v30;
          if ( *(_DWORD *)(a1 + 928) > *(_DWORD *)(a1 + 932) )
LABEL_490:
            *(_DWORD *)(a1 + 24) = 139;
        }
        goto LABEL_53;
      case 43:
        v90 = *(unsigned int *)v30;
        v91 = *(_DWORD *)(a1 + 632) + 1;
        if ( (unsigned int)v90 >= v91 )
          goto LABEL_216;
        v92 = *(_QWORD *)(a1 + 608);
        if ( !v92 )
          goto LABEL_216;
        v93 = *(unsigned int *)(a1 + 600);
        v94 = v92 + 20 * v90;
        if ( v91 == (_DWORD)v93 && *(_DWORD *)(v94 + 12) == (_DWORD)v90 )
          goto LABEL_181;
        v94 = *(_QWORD *)(a1 + 608);
        v95 = v92 + 20 * v93;
        if ( v92 >= v95 )
          goto LABEL_180;
        while ( *(_DWORD *)(v94 + 12) != (_DWORD)v90 )
        {
          v94 += 20LL;
          if ( v94 >= v95 )
          {
LABEL_180:
            if ( v94 == v95 )
              goto LABEL_216;
            break;
          }
        }
LABEL_181:
        if ( !*(_BYTE *)(v94 + 16) )
          goto LABEL_216;
        v96 = *(int *)(a1 + 640);
        if ( (int)v96 >= *(_DWORD *)(a1 + 644) )
        {
LABEL_251:
          *(_DWORD *)(a1 + 24) = 130;
        }
        else
        {
          v97 = *(_QWORD *)(a1 + 648) + 24 * v96;
          *(_DWORD *)v97 = *(_DWORD *)(a1 + 520);
          v98 = *(_DWORD *)(a1 + 536);
          *(_DWORD *)(v97 + 8) = 1;
          *(_DWORD *)(v97 + 4) = v98 + 1;
          *(_QWORD *)(v97 + 16) = v94;
          ++*(_DWORD *)(a1 + 640);
          sub_1E5DCF8A810(a1, *(_DWORD *)v94, *(_DWORD *)(v94 + 4));
          *(_BYTE *)(a1 + 552) = 0;
        }
        goto LABEL_53;
      case 44:
        sub_1E5DCF8A500(a1, (unsigned int *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 45:
        v99 = *(int *)(a1 + 640);
        if ( (int)v99 > 0 )
        {
          *(_DWORD *)(a1 + 640) = v99 - 1;
          v100 = 3 * v99;
          v101 = *(_QWORD *)(a1 + 648);
          --*(_DWORD *)(v101 + 8 * v100 - 16);
          v102 = v101 + 8 * v100;
          *v29 = 0;
          if ( *(int *)(v102 - 16) <= 0 )
          {
            sub_1E5DCF8A810(a1, *(_DWORD *)(v102 - 24), *(_DWORD *)(v102 - 20));
          }
          else
          {
            ++*(_DWORD *)(a1 + 640);
            *(_DWORD *)(a1 + 536) = *(_DWORD *)(*(_QWORD *)(v102 - 8) + 4LL);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 24) = 136;
        }
        goto LABEL_53;
      case 46:
      case 47:
        v103 = (unsigned __int16)*v30;
        if ( (unsigned __int16)v103 < *(_WORD *)(a1 + 68) )
        {
          if ( (v18 & 1) != 0 )
          {
            v104 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                     a1,
                     *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8 * v103),
                     *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8 * v103 + 4));
            v105 = *(__int64 (__fastcall **)(_DWORD *, int, int))(a1 + 840);
            if ( v105 == sub_1E5DCF8C660 )
              v106 = (unsigned int)sub_1E5DCF8C660((_DWORD *)a1, v104, 3) - v104;
            else
              v106 = (unsigned int)v105((_DWORD *)a1, v104, 3) - v104;
          }
          else
          {
            v106 = 0;
          }
          (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(a1 + 872))(
            a1,
            a1 + 56,
            (unsigned __int16)v103,
            v106);
          *(_WORD *)(a1 + 448) = v103;
          *(_WORD *)(a1 + 450) = v103;
        }
        else if ( *(_BYTE *)(a1 + 829) )
        {
          goto LABEL_622;
        }
        goto LABEL_53;
      case 48:
      case 49:
        sub_1E5DCF8AE50((__int64 *)a1);
        goto LABEL_53;
      case 50:
      case 51:
        sub_1E5DCF8BB90(a1);
        goto LABEL_53;
      case 52:
      case 53:
        sub_1E5DCF8B910(a1, (unsigned __int16 *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 54:
      case 55:
        sub_1E5DCF8BF90(a1, (_DWORD *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 56:
        sub_1E5DCF8BDA0(a1, (unsigned int *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 57:
        sub_1E5DCF8A880(a1);
        goto LABEL_53;
      case 58:
      case 59:
        v107 = (unsigned __int16)*v30;
        if ( (unsigned __int16)v107 >= *(_WORD *)(a1 + 132) || *(_WORD *)(a1 + 448) >= *(_WORD *)(a1 + 68) )
          goto LABEL_79;
        if ( !*(_WORD *)(a1 + 510) )
        {
          *(_QWORD *)(8 * v107 + *(_QWORD *)(a1 + 136)) = *(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                    + 8LL * *(unsigned __int16 *)(a1 + 448));
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 880))(
            a1,
            a1 + 120,
            (unsigned __int16)v107,
            *((unsigned int *)v30 + 1));
          *(_QWORD *)(8 * v107 + *(_QWORD *)(a1 + 144)) = *(_QWORD *)(8 * v107 + *(_QWORD *)(a1 + 136));
        }
        v108 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                 a1,
                 (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v107)
                              - *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * *(unsigned __int16 *)(a1 + 448))),
                 (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v107 + 4)
                              - *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * *(unsigned __int16 *)(a1 + 448) + 4)));
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
          a1,
          a1 + 120,
          (unsigned __int16)v107,
          (unsigned int)(*((_DWORD *)v30 + 1) - v108));
        v33 = nullptr;
        *(_WORD *)(a1 + 450) = *(_WORD *)(a1 + 448);
        *(_WORD *)(a1 + 452) = v107;
        if ( (*(_BYTE *)(a1 + 544) & 1) != 0 )
          *(_WORD *)(a1 + 448) = v107;
        goto LABEL_54;
      case 60:
        v109 = (int *)(a1 + 468);
        v110 = v24;
        v111 = *(_DWORD *)(a1 + 468);
        if ( *(_DWORD *)(a1 + 28) < v111 )
          goto LABEL_221;
        if ( *(_WORD *)(a1 + 448) >= *(_WORD *)(a1 + 68) )
        {
          v110 = (signed int *)(a1 + 52);
LABEL_221:
          v112 = (_DWORD *)(a1 + 468);
          if ( *(_BYTE *)(a1 + 829) )
          {
            *(_DWORD *)(a1 + 24) = 134;
            v24 = v110;
          }
LABEL_223:
          *v112 = 1;
          *v24 = *(_DWORD *)(a1 + 48);
          goto LABEL_53;
        }
        v112 = (_DWORD *)(a1 + 468);
        if ( v111 <= 0 )
          goto LABEL_223;
        do
        {
          v113 = *(int *)(a1 + 48);
          *(_DWORD *)(a1 + 48) = v113 - 1;
          v114 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 4 * v113 - 4);
          if ( (unsigned __int16)v114 < *(_WORD *)(a1 + 132) )
          {
            v115 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                     a1,
                     (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v114)
                                  - *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * *(unsigned __int16 *)(a1 + 448))),
                     (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v114 + 4)
                                  - *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * *(unsigned __int16 *)(a1 + 448) + 4)));
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
              a1,
              a1 + 120,
              (unsigned __int16)v114,
              (unsigned int)-v115);
          }
          else if ( *(_BYTE *)(a1 + 829) )
          {
            goto LABEL_216;
          }
          --*v109;
        }
        while ( *v109 > 0 );
        *(_DWORD *)(a1 + 468) = 1;
        *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 48);
        goto LABEL_53;
      case 61:
        *(_DWORD *)(a1 + 476) = 2;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C6D0;
        goto LABEL_53;
      case 62:
      case 63:
        v116 = (unsigned __int16)*v30;
        v117 = *((unsigned int *)v30 + 1);
        if ( (unsigned __int16)v116 >= *(_WORD *)(a1 + 68) || (unsigned int)v117 >= *(_DWORD *)(a1 + 556) )
        {
          if ( *(_BYTE *)(a1 + 829) )
            *(_DWORD *)(a1 + 24) = 134;
          *(_WORD *)(a1 + 448) = v116;
          *(_WORD *)(a1 + 450) = v116;
        }
        else
        {
          v118 = *(__int64 (__fastcall **)(__int64, unsigned int))(a1 + 896);
          if ( v118 == sub_1E5DCF8C560 )
            v119 = *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v117);
          else
            v119 = ((__int64 (__fastcall *)(__int64))v118)(a1);
          if ( !*(_WORD *)(a1 + 508) )
          {
            v120 = 8 * v116;
            *(_DWORD *)(v120 + *(_QWORD *)(a1 + 72)) = sub_1E5DCF8DE30(v119, *(__int16 *)(a1 + 462));
            *(_DWORD *)(v120 + *(_QWORD *)(a1 + 72) + 4) = sub_1E5DCF8DE30(v119, *(__int16 *)(a1 + 464));
            *(_QWORD *)(v120 + *(_QWORD *)(a1 + 80)) = *(_QWORD *)(v120 + *(_QWORD *)(a1 + 72));
          }
          v121 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                   a1,
                   *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8 * v116),
                   *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8 * v116 + 4));
          v122 = v121;
          if ( (*(_BYTE *)(a1 + 544) & 1) != 0 )
          {
            v123 = v119 - v121;
            if ( (int)(v119 - v121) < 0 )
              v123 = v121 - v119;
            v124 = *(__int64 (__fastcall **)(_DWORD *, int, int))(a1 + 840);
            if ( v123 > *(_DWORD *)(a1 + 484) )
              v119 = v122;
            if ( v124 == sub_1E5DCF8C660 )
              v125 = sub_1E5DCF8C660((_DWORD *)a1, v119, 3);
            else
              v125 = v124((_DWORD *)a1, v119, 3);
            v119 = v125;
          }
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
            a1,
            a1 + 56,
            (unsigned __int16)v116,
            v119 - v122);
          *(_WORD *)(a1 + 448) = v116;
          *(_WORD *)(a1 + 450) = v116;
        }
        goto LABEL_53;
      case 64:
        v126 = *(unsigned __int8 *)(*(int *)(a1 + 536) + *(_QWORD *)(a1 + 528) + 1LL);
        if ( v126 >= v27 - *(_DWORD *)(a1 + 28) + 1 )
          goto LABEL_251;
        v127 = 1;
        if ( *(_BYTE *)(*(int *)(a1 + 536) + *(_QWORD *)(a1 + 528) + 1LL) )
        {
          do
          {
            v128 = v127++;
            *(_DWORD *)&v30[2 * v128 - 2] = *(unsigned __int8 *)((int)v128
                                                               + *(_DWORD *)(a1 + 536)
                                                               + *(_QWORD *)(a1 + 528)
                                                               + 1LL);
          }
          while ( v127 <= (unsigned __int16)v126 );
          v24 = (signed int *)(a1 + 52);
        }
        *v24 += v126;
        goto LABEL_53;
      case 65:
        v129 = *(int *)(a1 + 536);
        v130 = *(unsigned __int8 *)(v129 + *(_QWORD *)(a1 + 528) + 1);
        if ( (unsigned int)v130 >= v27 - *(_DWORD *)(a1 + 28) + 1 )
          goto LABEL_251;
        *(_DWORD *)(a1 + 536) = v129 + 2;
        if ( (_BYTE)v130 )
        {
          v131 = v130;
          do
          {
            v132 = *(int *)(a1 + 536);
            v30 += 2;
            *(_DWORD *)(a1 + 536) = v132 + 2;
            *((_DWORD *)v30 - 1) = (__int16)(*(unsigned __int8 *)(v132 + *(_QWORD *)(a1 + 528) + 1)
                                           + (*(unsigned __int8 *)(v132 + *(_QWORD *)(a1 + 528)) << 8));
            --v131;
          }
          while ( v131 );
          v15 = 129;
          v29 = (_BYTE *)(a1 + 552);
          v24 = (signed int *)(a1 + 52);
        }
        *v24 += v130;
        *v29 = 0;
        goto LABEL_53;
      case 66:
        v133 = *(unsigned int *)v30;
        v134 = *(unsigned __int16 *)(a1 + 712);
        if ( (unsigned int)v133 < v134 )
        {
          if ( *(_DWORD *)(a1 + 516) == 3 )
          {
            v135 = *(_QWORD *)(a1 + 736);
            if ( *(_QWORD *)(a1 + 720) != v135 )
            {
              v136 = (void *)sub_1E5DCF7CD80(
                               *(_QWORD *)(a1 + 16),
                               4,
                               *(unsigned __int16 *)(a1 + 728),
                               v134,
                               v135,
                               &v263);
              v137 = v263;
              *(_QWORD *)(a1 + 736) = v136;
              *(_DWORD *)(a1 + 24) = v137;
              if ( v137 )
                goto LABEL_53;
              v138 = *(unsigned __int16 *)(a1 + 712);
              v139 = *(const void **)(a1 + 720);
              *(_WORD *)(a1 + 728) = v138;
              memmove(v136, v139, 4 * v138);
              *(_QWORD *)(a1 + 720) = *(_QWORD *)(a1 + 736);
            }
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 720) + 4 * v133) = *((_DWORD *)v30 + 1);
        }
        else if ( *(_BYTE *)(a1 + 829) )
        {
          goto LABEL_622;
        }
        goto LABEL_53;
      case 67:
        v140 = *(unsigned int *)v30;
        if ( (unsigned int)v140 >= *(unsigned __int16 *)(a1 + 712) )
          goto LABEL_275;
        *(_DWORD *)v30 = *(_DWORD *)(*(_QWORD *)(a1 + 720) + 4 * v140);
        goto LABEL_53;
      case 68:
        v141 = *(unsigned int *)v30;
        if ( (unsigned int)v141 >= *(_DWORD *)(a1 + 556) )
        {
          if ( *(_BYTE *)(a1 + 829) )
            goto LABEL_622;
          goto LABEL_53;
        }
        v142 = *(__int64 (__fastcall **)())(a1 + 904);
        v143 = *((_DWORD *)v30 + 1);
        if ( v142 != sub_1E5DCF91A20 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))v142)(a1, (unsigned int)v141, v143);
          goto LABEL_53;
        }
        sub_1E5DCF8C370(a1);
        v33 = nullptr;
        if ( !*(_DWORD *)(a1 + 24) )
          *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v141) = v143;
        goto LABEL_54;
      case 69:
        v144 = *(unsigned int *)v30;
        if ( (unsigned int)v144 < *(_DWORD *)(a1 + 556) )
        {
          v145 = *(__int64 (__fastcall **)(__int64, unsigned int))(a1 + 896);
          if ( v145 != sub_1E5DCF8C560 )
            goto LABEL_299;
          *(_DWORD *)v30 = *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v144);
        }
        else
        {
LABEL_275:
          if ( *(_BYTE *)(a1 + 829) )
            goto LABEL_622;
          *(_DWORD *)v30 = 0;
        }
        goto LABEL_53;
      case 70:
      case 71:
        v146 = *(unsigned int *)v30;
        if ( (unsigned int)v146 < *(unsigned __int16 *)(a1 + 196) )
        {
          if ( (v18 & 1) != 0 )
            *(_DWORD *)v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
                               a1,
                               *(unsigned int *)(*(_QWORD *)(a1 + 200) + 8 * v146),
                               *(unsigned int *)(*(_QWORD *)(a1 + 200) + 8 * v146 + 4));
          else
            *(_DWORD *)v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                               a1,
                               *(unsigned int *)(*(_QWORD *)(a1 + 208) + 8 * v146),
                               *(unsigned int *)(*(_QWORD *)(a1 + 208) + 8 * v146 + 4));
        }
        else
        {
          if ( *(_BYTE *)(a1 + 829) )
            *(_DWORD *)(a1 + 24) = 134;
          *(_DWORD *)v30 = 0;
        }
        goto LABEL_53;
      case 72:
        v147 = (unsigned __int16)*v30;
        if ( (unsigned __int16)v147 < *(_WORD *)(a1 + 196) )
        {
          v148 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                   a1,
                   *(unsigned int *)(8 * v147 + *(_QWORD *)(a1 + 208)),
                   *(unsigned int *)(8 * v147 + *(_QWORD *)(a1 + 208) + 4));
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
            a1,
            a1 + 184,
            (unsigned __int16)v147,
            (unsigned int)(*((_DWORD *)v30 + 1) - v148));
          v33 = nullptr;
          if ( !*(_WORD *)(a1 + 512) )
            *(_QWORD *)(8 * v147 + *(_QWORD *)(a1 + 200)) = *(_QWORD *)(8 * v147 + *(_QWORD *)(a1 + 208));
          goto LABEL_54;
        }
        if ( *(_BYTE *)(a1 + 829) )
          goto LABEL_622;
        goto LABEL_53;
      case 73:
      case 74:
        sub_1E5DCF8B0E0(a1, (unsigned __int16 *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 75:
        v145 = *(__int64 (__fastcall **)(__int64, unsigned int))(a1 + 888);
        if ( (char *)v145 != (char *)sub_1E5DCF8A020 )
          goto LABEL_299;
        *(_DWORD *)v30 = *(unsigned __int16 *)(a1 + 416);
        goto LABEL_53;
      case 76:
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 35 )
        {
          v145 = *(__int64 (__fastcall **)(__int64, unsigned int))(a1 + 888);
          if ( (char *)v145 == (char *)sub_1E5DCF8A020 )
            *(_DWORD *)v30 = *(unsigned __int16 *)(a1 + 416);
          else
LABEL_299:
            *(_DWORD *)v30 = ((__int64 (__fastcall *)(__int64))v145)(a1);
        }
        else
        {
          *(_DWORD *)v30 = *(_DWORD *)(a1 + 376);
        }
        goto LABEL_53;
      case 77:
        *(_BYTE *)(a1 + 480) = 1;
        goto LABEL_53;
      case 78:
        *(_BYTE *)(a1 + 480) = 0;
        goto LABEL_53;
      case 79:
        *(_DWORD *)(a1 + 24) = 135;
        goto LABEL_53;
      case 80:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) < *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 81:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) <= *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 82:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) > *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 83:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) >= *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 84:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) == *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 85:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) != *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 86:
        v149 = *(__int64 (__fastcall **)(__int64, int, int))(a1 + 840);
        v150 = *(_DWORD *)v30;
        if ( v149 == sub_1E5DCF8C6D0 )
        {
          v151 = *(_DWORD *)(a1 + 440);
          if ( v150 < 0 )
          {
            v156 = 0;
            v157 = -((v151 - v150 + 16) & 0xFFFFFFE0);
            if ( v157 > 0 )
              LOBYTE(v157) = 0;
            LOBYTE(v156) = (v157 & 0x7F) == 64;
            *(_DWORD *)v30 = v156;
          }
          else
          {
            v152 = 0;
            v153 = v151 + 16 + v150;
            v154 = 0;
            v155 = v153 & 0xFFFFFFE0;
            if ( v155 >= 0 )
              v154 = v155;
            LOBYTE(v152) = (v154 & 0x7F) == 64;
            *(_DWORD *)v30 = v152;
          }
        }
        else
        {
          *(_DWORD *)v30 = (v149(a1, v150, 3) & 0x7F) == 64;
        }
        goto LABEL_53;
      case 87:
        v158 = *(__int64 (__fastcall **)(__int64, int, int))(a1 + 840);
        v159 = *(unsigned int *)v30;
        if ( v158 == sub_1E5DCF8C6D0 )
        {
          v160 = *(_DWORD *)(a1 + 440);
          if ( (int)v159 < 0 )
          {
            v164 = 0;
            v165 = -((v160 - v159 + 16) & 0xFFFFFFE0);
            if ( v165 > 0 )
              LOBYTE(v165) = 0;
            LOBYTE(v164) = (v165 & 0x7F) == 0;
            *(_DWORD *)v30 = v164;
          }
          else
          {
            v161 = v160 + 16;
            v162 = 0;
            v163 = (v159 + v161) & 0xFFFFFFE0;
            if ( v163 >= 0 )
              v162 = v163;
            *(_DWORD *)v30 = (v162 & 0x7F) == 0;
          }
        }
        else
        {
          *(_DWORD *)v30 = (v158(a1, v159, 3) & 0x7F) == 0;
        }
        goto LABEL_53;
      case 88:
        v166 = 1;
        if ( *(_DWORD *)v30 )
          goto LABEL_53;
        v167 = 0;
        while ( 2 )
        {
          v168 = v166;
          if ( sub_1E5DCF8C7D0(a1) == 1 )
            goto LABEL_53;
          switch ( *(_BYTE *)(a1 + 544) )
          {
            case 0x1B:
              v169 = v166 == 1;
              break;
            case 0x58:
              ++v166;
              goto LABEL_338;
            case 0x59:
              --v166;
              v169 = v168 == 1;
              break;
            default:
              goto LABEL_338;
          }
          v167 = v169;
LABEL_338:
          if ( v167 )
            goto LABEL_53;
          continue;
        }
      case 90:
        *(_DWORD *)v30 = *(_DWORD *)v30 && *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 91:
        *(_DWORD *)v30 = *(_DWORD *)v30 || *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 92:
        *(_DWORD *)v30 = *(_DWORD *)(v28 + 4LL * v21) == 0;
        goto LABEL_53;
      case 93:
        v170 = *(__int64 (__fastcall **)(__int64))(a1 + 888);
        if ( v170 == sub_1E5DCF8A020 )
          v171 = *(unsigned __int16 *)(a1 + 416);
        else
          v171 = v170(a1);
        v172 = *(_DWORD *)v30;
        v173 = 1;
        if ( !v172 )
          goto LABEL_377;
        v174 = (_BYTE *)(a1 + 829);
        while ( 1 )
        {
          v175 = *(int *)(a1 + 48);
          if ( (int)v175 < 2 )
            break;
          *(_DWORD *)(a1 + 48) = v175 - 2;
          v176 = *(_QWORD *)(a1 + 40);
          v177 = *(unsigned __int16 *)(v176 + 4 * v175 - 4);
          if ( (unsigned __int16)v177 >= *(_WORD *)(a1 + 68) )
          {
            v174 = (_BYTE *)(a1 + 829);
            if ( *(_BYTE *)(a1 + 829) )
              *(_DWORD *)(a1 + 24) = 134;
          }
          else
          {
            v178 = (unsigned __int8)*(_DWORD *)(v176 + 4 * v175 - 8) >> 4;
            if ( *(_BYTE *)(a1 + 544) == 113 )
            {
              v178 += 16;
            }
            else if ( *(_BYTE *)(a1 + 544) == 114 )
            {
              v178 += 32;
            }
            if ( v171 == v178 + *(unsigned __int16 *)(a1 + 496)
              && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
               || !*(_BYTE *)(a1 + 923)
               || (!*(_BYTE *)(a1 + 924) || !*(_BYTE *)(a1 + 925))
               && (*(_BYTE *)(a1 + 828) && *(_WORD *)(a1 + 464) || (*(_BYTE *)(v177 + *(_QWORD *)(a1 + 96)) & 0x10) != 0)) )
            {
              (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
                a1,
                a1 + 56,
                (unsigned __int16)v177,
                ((*(_DWORD *)(v176 + 4 * v175 - 8) & 0xFu) + -((*(_DWORD *)(v176 + 4 * v175 - 8) & 0xFu) < 8) - 7) << (6 - *(_WORD *)(a1 + 498)));
            }
            v174 = (_BYTE *)(a1 + 829);
          }
          if ( ++v173 > v172 )
          {
            *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 48);
            goto LABEL_53;
          }
        }
        if ( *v174 )
          *(_DWORD *)(a1 + 24) = 129;
        *(_DWORD *)(a1 + 48) = 0;
LABEL_377:
        *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 48);
        goto LABEL_53;
      case 94:
        *(_WORD *)(a1 + 496) = *v30;
        goto LABEL_53;
      case 95:
        if ( *(_DWORD *)v30 > 6u )
          goto LABEL_483;
        *(_WORD *)(a1 + 498) = *(_DWORD *)v30;
        goto LABEL_53;
      case 96:
        *(_DWORD *)v30 += *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 97:
        *(_DWORD *)v30 -= *((_DWORD *)v30 + 1);
        goto LABEL_53;
      case 98:
        v179 = *((_DWORD *)v30 + 1);
        if ( v179 )
          *(_DWORD *)v30 = sub_1E5DCF776E0(*(_DWORD *)v30, 64, v179);
        else
          *(_DWORD *)(a1 + 24) = 133;
        goto LABEL_53;
      case 99:
        *(_DWORD *)v30 = sub_1E5DCF77650(*(_DWORD *)v30, *((_DWORD *)v30 + 1), 64);
        goto LABEL_53;
      case 100:
        if ( *(int *)v30 < 0 )
          *(_DWORD *)v30 = -*(_DWORD *)v30;
        goto LABEL_53;
      case 101:
        *(_DWORD *)v30 = -*(_DWORD *)v30;
        goto LABEL_53;
      case 102:
        *(_DWORD *)v30 &= 0xFFFFFFC0;
        goto LABEL_53;
      case 103:
        *(_DWORD *)v30 = (*(_DWORD *)v30 + 63) & 0xFFFFFFC0;
        goto LABEL_53;
      case 104:
      case 105:
      case 106:
      case 107:
        v180 = *(__int64 (__fastcall **)(_DWORD *, int, int))(a1 + 840);
        v181 = *(unsigned int *)v30;
        v182 = v18 & 3;
        if ( v180 != sub_1E5DCF8C660 )
        {
          v187 = v180((_DWORD *)a1, v181, v18 & 3);
LABEL_400:
          *(_DWORD *)v30 = v187;
          goto LABEL_53;
        }
        v183 = *(_DWORD *)(a1 + 748);
        v184 = *(_DWORD *)(a1 + 4 * v182 + 428);
        v185 = *(_DWORD *)(a1 + 744);
        if ( (int)v181 < 0 )
        {
          v187 = (*(_DWORD *)(a1 + 752) - v183 - (int)v181 + v184) % v185 - (*(_DWORD *)(a1 + 752) - v181 + v184);
          if ( v187 > 0 )
          {
            *(_DWORD *)v30 = -*(_DWORD *)(a1 + 748);
            goto LABEL_53;
          }
          goto LABEL_400;
        }
        v186 = v181 + *(_DWORD *)(a1 + 752) + v184 - ((int)v181 + *(_DWORD *)(a1 + 752) - v183 + v184) % v185;
        if ( v186 >= 0 )
          v183 = v186;
        *(_DWORD *)v30 = v183;
LABEL_53:
        v33 = nullptr;
LABEL_54:
        v34 = *(_DWORD *)(a1 + 24);
        if ( v34 )
        {
          if ( v34 == 128 )
          {
            v35 = *(int **)(a1 + 624);
            if ( v35 )
              v33 = &v35[5 * *(unsigned int *)(a1 + 616)];
            while ( 1 )
            {
              if ( v35 >= v33 )
              {
                *(_DWORD *)(a1 + 24) = 128;
                return 128;
              }
              if ( *((_BYTE *)v35 + 16) && *(_BYTE *)(a1 + 544) == *((_BYTE *)v35 + 12) )
                break;
              v35 += 5;
            }
            v256 = *(int *)(a1 + 640);
            if ( (int)v256 >= *(_DWORD *)(a1 + 644) )
            {
              *(_DWORD *)(a1 + 24) = 134;
              return 134;
            }
            v257 = *(_QWORD *)(a1 + 648) + 24 * v256;
            *(_DWORD *)v257 = *(_DWORD *)(a1 + 520);
            v258 = *(_DWORD *)(a1 + 536) + 1;
            *(_DWORD *)(v257 + 8) = 1;
            *(_DWORD *)(v257 + 4) = v258;
            *(_QWORD *)(v257 + 16) = v35;
            v259 = *v35;
            v260 = v35[1];
            if ( (unsigned int)(v259 - 1) > 2 )
            {
              *(_DWORD *)(a1 + 24) = 132;
              return 132;
            }
            v261 = *(_QWORD *)(a1 + 16 * v259 + 648);
            if ( !v261 )
            {
              v15 = 138;
              goto LABEL_668;
            }
            if ( v260 <= *(_DWORD *)(a1 + 16 * v259 + 656) )
            {
              *(_QWORD *)(a1 + 528) = v261;
              *(_DWORD *)(a1 + 540) = *(_DWORD *)(a1 + 16 * v259 + 656);
              *(_DWORD *)(a1 + 536) = v260;
              *(_DWORD *)(a1 + 520) = v259;
              goto LABEL_655;
            }
            goto LABEL_667;
          }
          return *(unsigned int *)(a1 + 24);
        }
        v87 = *(_BYTE *)(a1 + 552) == 0;
        *(_DWORD *)(a1 + 28) = *(_DWORD *)(a1 + 52);
        if ( !v87 )
          *(_DWORD *)(a1 + 536) += *(_DWORD *)(a1 + 548);
        if ( (unsigned int)++v4 > 0xF4240 )
        {
          *(_DWORD *)(a1 + 24) = 139;
          return 139;
        }
LABEL_655:
        if ( *(_DWORD *)(a1 + 536) < *(_DWORD *)(a1 + 540) )
        {
          if ( *(_BYTE *)(a1 + 756) )
            return 0;
          continue;
        }
        if ( *(int *)(a1 + 640) <= 0 )
          return 0;
LABEL_667:
        v15 = 131;
LABEL_668:
        *(_DWORD *)(a1 + 24) = v15;
        return v15;
      case 108:
      case 109:
      case 110:
      case 111:
        v188 = *(_DWORD *)v30;
        v189 = *(_DWORD *)(a1 + 4LL * (*(_BYTE *)(a1 + 544) & 3) + 428);
        if ( *(int *)v30 < 0 )
        {
          v192 = v188 - v189;
          if ( v192 > 0 )
            v192 = 0;
          *(_DWORD *)v30 = v192;
        }
        else
        {
          v190 = v189 + v188;
          v191 = 0;
          if ( v190 >= 0 )
            v191 = v190;
          *(_DWORD *)v30 = v191;
        }
        goto LABEL_53;
      case 112:
        v193 = *(unsigned int *)v30;
        if ( (unsigned int)v193 < *(_DWORD *)(a1 + 556) )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v193) = sub_1E5DCF77760(*((_DWORD *)v30 + 1), *(_DWORD *)(a1 + 424));
        }
        else if ( *(_BYTE *)(a1 + 829) )
        {
          goto LABEL_622;
        }
        goto LABEL_53;
      case 113:
      case 114:
        sub_1E5DCF8A390(a1, (unsigned int *)(v28 + 4LL * v21));
        goto LABEL_53;
      case 115:
      case 116:
      case 117:
        v194 = *(__int64 (__fastcall **)(__int64))(a1 + 888);
        if ( v194 == sub_1E5DCF8A020 )
          v195 = *(unsigned __int16 *)(a1 + 416);
        else
          v195 = v194(a1);
        v196 = *(_DWORD *)v30;
        v197 = 1;
        if ( !*(_DWORD *)v30 )
          goto LABEL_431;
        while ( 1 )
        {
          v198 = *(int *)(a1 + 48);
          if ( (int)v198 < 2 )
            break;
          *(_DWORD *)(a1 + 48) = v198 - 2;
          v199 = *(_QWORD *)(a1 + 40);
          v200 = *(unsigned int *)(v199 + 4 * v198 - 4);
          v201 = *(_DWORD *)(v199 + 4 * v198 - 8);
          if ( (unsigned int)v200 < *(_DWORD *)(a1 + 556) )
          {
            v202 = (unsigned __int8)v201 >> 4;
            if ( *(_BYTE *)(a1 + 544) == 116 )
            {
              v202 += 16;
            }
            else if ( *(_BYTE *)(a1 + 544) == 117 )
            {
              v202 += 32;
            }
            if ( v195 == v202 + *(unsigned __int16 *)(a1 + 496) )
            {
              v203 = *(void (__fastcall **)(__int64, unsigned int, int))(a1 + 912);
              v204 = ((v201 & 0xF) + -((v201 & 0xFu) < 8) - 7) << (6 - *(_WORD *)(a1 + 498));
              if ( v203 == sub_1E5DCF8C410 )
              {
                sub_1E5DCF8C370(a1);
                if ( !*(_DWORD *)(a1 + 24) )
                  *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v200) += v204;
              }
              else
              {
                v203(a1, v200, v204);
              }
            }
          }
          else if ( *(_BYTE *)(a1 + 829) )
          {
LABEL_216:
            *(_DWORD *)(a1 + 24) = 134;
            goto LABEL_53;
          }
          if ( ++v197 > v196 )
          {
LABEL_431:
            v33 = nullptr;
            *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 48);
            goto LABEL_54;
          }
        }
        if ( *(_BYTE *)(a1 + 829) )
          *(_DWORD *)(a1 + 24) = 129;
        v33 = nullptr;
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 52) = 0;
        goto LABEL_54;
      case 118:
        v205 = *(_DWORD *)v30;
        if ( (*(_DWORD *)v30 & 0xC0) != 0 )
        {
          if ( (*(_DWORD *)v30 & 0xC0) == 0x40 )
            goto LABEL_439;
          if ( (*(_DWORD *)v30 & 0xC0) != 0x80 )
          {
            if ( (*(_DWORD *)v30 & 0xC0) != 0xC0 )
              goto LABEL_442;
LABEL_439:
            *(_DWORD *)(a1 + 744) = 0x4000;
            goto LABEL_442;
          }
          *(_DWORD *)(a1 + 744) = 0x8000;
        }
        else
        {
          *(_DWORD *)(a1 + 744) = 0x2000;
        }
LABEL_442:
        v206 = v205 & 0x30;
        if ( (v205 & 0x30) != 0 )
        {
          switch ( v206 )
          {
            case 16:
              *(_DWORD *)(a1 + 748) = *(_DWORD *)(a1 + 744) / 4;
              break;
            case 32:
              *(_DWORD *)(a1 + 748) = *(_DWORD *)(a1 + 744) / 2;
              break;
            case 48:
              *(_DWORD *)(a1 + 748) = 3 * *(_DWORD *)(a1 + 744) / 4;
              break;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 748) = 0;
        }
        v207 = *(_DWORD *)(a1 + 744);
        v208 = v205 & 0xF;
        if ( v208 )
          v209 = v207 * (v208 - 4) / 8;
        else
          v209 = v207 - 1;
        *(_DWORD *)(a1 + 744) = v207 >> 8;
        *(int *)(a1 + 748) >>= 8;
        *(_DWORD *)(a1 + 752) = v209 >> 8;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C600;
        *(_DWORD *)(a1 + 476) = 6;
        goto LABEL_53;
      case 119:
        v210 = *(_DWORD *)v30;
        if ( (*(_DWORD *)v30 & 0xC0) != 0 )
        {
          if ( (*(_DWORD *)v30 & 0xC0) == 0x40 )
            goto LABEL_458;
          if ( (*(_DWORD *)v30 & 0xC0) != 0x80 )
          {
            if ( (*(_DWORD *)v30 & 0xC0) != 0xC0 )
              goto LABEL_461;
LABEL_458:
            *(_DWORD *)(a1 + 744) = 11585;
            goto LABEL_461;
          }
          *(_DWORD *)(a1 + 744) = 23170;
        }
        else
        {
          *(_DWORD *)(a1 + 744) = 5792;
        }
LABEL_461:
        v211 = v210 & 0x30;
        if ( (v210 & 0x30) != 0 )
        {
          switch ( v211 )
          {
            case 16:
              *(_DWORD *)(a1 + 748) = *(_DWORD *)(a1 + 744) / 4;
              break;
            case 32:
              *(_DWORD *)(a1 + 748) = *(_DWORD *)(a1 + 744) / 2;
              break;
            case 48:
              *(_DWORD *)(a1 + 748) = 3 * *(_DWORD *)(a1 + 744) / 4;
              break;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 748) = 0;
        }
        v212 = *(_DWORD *)(a1 + 744);
        v213 = v210 & 0xF;
        if ( v213 )
          v214 = v212 * (v213 - 4) / 8;
        else
          v214 = v212 - 1;
        *(_DWORD *)(a1 + 744) = v212 >> 8;
        *(int *)(a1 + 748) >>= 8;
        *(_DWORD *)(a1 + 752) = v214 >> 8;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C660;
        *(_DWORD *)(a1 + 476) = 7;
        goto LABEL_53;
      case 120:
        if ( !*((_DWORD *)v30 + 1) )
          goto LABEL_53;
        v215 = *(_DWORD *)v30;
        if ( *(_DWORD *)v30 )
          goto LABEL_477;
        if ( !v21 )
          goto LABEL_483;
        v29 = (_BYTE *)(a1 + 552);
LABEL_477:
        v216 = *(_DWORD *)(a1 + 536);
        v66 = v215 + v216 < 0;
        v67 = v215 + v216;
        *(_DWORD *)(a1 + 536) = v67;
        if ( v66 )
          goto LABEL_483;
        v68 = *(int *)(a1 + 640);
        if ( (int)v68 <= 0 )
          goto LABEL_127;
LABEL_126:
        if ( v67 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 648) + 24 * v68 - 8) + 8LL) )
        {
LABEL_483:
          *(_DWORD *)(a1 + 24) = 132;
          goto LABEL_53;
        }
LABEL_127:
        *v29 = 0;
        if ( *(int *)v30 >= 0 )
          goto LABEL_53;
        if ( ++*(_DWORD *)(a1 + 936) <= *(_DWORD *)(a1 + 940) )
          goto LABEL_53;
        goto LABEL_490;
      case 121:
        if ( *((_DWORD *)v30 + 1) )
          goto LABEL_53;
        v217 = *(_DWORD *)v30;
        if ( *(_DWORD *)v30 )
          goto LABEL_485;
        if ( !v21 )
          goto LABEL_483;
        v29 = (_BYTE *)(a1 + 552);
LABEL_485:
        v218 = *(_DWORD *)(a1 + 536);
        v66 = v217 + v218 < 0;
        v219 = v217 + v218;
        *(_DWORD *)(a1 + 536) = v219;
        if ( v66 )
          goto LABEL_483;
        v220 = *(int *)(a1 + 640);
        if ( (int)v220 > 0 && v219 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 648) + 24 * v220 - 8) + 8LL) )
          goto LABEL_483;
        *v29 = 0;
        if ( *(int *)v30 < 0 && ++*(_DWORD *)(a1 + 936) > *(_DWORD *)(a1 + 940) )
          goto LABEL_490;
        goto LABEL_53;
      case 122:
        *(_DWORD *)(a1 + 476) = 5;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C5D0;
        goto LABEL_53;
      case 124:
        *(_DWORD *)(a1 + 476) = 4;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C790;
        goto LABEL_53;
      case 125:
        *(_DWORD *)(a1 + 476) = 3;
        *(_QWORD *)(a1 + 840) = sub_1E5DCF8C5A0;
        goto LABEL_53;
      case -128:
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40 )
        {
          if ( *(_BYTE *)(a1 + 923) )
          {
            if ( *(_BYTE *)(a1 + 924) )
            {
              v221 = v21;
              if ( *(_BYTE *)(a1 + 925) )
                goto LABEL_508;
            }
          }
        }
        v222 = *(_DWORD *)(a1 + 468);
        if ( *(_DWORD *)(a1 + 28) >= v222 )
        {
          v221 = v21;
          if ( v222 > 0 )
          {
            do
            {
              v221 = v21 - 1;
              *(_DWORD *)(a1 + 48) = v21 - 1;
              v223 = *(unsigned __int16 *)(v28 + 4LL * (int)(v21 - 1));
              if ( (unsigned __int16)v223 < *(_WORD *)(a1 + 260) )
              {
                *(_BYTE *)(*(_QWORD *)(a1 + 288) + v223) ^= 1u;
                v221 = *(_DWORD *)(a1 + 48);
                v28 = *(_QWORD *)(a1 + 40);
              }
              else if ( *(_BYTE *)(a1 + 829) )
              {
                goto LABEL_216;
              }
              --*(_DWORD *)(a1 + 468);
              v21 = v221;
            }
            while ( *(int *)(a1 + 468) > 0 );
          }
LABEL_508:
          *(_DWORD *)(a1 + 52) = v221;
          *(_DWORD *)(a1 + 468) = 1;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 829) )
            *(_DWORD *)(a1 + 24) = 129;
          *(_DWORD *)(a1 + 52) = v21;
          *(_DWORD *)(a1 + 468) = 1;
        }
        goto LABEL_53;
      case -127:
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40
          && *(_BYTE *)(a1 + 923)
          && *(_BYTE *)(a1 + 924)
          && *(_BYTE *)(a1 + 925) )
        {
          goto LABEL_53;
        }
        v224 = v30[2];
        v225 = *(_WORD *)(a1 + 260);
        if ( v224 >= v225 )
          goto LABEL_518;
        v226 = *v30;
        if ( (unsigned __int16)*v30 >= v225 )
          goto LABEL_518;
        for ( ; v226 <= v224; *(_BYTE *)(v227 + *(_QWORD *)(a1 + 288)) |= 1u )
          v227 = v226++;
        goto LABEL_53;
      case -126:
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40
          && *(_BYTE *)(a1 + 923)
          && *(_BYTE *)(a1 + 924)
          && *(_BYTE *)(a1 + 925) )
        {
          goto LABEL_53;
        }
        v228 = v30[2];
        v229 = *(_WORD *)(a1 + 260);
        if ( v228 >= v229 || (v230 = *v30, (unsigned __int16)*v30 >= v229) )
        {
LABEL_518:
          if ( *(_BYTE *)(a1 + 829) )
            goto LABEL_216;
        }
        else
        {
          for ( ; v230 <= v228; *(_BYTE *)(v231 + *(_QWORD *)(a1 + 288)) &= ~1u )
            v231 = v230++;
        }
        goto LABEL_53;
      case -123:
        v232 = *(_DWORD *)v30;
        v233 = (unsigned __int8)*(_DWORD *)v30;
        if ( v233 == 255 )
        {
          *(_BYTE *)(a1 + 501) = 1;
        }
        else
        {
          if ( !(_BYTE)v232 )
            goto LABEL_549;
          if ( (v232 & 0x100) != 0 && *(unsigned __int16 *)(a1 + 416) <= v233 )
            *(_BYTE *)(a1 + 501) = 1;
          if ( (*(_DWORD *)v30 & 0x200) != 0 && *(_BYTE *)(a1 + 445) )
            *(_BYTE *)(a1 + 501) = 1;
          if ( (*(_DWORD *)v30 & 0x400) != 0 && *(_BYTE *)(a1 + 446) )
            *(_BYTE *)(a1 + 501) = 1;
          if ( (*(_DWORD *)v30 & 0x800) != 0 && *(unsigned __int16 *)(a1 + 416) > v233 )
            *(_BYTE *)(a1 + 501) = 0;
          if ( (*(_DWORD *)v30 & 0x1000) != 0 && *(_BYTE *)(a1 + 445) )
            *(_BYTE *)(a1 + 501) = 0;
          if ( (*(_DWORD *)v30 & 0x2000) != 0 && *(_BYTE *)(a1 + 446) )
LABEL_549:
            *(_BYTE *)(a1 + 501) = 0;
        }
        goto LABEL_53;
      case -122:
      case -121:
        sub_1E5DCF8B760(a1, (unsigned __int16 *)(v28 + 4LL * v21));
        goto LABEL_53;
      case -120:
        v234 = *(_DWORD *)v30;
        v235 = 0;
        if ( (*(_DWORD *)v30 & 1) != 0 )
          v235 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL);
        if ( (v234 & 2) != 0 && *(_BYTE *)(a1 + 445) )
          v235 |= 0x100u;
        if ( (v234 & 4) != 0 && *(_BYTE *)(a1 + 446) )
          v235 |= 0x200u;
        if ( (v234 & 8) != 0 && *(_QWORD *)(*(_QWORD *)a1 + 1040LL) )
          v235 |= 0x400u;
        v236 = *(_DWORD *)v30;
        if ( (*(_DWORD *)v30 & 0x20) != 0 && *(_BYTE *)(a1 + 920) )
          v235 |= 0x1000u;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40 && *(_BYTE *)(a1 + 921) )
        {
          if ( (v236 & 0x40) != 0 )
            v235 |= 0x2000u;
          if ( (v236 & 0x100) != 0 && *(_BYTE *)(a1 + 922) )
            v235 |= 0x8000u;
          v237 = *(_DWORD *)v30;
          v238 = v235 | 0x20000;
          if ( (*(_DWORD *)v30 & 0x400) == 0 )
            v238 = v235;
          v235 = v238 | 0x40000;
          if ( (v237 & 0x800) == 0 )
            v235 = v238;
          if ( (v237 & 0x1000) != 0 && *(_BYTE *)(a1 + 926) )
            v235 |= 0x80000u;
        }
        *(_DWORD *)v30 = v235;
        goto LABEL_53;
      case -119:
        if ( *(_DWORD *)(a1 + 516) == 3 )
        {
          *(_DWORD *)(a1 + 24) = 156;
          goto LABEL_53;
        }
        v239 = *(_QWORD *)(a1 + 624);
        if ( !v239 )
          goto LABEL_587;
        v240 = v239 + 20LL * *(unsigned int *)(a1 + 616);
        v241 = v239 == v240;
        if ( v239 >= v240 )
          goto LABEL_586;
        do
        {
          if ( *(_DWORD *)(v239 + 12) == *(_DWORD *)v30 )
            goto LABEL_589;
          v239 += 20LL;
          v241 = v239 == v240;
        }
        while ( v239 < v240 );
LABEL_586:
        if ( !v241 )
          goto LABEL_589;
LABEL_587:
        v242 = *(_DWORD *)(a1 + 616);
        if ( v242 >= *(_DWORD *)(a1 + 620) )
          goto LABEL_600;
        *(_DWORD *)(a1 + 616) = v242 + 1;
LABEL_589:
        if ( *(_DWORD *)v30 > 0xFFu )
        {
LABEL_600:
          *(_DWORD *)(a1 + 24) = 141;
          goto LABEL_53;
        }
        *(_DWORD *)(v239 + 12) = (unsigned __int8)*(_DWORD *)v30;
        *(_DWORD *)(v239 + 4) = *(_DWORD *)(a1 + 536) + 1;
        *(_DWORD *)v239 = *(_DWORD *)(a1 + 520);
        *(_BYTE *)(v239 + 16) = 1;
        if ( *(_DWORD *)v30 > *(_DWORD *)(a1 + 636) )
          *(_DWORD *)(a1 + 636) = (unsigned __int8)*(_DWORD *)v30;
        if ( !sub_1E5DCF8C7D0(a1) )
        {
          while ( *(_BYTE *)(a1 + 544) != 44 )
          {
            if ( *(_BYTE *)(a1 + 544) == 45 )
            {
              *(_DWORD *)(v239 + 8) = *(_DWORD *)(a1 + 536);
              goto LABEL_53;
            }
            if ( *(unsigned __int8 *)(a1 + 544) == 137 )
              break;
            if ( sub_1E5DCF8C7D0(a1) )
              goto LABEL_53;
          }
          *(_DWORD *)(a1 + 24) = 137;
        }
        goto LABEL_53;
      case -118:
        v243 = *((_DWORD *)v30 + 2);
        v244 = *((_DWORD *)v30 + 1);
        *((_DWORD *)v30 + 2) = *(_DWORD *)v30;
        *((_DWORD *)v30 + 1) = v243;
        *(_DWORD *)v30 = v244;
        goto LABEL_53;
      case -117:
        v245 = *((_DWORD *)v30 + 1);
        v33 = nullptr;
        if ( v245 > *(_DWORD *)v30 )
          *(_DWORD *)v30 = v245;
        goto LABEL_54;
      case -116:
        v246 = *((_DWORD *)v30 + 1);
        v33 = nullptr;
        if ( v246 < *(_DWORD *)v30 )
          *(_DWORD *)v30 = v246;
        goto LABEL_54;
      case -115:
        v33 = nullptr;
        if ( *(int *)v30 >= 0 )
          *(_DWORD *)(a1 + 504) = (unsigned __int16)*(_DWORD *)v30;
        goto LABEL_54;
      case -114:
        v247 = *((_DWORD *)v30 + 1);
        v248 = *(_DWORD *)v30;
        if ( (unsigned int)(v247 - 1) > 2 )
        {
          if ( *(_BYTE *)(a1 + 829) )
LABEL_622:
            *(_DWORD *)(a1 + 24) = 134;
          goto LABEL_53;
        }
        v249 = 1 << (v247 - 1);
        if ( v248 && v248 != v249 )
        {
          if ( *(_BYTE *)(a1 + 829) )
            *(_DWORD *)(a1 + 24) = 134;
          goto LABEL_53;
        }
        v250 = *(_DWORD *)(a1 + 516);
        if ( v250 == 2 )
        {
          *(_BYTE *)(a1 + 500) = v248 | *(_BYTE *)(a1 + 500) & ~(_BYTE)v249;
          goto LABEL_53;
        }
        if ( v250 == 3 && v247 == 3 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40 )
            *(_BYTE *)(a1 + 923) = v248 != 4;
          goto LABEL_53;
        }
        v33 = nullptr;
        if ( *(_BYTE *)(a1 + 829) )
          *(_DWORD *)(a1 + 24) = 134;
        goto LABEL_54;
      case -111:
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 1040LL) )
          goto LABEL_644;
        sub_1E5DCF8A6A0((_DWORD *)a1, (char *)(v28 + 4LL * v21));
        goto LABEL_53;
      case -110:
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 1040LL) )
          goto LABEL_644;
        *(_DWORD *)v30 = 17;
        goto LABEL_53;
      default:
        if ( (unsigned __int8)v18 >= 0xE0u )
        {
          sub_1E5DCF8B4A0(a1, (unsigned __int16 *)(v28 + 4LL * v21));
          goto LABEL_53;
        }
        if ( (unsigned __int8)v18 >= 0xC0u )
        {
          sub_1E5DCF8B270(a1, (unsigned __int16 *)(v28 + 4LL * v21));
          goto LABEL_53;
        }
        if ( (unsigned __int8)v18 < 0xB8u )
        {
          if ( (unsigned __int8)v18 < 0xB0u )
          {
LABEL_644:
            sub_1E5DCF8C2A0(a1);
          }
          else
          {
            v253 = (unsigned __int8)v18 - 175;
            if ( v253 < (unsigned int)(v27 - *(_DWORD *)(a1 + 28) + 1) )
            {
              v254 = 1;
              if ( (unsigned __int8)v18 != 175 )
              {
                do
                {
                  v255 = v254++;
                  *(_DWORD *)&v30[2 * v255 - 2] = *(unsigned __int8 *)((int)v255
                                                                     + *(_DWORD *)(a1 + 536)
                                                                     + *(_QWORD *)(a1 + 528));
                }
                while ( v254 <= v253 );
              }
            }
            else
            {
              *(_DWORD *)(a1 + 24) = 130;
            }
          }
        }
        else
        {
          if ( (unsigned __int16)((unsigned __int8)v18 - 183) >= (unsigned int)(v27 - *(_DWORD *)(a1 + 28) + 1) )
            goto LABEL_251;
          ++*(_DWORD *)(a1 + 536);
          if ( (unsigned __int8)v18 != 183 )
          {
            v251 = (unsigned __int16)((unsigned __int8)v18 - 183);
            do
            {
              v252 = *(int *)(a1 + 536);
              v30 += 2;
              *(_DWORD *)(a1 + 536) = v252 + 2;
              *((_DWORD *)v30 - 1) = (__int16)(*(unsigned __int8 *)(v252 + *(_QWORD *)(a1 + 528) + 1)
                                             + (*(unsigned __int8 *)(v252 + *(_QWORD *)(a1 + 528)) << 8));
              --v251;
            }
            while ( v251 );
            v15 = 129;
          }
          *(_BYTE *)(a1 + 552) = 0;
        }
        goto LABEL_53;
    }
  }
}

