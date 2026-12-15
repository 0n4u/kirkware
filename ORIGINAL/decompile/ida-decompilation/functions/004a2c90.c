// RVA 0x4A2C90  EA 0x1E5DD0A2C90  size 5410
// name sub_1E5DD0A2C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2C90(_BYTE *a1, int a2, __int64 *a3, __int64 a4, __int64 a5)
{
  int v5; // r13d
  __int64 v9; // rax
  char v10; // si
  __int64 v11; // rbx
  __int64 v12; // r8
  unsigned __int8 v13; // bl
  char v14; // r15
  char v15; // r13
  _BYTE *v16; // rbx
  __int64 v17; // rcx
  unsigned __int8 *v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  int *v21; // rax
  unsigned __int8 **v22; // rcx
  unsigned __int8 *v23; // rdx
  int v24; // eax
  char v25; // al
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int8 *v28; // rdx
  int v29; // eax
  char v30; // al
  __int64 v31; // rcx
  int *v32; // rax
  unsigned __int8 **v33; // rcx
  unsigned __int8 *v34; // rdx
  int v35; // eax
  char v36; // al
  __int64 v37; // rcx
  int *v38; // rax
  unsigned __int8 **v39; // rcx
  unsigned __int8 *v40; // rdx
  int v41; // eax
  __m128i *v42; // r12
  char v43; // si
  __int64 v44; // r8
  __int64 v45; // rcx
  unsigned __int8 *v46; // rdx
  int v47; // eax
  __int64 v48; // rcx
  int *v49; // rax
  unsigned __int8 **v50; // rcx
  unsigned __int8 *v51; // rdx
  int v52; // eax
  char v53; // al
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned __int8 *v56; // rdx
  int v57; // eax
  char v58; // al
  __int64 v59; // rcx
  int *v60; // rax
  unsigned __int8 **v61; // rcx
  unsigned __int8 *v62; // rdx
  int v63; // eax
  char v64; // al
  int v65; // r14d
  unsigned __int64 v66; // rsi
  __int64 v67; // rbx
  __int64 v68; // r15
  __int64 v69; // rcx
  unsigned __int8 *v70; // rdx
  int v71; // eax
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  int *v74; // rax
  unsigned __int8 **v75; // rcx
  unsigned __int8 *v76; // rdx
  int v77; // eax
  char v78; // al
  __int64 v79; // r8
  __int64 v80; // rsi
  __int64 v81; // rcx
  unsigned __int8 *v82; // rdx
  int v83; // eax
  __int64 v84; // rcx
  int *v85; // rax
  unsigned __int8 **v86; // rcx
  unsigned __int8 *v87; // rdx
  int v88; // eax
  char v89; // al
  __int64 v90; // rbx
  __int64 v91; // r8
  __int64 v92; // rcx
  unsigned __int8 *v93; // rdx
  int v94; // eax
  unsigned __int64 v95; // rax
  __int128 *v96; // rax
  __int128 *v97; // rax
  __int64 v98; // rcx
  unsigned __int8 *v99; // rdx
  int v100; // eax
  __int128 *v101; // rax
  __int64 v102; // rcx
  int *v103; // rax
  unsigned __int8 **v104; // rcx
  unsigned __int8 *v105; // rdx
  int v106; // eax
  char v107; // al
  char *v108; // rax
  __int64 v109; // rsi
  __int64 v110; // rcx
  unsigned __int8 *v111; // rdx
  int v112; // eax
  __int64 v113; // rcx
  int *v114; // rax
  unsigned __int8 **v115; // rcx
  unsigned __int8 *v116; // rdx
  int v117; // eax
  char v118; // al
  _BYTE *v119; // rcx
  _BYTE *v120; // r8
  _BYTE *v121; // rax
  __int128 *v122; // rax
  char *v123; // rax
  char v124; // r15
  __int8 v125; // si
  __int64 v126; // r8
  __int64 v127; // r8
  __int64 v128; // rcx
  unsigned __int8 *v129; // rdx
  int v130; // eax
  char v131; // bl
  __int64 v132; // rcx
  int *v133; // rax
  unsigned __int8 **v134; // rcx
  unsigned __int8 *v135; // rdx
  int v136; // eax
  __int64 v137; // r15
  char v138; // si
  __int64 v139; // rcx
  unsigned __int8 *v140; // rdx
  int v141; // eax
  __int64 v142; // rcx
  int *v143; // rax
  unsigned __int8 **v144; // rcx
  unsigned __int8 *v145; // rdx
  int v146; // eax
  char v147; // al
  unsigned __int64 v148; // rbx
  __int64 v149; // r15
  int v150; // esi
  __int64 v151; // rcx
  unsigned __int8 *v152; // rdx
  int v153; // eax
  unsigned __int64 v154; // rax
  __int64 v155; // rcx
  int *v156; // rax
  unsigned __int8 **v157; // rcx
  unsigned __int8 *v158; // rdx
  int v159; // eax
  char v160; // al
  char v161; // r13
  char v162; // si
  char v163; // r14
  char v164; // r15
  __int64 v165; // rbx
  __int64 v166; // rcx
  unsigned __int8 *v167; // rdx
  int v168; // eax
  char v169; // al
  __int64 v170; // rcx
  int *v171; // rax
  unsigned __int8 **v172; // rcx
  unsigned __int8 *v173; // rdx
  int v174; // eax
  char v175; // al
  char v176; // si
  __int64 v177; // r14
  unsigned __int8 *v178; // rdx
  __int64 v179; // rcx
  int v180; // eax
  char v181; // al
  __int64 v182; // rcx
  int *v183; // rax
  unsigned __int8 **v184; // rcx
  unsigned __int8 *v185; // rdx
  int v186; // eax
  char v187; // al
  __int64 v188; // rcx
  int *v189; // rax
  unsigned __int8 **v190; // rcx
  unsigned __int8 *v191; // rdx
  int v192; // eax
  __int64 v193; // r8
  char v194; // r13
  __int64 v195; // rcx
  unsigned __int8 *v196; // rdx
  int v197; // eax
  __int64 v198; // rcx
  int *v199; // rax
  unsigned __int8 **v200; // rcx
  unsigned __int8 *v201; // rdx
  int v202; // eax
  char v203; // al
  __int64 v204; // rcx
  unsigned __int8 *v205; // rdx
  int v206; // eax
  signed __int64 v207; // rcx
  __int64 v208; // rcx
  int *v209; // rax
  unsigned __int8 **v210; // rcx
  unsigned __int8 *v211; // rdx
  int v212; // eax
  char v213; // al
  __int64 v214; // rax
  signed __int64 v215; // r9
  __int64 v216; // r10
  __int64 v217; // rcx
  bool v218; // cc
  signed __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rbx
  __int64 v223; // rax
  __m128i *v224; // rcx
  __int64 v225; // r9
  unsigned __int16 v226; // bx
  char v228; // [rsp+30h] [rbp-81h]
  char v229; // [rsp+31h] [rbp-80h]
  char v230; // [rsp+32h] [rbp-7Fh]
  char v231; // [rsp+33h] [rbp-7Eh]
  unsigned __int16 v232; // [rsp+34h] [rbp-7Dh]
  char v233; // [rsp+36h] [rbp-7Bh]
  char v234; // [rsp+37h] [rbp-7Ah]
  __int64 v235; // [rsp+38h] [rbp-79h]
  int v236; // [rsp+40h] [rbp-71h]
  __int64 v237; // [rsp+48h] [rbp-69h]
  int v238; // [rsp+50h] [rbp-61h]
  unsigned __int64 v239; // [rsp+58h] [rbp-59h]
  __int64 v240; // [rsp+60h] [rbp-51h]
  __int128 v241; // [rsp+68h] [rbp-49h] BYREF
  __m128i si128; // [rsp+78h] [rbp-39h]
  _QWORD v243[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v244; // [rsp+98h] [rbp-19h]
  unsigned __int64 v245; // [rsp+A0h] [rbp-11h]
  _WORD v246[11]; // [rsp+A8h] [rbp-9h] BYREF
  char v247; // [rsp+BEh] [rbp+Dh]
  char v248; // [rsp+BFh] [rbp+Eh]
  char v249; // [rsp+C0h] [rbp+Fh]
  char v250; // [rsp+C1h] [rbp+10h]
  __m128i v251[3]; // [rsp+C4h] [rbp+13h] BYREF

  v235 = a4;
  v238 = a2;
  v9 = sub_1E5DCC35980(a5);
  (*(void (__fastcall **)(__int64, const char *, void *, _WORD *))(*(_QWORD *)v9 + 56LL))(
    v9,
    "0123456789ABCDEFabcdef-+XxPp",
    &unk_1E5DD1F306D,
    v246);
  v10 = v248;
  v234 = v248;
  LOBYTE(v232) = v247;
  v233 = v246[0];
  v11 = sub_1E5DCC21D70(a5);
  v240 = v11;
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 40LL))(v11, v243);
  if ( v244 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    v13 = 0;
    v15 = 0;
    v228 = 0;
    if ( v244 && !(unsigned __int8)sub_1E5DCC88C90(a3, a4, v12) )
    {
      v16 = (char *)a3 + 9;
      do
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v17 = *a3;
          if ( !*a3
            || ((v18 = **(unsigned __int8 ***)(v17 + 56)) == nullptr || **(int **)(v17 + 80) <= 0
              ? (v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17))
              : (v19 = *v18),
                v19 == -1) )
          {
            *a3 = 0;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v19;
            v16 = (char *)a3 + 9;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *v16 != v14 )
          break;
        v20 = *a3;
        if ( !*a3
          || (!**(_QWORD **)(v20 + 56) || (v21 = *(int **)(v20 + 80), *v21 <= 0)
            ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 56LL))(v20))
            : (--*v21, v22 = *(unsigned __int8 ***)(v20 + 56), v23 = *v22, ++*v22, v24 = *v23),
              v24 == -1) )
        {
          *a3 = 0;
          v25 = 1;
        }
        else
        {
          v25 = 0;
        }
        *((_BYTE *)a3 + 8) = v25;
        v15 = 1;
      }
      while ( !(unsigned __int8)sub_1E5DCC88C90(a3, a4, v12) );
      v228 = v15;
      v10 = v234;
      v13 = 0;
    }
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v228 = 0;
  }
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, a4, v12) )
  {
    if ( *((_BYTE *)a3 + 8) )
    {
      v26 = 1;
    }
    else
    {
      v27 = *a3;
      if ( !*a3
        || ((v28 = **(unsigned __int8 ***)(v27 + 56)) == nullptr || **(int **)(v27 + 80) <= 0
          ? (v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27))
          : (v29 = *v28),
            v29 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v29;
      }
      v26 = 1;
      *((_BYTE *)a3 + 8) = 1;
    }
    v30 = *((_BYTE *)a3 + 9);
    if ( v30 == v10 )
    {
      *a1++ = 43;
      v31 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v31 + 56) || (v32 = *(int **)(v31 + 80), *v32 <= 0)
          ? (v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 56LL))(v31))
          : (--*v32, v33 = *(unsigned __int8 ***)(v31 + 56), v34 = *v33, ++*v33, v35 = *v34),
            v35 == -1) )
      {
        *a3 = 0;
        v36 = 1;
      }
      else
      {
        v36 = 0;
      }
      *((_BYTE *)a3 + 8) = v36;
    }
    else if ( v30 == (_BYTE)v232 )
    {
      *a1++ = 45;
      v37 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v37 + 56) || (v38 = *(int **)(v37 + 80), *v38 <= 0)
          ? (v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 56LL))(v37), v26 = 1)
          : (--*v38, v39 = *(unsigned __int8 ***)(v37 + 56), v40 = *v39, ++*v39, v41 = *v40),
            v41 == -1) )
      {
        *a3 = 0;
        *((_BYTE *)a3 + 8) = 1;
      }
      else
      {
        *((_BYTE *)a3 + 8) = 0;
      }
    }
  }
  *a1 = 48;
  v42 = (__m128i *)(a1 + 1);
  v43 = 0;
  v230 = 0;
  v229 = 0;
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, a4, v26) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v45 = *a3;
      if ( !*a3
        || ((v46 = **(unsigned __int8 ***)(v45 + 56)) == nullptr || **(int **)(v45 + 80) <= 0
          ? (v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 48LL))(v45))
          : (v47 = *v46),
            v47 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v47;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v233 )
    {
      v48 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v48 + 56) || (v49 = *(int **)(v48 + 80), *v49 <= 0)
          ? (v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 56LL))(v48))
          : (--*v49, v50 = *(unsigned __int8 ***)(v48 + 56), v51 = *v50, ++*v50, v52 = *v51),
            v52 == -1) )
      {
        *a3 = 0;
        v53 = 1;
      }
      else
      {
        v53 = 0;
      }
      *((_BYTE *)a3 + 8) = v53;
      if ( (unsigned __int8)sub_1E5DCC88C90(a3, a4, v44) )
      {
        v42->m128i_i8[0] = 0;
        LOBYTE(v232) = 10;
        HIBYTE(v232) = v15;
        goto LABEL_483;
      }
      if ( !*((_BYTE *)a3 + 8) )
      {
        v55 = *a3;
        if ( !*a3
          || ((v56 = **(unsigned __int8 ***)(v55 + 56)) == nullptr || **(int **)(v55 + 80) <= 0
            ? (v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 48LL))(v55))
            : (v57 = *v56),
              v57 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v57;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v58 = *((_BYTE *)a3 + 9);
      if ( v58 == v250 || v58 == v249 )
      {
        v43 = 1;
        v230 = 1;
        v59 = *a3;
        if ( !*a3
          || (!**(_QWORD **)(v59 + 56) || (v60 = *(int **)(v59 + 80), *v60 <= 0)
            ? (v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 56LL))(v59))
            : (--*v60, v61 = *(unsigned __int8 ***)(v59 + 56), v62 = *v61, ++*v61, v63 = *v62),
              v63 == -1) )
        {
          *a3 = 0;
          v64 = 1;
        }
        else
        {
          v64 = 0;
        }
        *((_BYTE *)a3 + 8) = v64;
        v42->m128i_i8[0] = 120;
        v42 = (__m128i *)((char *)v42 + 1);
      }
      else
      {
        v13 = 1;
        v229 = 1;
      }
    }
  }
  LOBYTE(v5) = 0;
  v236 = v5;
  v65 = 0;
  v237 = 0;
  v66 = v43 != 0 ? 22LL : 10LL;
  v239 = v66;
  if ( v244 )
  {
    if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v235, v44) )
    {
      v80 = v235;
      do
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v81 = *a3;
          if ( !*a3
            || ((v82 = **(unsigned __int8 ***)(v81 + 56)) == nullptr || **(int **)(v81 + 80) <= 0
              ? (v83 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v81 + 48LL))(v81))
              : (v83 = *v82),
                v83 == -1) )
          {
            *a3 = 0;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v83;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) != v14 )
          break;
        v84 = *a3;
        if ( !*a3
          || (!**(_QWORD **)(v84 + 56) || (v85 = *(int **)(v84 + 80), *v85 <= 0)
            ? (v88 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v84 + 56LL))(v84))
            : (--*v85, v86 = *(unsigned __int8 ***)(v84 + 56), v87 = *v86, ++*v86, v88 = *v87),
              v88 == -1) )
        {
          *a3 = 0;
          v89 = 1;
        }
        else
        {
          v89 = 0;
        }
        *((_BYTE *)a3 + 8) = v89;
        v228 = 1;
      }
      while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v80, v79) );
      v66 = v239;
    }
    v241 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v241) = v13;
    v90 = 0;
    if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v235, v79) )
    {
      while ( 1 )
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v92 = *a3;
          if ( !*a3
            || ((v93 = **(unsigned __int8 ***)(v92 + 56)) == nullptr || **(int **)(v92 + 80) <= 0
              ? (v94 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v92 + 48LL))(v92))
              : (v94 = *v93),
                v94 == -1) )
          {
            *a3 = 0;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v94;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        v95 = (char *)sub_1E5DD09F690((const __m128i *)v246, v251, *((_BYTE *)a3 + 9)) - (char *)v246;
        if ( v95 >= v66 )
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v98 = *a3;
            if ( !*a3
              || ((v99 = **(unsigned __int8 ***)(v98 + 56)) == nullptr || **(int **)(v98 + 80) <= 0
                ? (v100 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v98 + 48LL))(v98))
                : (v100 = *v99),
                  v100 == -1) )
            {
              *a3 = 0;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v100;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_BYTE *)a3 + 9) != v14 )
          {
LABEL_204:
            v236 = v5;
            if ( v90 )
            {
              v108 = (char *)&v241;
              if ( si128.m128i_i64[1] > 0xFuLL )
                v108 = (char *)v241;
              if ( v108[v90] <= 0 )
                v228 = 1;
              else
                ++v90;
            }
            break;
          }
          v101 = &v241;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v101 = (__int128 *)v241;
          if ( *((_BYTE *)v101 + v90) )
          {
            sub_1E5DCC29E30(&v241, 0);
            ++v90;
          }
          else
          {
            v228 = 1;
          }
        }
        else
        {
          v229 = 1;
          if ( v65 < v238 )
          {
            if ( v95 || v65 )
            {
              v42->m128i_i8[0] = a0123456789abcd_8[v95];
              v42 = (__m128i *)((char *)v42 + 1);
              ++v65;
            }
          }
          else
          {
            ++v237;
            if ( v95 )
              LOBYTE(v5) = 1;
          }
          v96 = &v241;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v96 = (__int128 *)v241;
          if ( *((_BYTE *)v96 + v90) != 127 )
          {
            v97 = &v241;
            if ( si128.m128i_i64[1] > 0xFuLL )
              v97 = (__int128 *)v241;
            ++*((_BYTE *)v97 + v90);
          }
        }
        v102 = *a3;
        if ( !*a3
          || (!**(_QWORD **)(v102 + 56) || (v103 = *(int **)(v102 + 80), *v103 <= 0)
            ? (v106 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v102 + 56LL))(v102))
            : (--*v103, v104 = *(unsigned __int8 ***)(v102 + 56), v105 = *v104, ++*v104, v106 = *v105),
              v106 == -1) )
        {
          *a3 = 0;
          v107 = 1;
        }
        else
        {
          v107 = 0;
        }
        *((_BYTE *)a3 + 8) = v107;
        if ( (unsigned __int8)sub_1E5DCC88C90(a3, v235, v91) )
          goto LABEL_204;
      }
    }
    v109 = v235;
    while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v109, v91) )
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v110 = *a3;
        if ( !*a3
          || ((v111 = **(unsigned __int8 ***)(v110 + 56)) == nullptr || **(int **)(v110 + 80) <= 0
            ? (v112 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v110 + 48LL))(v110))
            : (v112 = *v111),
              v112 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v112;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( *((_BYTE *)a3 + 9) != v14 )
        break;
      v113 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v113 + 56) || (v114 = *(int **)(v113 + 80), *v114 <= 0)
          ? (v117 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v113 + 56LL))(v113))
          : (--*v114, v115 = *(unsigned __int8 ***)(v113 + 56), v116 = *v115, ++*v115, v117 = *v116),
            v117 == -1) )
      {
        *a3 = 0;
        v118 = 1;
      }
      else
      {
        v118 = 0;
      }
      *((_BYTE *)a3 + 8) = v118;
      v228 = 1;
    }
    v119 = v243;
    if ( v245 > 0xF )
      v119 = (_BYTE *)v243[0];
    v120 = &v119[v244];
    LOBYTE(v111) = 0;
    if ( !v228 )
    {
      while ( v90 )
      {
        if ( v119 != v120 )
          LOBYTE(v111) = *v119;
        v121 = v119 + 1;
        if ( v119 == v120 )
          v121 = v119;
        v119 = v121;
        --v90;
        if ( (unsigned __int8)((_BYTE)v111 - 1) <= 0x7Du )
        {
          if ( v90 )
          {
            v122 = &v241;
            if ( si128.m128i_i64[1] > 0xFuLL )
              v122 = (__int128 *)v241;
            if ( *((_BYTE *)v122 + v90) != (_BYTE)v111 )
              goto LABEL_250;
          }
          else
          {
            v123 = (char *)&v241;
            if ( si128.m128i_i64[1] > 0xFuLL )
              v123 = (char *)v241;
            if ( *v123 > (char)v111 )
            {
LABEL_250:
              v228 = 1;
              break;
            }
          }
        }
      }
    }
    sub_1E5DCC10CE0(&v241, v111, v120);
    v67 = v235;
  }
  else
  {
    v67 = v235;
    if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v235, v44) )
    {
      v68 = 0;
      do
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v69 = *a3;
          if ( !*a3
            || ((v70 = **(unsigned __int8 ***)(v69 + 56)) == nullptr || **(int **)(v69 + 80) <= 0
              ? (v71 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 48LL))(v69))
              : (v71 = *v70),
                v71 == -1) )
          {
            *a3 = 0;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v71;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        v72 = (char *)sub_1E5DD09F690((const __m128i *)v246, v251, *((_BYTE *)a3 + 9)) - (char *)v246;
        if ( v72 >= v66 )
          break;
        if ( v65 < v238 )
        {
          if ( v72 || v65 )
          {
            v42->m128i_i8[0] = a0123456789abcd_8[v72];
            v42 = (__m128i *)((char *)v42 + 1);
            ++v65;
          }
        }
        else
        {
          v237 = ++v68;
          if ( v72 )
          {
            LOBYTE(v5) = 1;
            v236 = v5;
          }
        }
        v229 = 1;
        v73 = *a3;
        if ( !*a3
          || (!**(_QWORD **)(v73 + 56) || (v74 = *(int **)(v73 + 80), *v74 <= 0)
            ? (v77 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v73 + 56LL))(v73))
            : (--*v74, v75 = *(unsigned __int8 ***)(v73 + 56), v76 = *v75, ++*v75, v77 = *v76),
              v77 == -1) )
        {
          *a3 = 0;
          v78 = 1;
        }
        else
        {
          v78 = 0;
        }
        *((_BYTE *)a3 + 8) = v78;
      }
      while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v67, 1) );
    }
  }
  v124 = v230;
  if ( v230 && v229 && !v65 )
  {
    v42->m128i_i8[0] = 48;
    v42 = (__m128i *)((char *)v42 + 1);
  }
  v125 = **(_BYTE **)sub_1E5DD0C587C();
  v231 = v125;
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v67, v126) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v128 = *a3;
      if ( !*a3
        || ((v129 = **(unsigned __int8 ***)(v128 + 56)) == nullptr || **(int **)(v128 + 80) <= 0
          ? (v130 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v128 + 48LL))(v128))
          : (v130 = *v129),
            v130 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v130;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v131 = *((_BYTE *)a3 + 9);
    if ( v131 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v240 + 24LL))(v240) )
    {
      v42->m128i_i8[0] = v125;
      v127 = 1;
      v42 = (__m128i *)((char *)v42 + 1);
      v132 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v132 + 56) || (v133 = *(int **)(v132 + 80), *v133 <= 0)
          ? (v136 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v132 + 56LL))(v132), v127 = 1)
          : (--*v133, v134 = *(unsigned __int8 ***)(v132 + 56), v135 = *v134, ++*v134, v136 = *v135),
            v136 == -1) )
      {
        *a3 = 0;
        *((_BYTE *)a3 + 8) = 1;
      }
      else
      {
        *((_BYTE *)a3 + 8) = 0;
      }
    }
    v67 = v235;
  }
  if ( !v65 && !(unsigned __int8)sub_1E5DCC88C90(a3, v67, v127) )
  {
    v137 = v237;
    v138 = v233;
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v139 = *a3;
        if ( !*a3
          || ((v140 = **(unsigned __int8 ***)(v139 + 56)) == nullptr || **(int **)(v139 + 80) <= 0
            ? (v141 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v139 + 48LL))(v139))
            : (v141 = *v140),
              v141 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v141;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( *((_BYTE *)a3 + 9) != v138 )
        break;
      --v137;
      v229 = 1;
      v142 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v142 + 56) || (v143 = *(int **)(v142 + 80), *v143 <= 0)
          ? (v146 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v142 + 56LL))(v142))
          : (--*v143, v144 = *(unsigned __int8 ***)(v142 + 56), v145 = *v144, ++*v144, v146 = *v145),
            v146 == -1) )
      {
        *a3 = 0;
        v147 = 1;
      }
      else
      {
        v147 = 0;
      }
      *((_BYTE *)a3 + 8) = v147;
    }
    while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v67, v127) );
    v237 = v137;
    v125 = v231;
    LOBYTE(v5) = v236;
    v124 = v230;
  }
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v67, v127) )
  {
    v148 = v239;
    v149 = v235;
    v150 = v238;
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v151 = *a3;
        if ( !*a3
          || ((v152 = **(unsigned __int8 ***)(v151 + 56)) == nullptr || **(int **)(v151 + 80) <= 0
            ? (v153 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v151 + 48LL))(v151))
            : (v153 = *v152),
              v153 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v153;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v154 = (char *)sub_1E5DD09F690((const __m128i *)v246, v251, *((_BYTE *)a3 + 9)) - (char *)v246;
      if ( v154 >= v148 )
        break;
      if ( v65 >= v150 )
      {
        if ( v154 )
          LOBYTE(v5) = 1;
      }
      else
      {
        v42->m128i_i8[0] = a0123456789abcd_8[v154];
        v42 = (__m128i *)((char *)v42 + 1);
        ++v65;
      }
      v229 = 1;
      v155 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v155 + 56) || (v156 = *(int **)(v155 + 80), *v156 <= 0)
          ? (v159 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v155 + 56LL))(v155, v54, 1))
          : (--*v156, v157 = *(unsigned __int8 ***)(v155 + 56), v158 = *v157, ++*v157, v159 = *v158),
            v159 == -1) )
      {
        *a3 = 0;
        v160 = 1;
      }
      else
      {
        v160 = 0;
      }
      *((_BYTE *)a3 + 8) = v160;
    }
    while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v149, 1) );
    v125 = v231;
    v124 = v230;
  }
  if ( (_BYTE)v5 )
  {
    v44 = (__int64)v42->m128i_i64 - (v42[-1].m128i_i8[15] == (unsigned __int8)v125) - 1;
    LOBYTE(v54) = *(_BYTE *)v44;
    if ( *(_BYTE *)v44 == 48 || (_BYTE)v54 == (v124 != 0 ? 56 : 53) )
    {
      LOBYTE(v54) = v54 + 1;
      *(_BYTE *)v44 = v54;
    }
  }
  v161 = v230;
  v162 = *((_BYTE *)&v246[10] + (v230 != 0 ? 7 : 0));
  v163 = *((_BYTE *)&v246[7] + (v230 != 0 ? 0xC : 0));
  v164 = 0;
  v231 = 0;
  v165 = 0;
  if ( !v229 )
    goto LABEL_482;
  if ( (unsigned __int8)sub_1E5DCC88C90(a3, v235, v44) )
    goto LABEL_437;
  if ( !*((_BYTE *)a3 + 8) )
  {
    v166 = *a3;
    if ( !*a3
      || ((v167 = **(unsigned __int8 ***)(v166 + 56)) == nullptr || **(int **)(v166 + 80) <= 0
        ? (v168 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v166 + 48LL))(v166))
        : (v168 = *v167),
          v168 == -1) )
    {
      *a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v168;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  v169 = *((_BYTE *)a3 + 9);
  if ( v169 != v162 && v169 != v163 )
    goto LABEL_437;
  v170 = *a3;
  if ( !*a3
    || (!**(_QWORD **)(v170 + 56) || (v171 = *(int **)(v170 + 80), *v171 <= 0)
      ? (v174 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v170 + 56LL))(v170))
      : (--*v171, v172 = *(unsigned __int8 ***)(v170 + 56), v173 = *v172, ++*v172, v174 = *v173),
        v174 == -1) )
  {
    *a3 = 0;
    v175 = 1;
  }
  else
  {
    v175 = 0;
  }
  *((_BYTE *)a3 + 8) = v175;
  v176 = 0;
  v177 = v235;
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v235, v44) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v179 = *a3;
      if ( !*a3
        || ((v178 = **(unsigned __int8 ***)(v179 + 56)) == nullptr || **(int **)(v179 + 80) <= 0
          ? (v180 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)v179 + 48LL))(
                      v179,
                      v178,
                      0))
          : (v180 = *v178),
            v180 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v180;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v181 = *((_BYTE *)a3 + 9);
    if ( v181 == v234 )
    {
      v182 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v182 + 56) || (v183 = *(int **)(v182 + 80), *v183 <= 0)
          ? (v186 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)v182 + 56LL))(
                      v182,
                      v178,
                      0))
          : (--*v183, v184 = *(unsigned __int8 ***)(v182 + 56), v185 = *v184, ++*v184, v186 = *v185),
            v186 == -1) )
      {
        *a3 = 0;
        v187 = 1;
      }
      else
      {
        v187 = 0;
      }
      *((_BYTE *)a3 + 8) = v187;
    }
    else if ( v181 == (_BYTE)v232 )
    {
      v164 = 1;
      v231 = 1;
      v188 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v188 + 56) || (v189 = *(int **)(v188 + 80), *v189 <= 0)
          ? (v192 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)v188 + 56LL))(
                      v188,
                      v178,
                      0))
          : (--*v189, v190 = *(unsigned __int8 ***)(v188 + 56), v191 = *v190, ++*v190, v192 = *v191),
            v192 == -1) )
      {
        *a3 = 0;
        *((_BYTE *)a3 + 8) = 1;
      }
      else
      {
        *((_BYTE *)a3 + 8) = 0;
      }
    }
  }
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v177, 0) )
  {
    v194 = v233;
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v195 = *a3;
        if ( !*a3
          || ((v196 = **(unsigned __int8 ***)(v195 + 56)) == nullptr || **(int **)(v195 + 80) <= 0
            ? (v197 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v195 + 48LL))(v195))
            : (v197 = *v196),
              v197 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v197;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( *((_BYTE *)a3 + 9) != v194 )
        break;
      v176 = 1;
      v198 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v198 + 56) || (v199 = *(int **)(v198 + 80), *v199 <= 0)
          ? (v202 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v198 + 56LL))(v198))
          : (--*v199, v200 = *(unsigned __int8 ***)(v198 + 56), v201 = *v200, ++*v200, v202 = *v201),
            v202 == -1) )
      {
        *a3 = 0;
        v203 = 1;
      }
      else
      {
        v203 = 0;
      }
      *((_BYTE *)a3 + 8) = v203;
    }
    while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v177, v193) );
    v165 = 0;
    v161 = v230;
  }
  if ( !(unsigned __int8)sub_1E5DCC88C90(a3, v177, v193) )
  {
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v204 = *a3;
        if ( !*a3
          || ((v205 = **(unsigned __int8 ***)(v204 + 56)) == nullptr || **(int **)(v204 + 80) <= 0
            ? (v206 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v204 + 48LL))(v204))
            : (v206 = *v205),
              v206 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v206;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v207 = (char *)sub_1E5DD09F690((const __m128i *)v246, v251, *((_BYTE *)a3 + 9)) - (char *)v246;
      if ( (unsigned __int64)v207 >= 0xA )
        break;
      v165 = v165 < 0xCCCCCCCCCCCCCCCLL || v165 == 0xCCCCCCCCCCCCCCCLL && v207 <= 7
           ? v207 + 10 * v165
           : 0x7FFFFFFFFFFFFFFFLL;
      v176 = 1;
      v208 = *a3;
      if ( !*a3
        || (!**(_QWORD **)(v208 + 56) || (v209 = *(int **)(v208 + 80), *v209 <= 0)
          ? (v212 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v208 + 56LL))(v208))
          : (--*v209, v210 = *(unsigned __int8 ***)(v208 + 56), v211 = *v210, ++*v210, v212 = *v211),
            v212 == -1) )
      {
        *a3 = 0;
        v213 = 1;
      }
      else
      {
        v213 = 0;
      }
      *((_BYTE *)a3 + 8) = v213;
    }
    while ( !(unsigned __int8)sub_1E5DCC88C90(a3, v177, v44) );
    v164 = v231;
    v161 = v230;
  }
  v214 = v165;
  v165 = -v165;
  if ( !v164 )
    v165 = v214;
  if ( v176 )
  {
LABEL_437:
    v54 = v161 != 0 ? 4200LL : 1100LL;
    v215 = (-(__int64)(v161 != 0) & 0xFFFFFFFFFFFFFFCEuLL) + 1100;
    v216 = v237;
    v217 = v237;
    while ( 1 )
    {
      v218 = v165 <= 0;
      if ( v165 >= 0 )
      {
        if ( v217 >= 0 && (v165 >= v54 || v217 >= v215) )
          goto LABEL_473;
        v218 = v165 <= 0;
      }
      if ( v218 && v217 <= 0 )
      {
        v44 = -v54;
        if ( v165 <= -v54 || v217 <= -v215 )
        {
          v54 = -v54;
          goto LABEL_473;
        }
      }
      v44 = -v165;
      if ( v165 > 0 )
        v44 = v165;
      if ( v44 <= v54 )
      {
        v219 = -v217;
        if ( v217 > 0 )
          v219 = v217;
        if ( v219 <= v215 )
          break;
      }
      if ( v161 )
        v44 = (v44 - 1) / 4 + 1;
      v220 = -v216;
      if ( v216 > 0 )
        v220 = v216;
      if ( v220 < v44 )
        v44 = v220;
      v221 = v44;
      if ( v165 < 0 )
      {
        if ( v161 )
          v221 = 4 * v44;
        v165 += v221;
        v217 -= v44;
      }
      else
      {
        if ( v161 )
          v221 = 4 * v44;
        v165 -= v221;
        v217 += v44;
      }
      v216 = v237;
    }
    if ( v161 )
      v217 *= 4;
    v222 = v217 + v165;
    if ( v222 <= v54 )
    {
      v223 = -v54;
      v54 = v222;
      if ( v222 < v223 )
        v54 = v223;
    }
LABEL_473:
    if ( v54 )
    {
      v42->m128i_i8[0] = v161 != 0 ? 112 : 101;
      v42 = (__m128i *)((char *)v42 + 1);
      if ( v54 < 0 )
      {
        v42->m128i_i8[0] = 45;
        v42 = (__m128i *)((char *)v42 + 1);
      }
      v224 = v42;
      v225 = -v54;
      if ( v54 > 0 )
        v225 = v54;
      for ( ; v225; v225 /= 10 )
      {
        v42->m128i_i8[0] = v225 % 10 + 48;
        v42 = (__m128i *)((char *)v42 + 1);
      }
      sub_1E5DD09FAC0(v224, v42);
    }
    v42->m128i_i8[0] = 0;
    LOBYTE(v232) = v161 != 0 ? 16 : 10;
    HIBYTE(v232) = v228;
  }
  else
  {
LABEL_482:
    v232 = 0;
  }
LABEL_483:
  v226 = v232;
  sub_1E5DCC10CE0(v243, v54, v44);
  return v226;
}

