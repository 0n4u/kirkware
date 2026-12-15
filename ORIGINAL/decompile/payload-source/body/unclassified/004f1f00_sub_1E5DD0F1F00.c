// RVA 0x4f1f00  size 5352 B  kind function
// class -
// symbol sub_1E5DD0F1F00  category unclassified
// body is Hex-Rays output, unmodified: 004f1f00.c
// RVA 0x4F1F00  EA 0x1E5DD0F1F00  size 5352
// name sub_1E5DD0F1F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F1F00(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6)
{
  _QWORD *v6; // r10
  __int64 *v7; // r13
  __int64 v8; // rdx
  _QWORD *v9; // r12
  _BYTE **v10; // rdi
  unsigned int v12; // esi
  _QWORD *v14; // r11
  __int64 v15; // rax
  __int64 v16; // rdx
  _BYTE *v17; // r8
  bool v18; // zf
  _BYTE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  _QWORD *v24; // r15
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  _BYTE *v28; // r8
  _BYTE *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  int v45; // eax
  unsigned __int8 *v46; // r9
  unsigned __int8 *v47; // rdx
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // eax
  _BYTE *v54; // r11
  unsigned __int64 v55; // rdx
  __int64 v56; // r8
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  _BYTE *v59; // r9
  void (__fastcall *v60)(_QWORD, _QWORD, unsigned __int64); // rax
  _BYTE *v61; // r11
  __int64 v62; // rax
  unsigned int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  int v66; // r8d
  unsigned int v67; // eax
  unsigned int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rdi
  __int64 v71; // r11
  unsigned __int64 v72; // r8
  unsigned __int8 *v73; // r9
  unsigned __int8 *v74; // rdx
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // r10
  unsigned __int8 *v78; // r11
  int v79; // eax
  __int64 v80; // r10
  unsigned __int64 v81; // r9
  unsigned __int64 v82; // rcx
  __int64 v83; // r11
  unsigned __int8 *v84; // r8
  unsigned __int8 *v85; // rdx
  unsigned __int64 v86; // rax
  unsigned __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned __int64 v92; // r8
  unsigned __int8 *v93; // r9
  unsigned __int8 *v94; // rdx
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // rdx
  unsigned __int64 v97; // rcx
  __int64 (__fastcall *v98)(__int64, _QWORD); // rax
  unsigned __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  int v102; // r10d
  __int64 v103; // r11
  unsigned __int64 v104; // r8
  unsigned __int8 *v105; // r9
  unsigned __int8 *v106; // rdx
  unsigned __int64 v107; // rax
  unsigned __int64 v108; // rcx
  unsigned int v109; // eax
  unsigned __int64 v110; // rdi
  __int64 v111; // r11
  unsigned __int64 v112; // r10
  __int64 v113; // r9
  __int64 v114; // rsi
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r11
  __int64 v119; // r9
  int v120; // r15d
  int v121; // ebp
  int v122; // edx
  unsigned int i; // eax
  unsigned int v124; // r8d
  unsigned int v125; // eax
  unsigned __int8 v126; // si
  char v127; // di
  int v128; // ecx
  int v129; // ecx
  __int64 v130; // r15
  _QWORD *v131; // rdi
  __int64 v132; // rax
  int v133; // ecx
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned __int8 *v136; // r8
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rax
  unsigned __int64 v140; // rcx
  _QWORD *v141; // rax
  __int64 v142; // r12
  __int64 v143; // r11
  __int64 v144; // r13
  unsigned __int64 v145; // r15
  char v146; // r9
  __int64 v147; // rbp
  _BYTE *v148; // rcx
  __int64 v149; // r10
  unsigned __int64 v150; // rcx
  unsigned int v151; // eax
  unsigned int v152; // eax
  __int64 v153; // rcx
  unsigned int v154; // edi
  int v155; // eax
  int v156; // ecx
  int v157; // eax
  int v158; // eax
  unsigned __int64 v159; // r8
  __int64 v160; // rdx
  unsigned __int64 v161; // rcx
  unsigned __int64 v162; // rax
  unsigned __int64 v163; // r9
  unsigned __int64 v164; // r8
  __int64 v165; // rdx
  __int64 v166; // rax
  __int64 v167; // r8
  __int64 v168; // rdx
  unsigned __int64 v169; // rcx
  __int64 v170; // [rsp+30h] [rbp-68h]
  __int64 v171; // [rsp+38h] [rbp-60h] BYREF
  __int64 v172; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v173; // [rsp+A0h] [rbp+8h]

  v6 = a6;
  v7 = a2;
  v8 = *a2;
  v170 = v8;
  v9 = a4;
  v10 = (_BYTE **)a3;
  v12 = 1;
  if ( a6 )
    *a6 = *(_QWORD *)(a1 + 432);
  if ( *(int *)(a1 + 128) < 0 )
    return 0;
  if ( *a4 && (!a5 || !*a5) )
    return sub_1E5DD0F7C40(a1, 4294967276LL, v8 - *v7);
  v14 = nullptr;
  if ( *a4 )
    v14 = a5;
  v15 = *(_QWORD *)(a1 + 80);
  v173 = v14;
  if ( v15 )
  {
    v20 = a1 + 72;
    v12 = 2;
    v21 = v15 + a1 + 72;
    *(_QWORD *)(a1 + 24) = a1 + 72;
    *(_QWORD *)(a1 + 40) = v21;
    if ( (unsigned __int64)(v15 + 1) > 0x1C )
      v20 = v21 - 27;
  }
  else
  {
    v16 = *v7;
    v17 = (_BYTE *)*a3;
    v18 = *v7 == 0;
    v19 = v17;
    *(_QWORD *)(a1 + 24) = v17;
    if ( !v18 )
      v19 = &v17[v16];
    v20 = (__int64)&v17[v16 - 27];
    *(_QWORD *)(a1 + 40) = v19;
    if ( (unsigned __int64)(v16 + 1) <= 0x1C )
      v20 = (__int64)v17;
  }
  *(_QWORD *)(a1 + 32) = v20;
  v22 = 0x1E5DCC00000uLL;
  v23 = 2147483660LL;
LABEL_21:
  v24 = (_QWORD *)(a1 + 784);
  while ( 2 )
  {
    while ( v12 != 1 )
    {
      if ( v12 != 2 )
      {
        if ( *(_QWORD *)(a1 + 80) )
        {
          *(_QWORD *)(a1 + 80) = 0;
        }
        else
        {
          v167 = *(_QWORD *)(a1 + 24);
          v168 = *(_QWORD *)(a1 + 16) >> 3;
          if ( v168 )
            v167 = *(_QWORD *)(a1 + 24) - v168;
          v169 = *(_QWORD *)(a1 + 16) - 8 * v168;
          *(_QWORD *)(a1 + 24) = v167;
          *(_QWORD *)(a1 + 16) = v169;
          if ( v169 < 0x40 )
            *(_QWORD *)(a1 + 8) &= (1LL << v169) - 1;
          *v7 = *(_QWORD *)(a1 + 40) - v167;
          *v10 = *(_BYTE **)(a1 + 24);
        }
        goto LABEL_222;
      }
      if ( *(_QWORD *)(a1 + 136) )
      {
        v25 = sub_1E5DD0F7E40(a1, (_DWORD)v9, (_DWORD)v14, (_DWORD)v6, 1);
        if ( v25 < 0 )
        {
          v12 = v25;
LABEL_222:
          v165 = v12;
          return sub_1E5DD0F7C40(a1, v165, v170 - *v7);
        }
        v6 = a6;
        v14 = v173;
      }
      v26 = *(_QWORD *)(a1 + 80);
      if ( !v26 )
      {
        *v10 = *(_BYTE **)(a1 + 24);
        v166 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 24);
        *v7 = v166;
        if ( v166 )
        {
          do
          {
            *(_BYTE *)(*(_QWORD *)(a1 + 80) + a1 + 72) = **v10;
            ++*(_QWORD *)(a1 + 80);
            ++*v10;
            v18 = (*v7)-- == 1;
          }
          while ( !v18 );
        }
        goto LABEL_222;
      }
      if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(a1 + 40) )
      {
        *(_QWORD *)(a1 + 80) = 0;
        v12 = 1;
        v27 = *v7;
        v28 = *v10;
        v18 = *v7 == 0;
        v29 = *v10;
        *(_QWORD *)(a1 + 24) = *v10;
        if ( !v18 )
          v29 = &v28[v27];
        v30 = (__int64)&v28[v27 - 27];
        *(_QWORD *)(a1 + 40) = v29;
        if ( (unsigned __int64)(v27 + 1) <= 0x1C )
          v30 = (__int64)v28;
        *(_QWORD *)(a1 + 32) = v30;
      }
      else
      {
        if ( !*v7 )
          goto LABEL_222;
        v12 = 1;
        v31 = a1 + 72;
        *(_BYTE *)(v26 + a1 + 72) = **v10;
        v18 = (*(_QWORD *)(a1 + 80))++ == -1;
        v32 = *(_QWORD *)(a1 + 80);
        *(_QWORD *)(a1 + 24) = a1 + 72;
        if ( !v18 )
          v31 = v32 + a1 + 72;
        v33 = v32 + a1 + 72 - 27;
        *(_QWORD *)(a1 + 40) = v31;
        if ( (unsigned __int64)(v32 + 1) <= 0x1C )
          v33 = a1 + 72;
        *(_QWORD *)(a1 + 32) = v33;
        ++*v10;
        --*v7;
      }
LABEL_220:
      v22 = 0x1E5DCC00000uLL;
      v23 = 2147483660LL;
    }
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        if ( !(unsigned int)sub_1E5DD0F7F80(a1 + 8, 2147483660LL, 0x1E5DCC00000uLL) )
        {
          v12 = 2;
          goto LABEL_218;
        }
        v34 = *(_DWORD *)(a1 + 772);
        *(_DWORD *)(a1 + 772) = v34 & 0xFFFFFFDF;
        v35 = *(_QWORD *)(a1 + 8) & 1LL;
        v36 = *(_QWORD *)(a1 + 16) - 1LL;
        v37 = *(_QWORD *)(a1 + 8) >> 1;
        *(_QWORD *)(a1 + 16) = v36;
        *(_QWORD *)(a1 + 8) = v37;
        if ( !v35 )
        {
          *(_DWORD *)(a1 + 772) &= 0xFFFFF43F;
          v12 = 1;
          *(_DWORD *)(a1 + 772) |= 0x400u;
          *(_DWORD *)a1 = 2 - ((*(_DWORD *)(a1 + 772) & 0x20) != 0);
          goto LABEL_218;
        }
        v38 = v36 - 3;
        v39 = v37 & 7;
        v40 = v37 >> 3;
        *(_QWORD *)(a1 + 16) = v38;
        *(_QWORD *)(a1 + 8) = v40;
        if ( v39 )
        {
          v41 = *(_DWORD *)(a1 + 772)
              ^ ((unsigned __int16)*(_DWORD *)(a1 + 772)
               ^ (unsigned __int16)(((_WORD)v39 + 17) << 6))
              & 0xFC0;
        }
        else
        {
          v42 = v38 - 3;
          v43 = v40 & 7;
          v44 = v40 >> 3;
          *(_QWORD *)(a1 + 16) = v42;
          *(_QWORD *)(a1 + 8) = v44;
          if ( v43 == 1 )
          {
            if ( (v34 & 0x20) != 0 && (*(_QWORD *)(a1 + 8) = v44 >> 1, *(_QWORD *)(a1 + 16) = v42 - 1, (v44 & 1) != 1) )
            {
              *(_DWORD *)(a1 + 772) |= 0x20u;
              v12 = 1;
              *(_DWORD *)a1 = 2 - ((*(_DWORD *)(a1 + 772) & 0x20) != 0);
            }
            else
            {
              v12 = -13;
            }
            goto LABEL_218;
          }
          v45 = *(_DWORD *)(a1 + 772);
          if ( v43 )
            v41 = v45 ^ ((unsigned __int16)v45 ^ (unsigned __int16)(((_WORD)v43 + 8) << 6)) & 0xFC0;
          else
            v41 = v45 & 0xFFFFF03F | 0x440;
        }
        *(_DWORD *)(a1 + 772) = v41;
        v12 = 1;
        *(_DWORD *)a1 = 2 - ((v41 & 0x20) != 0);
        goto LABEL_218;
      case 1:
        v22 = *(_QWORD *)(a1 + 16);
        if ( v22 >= 6 )
          goto LABEL_60;
        v46 = *(unsigned __int8 **)(a1 + 40);
        do
        {
          v47 = *(unsigned __int8 **)(a1 + 24);
          if ( v47 == v46 )
            goto LABEL_64;
          v48 = (unsigned __int64)*v47 << v22;
          v22 += 8LL;
          *(_QWORD *)(a1 + 8) |= v48;
          *(_QWORD *)(a1 + 24) = v47 + 1;
          *(_QWORD *)(a1 + 16) = v22;
        }
        while ( v22 < 6 );
LABEL_60:
        v49 = *(_QWORD *)(a1 + 8) >> 6;
        v50 = *(_QWORD *)(a1 + 8) & 0x3F;
        *(_QWORD *)(a1 + 16) = v22 - 6;
        *(_QWORD *)(a1 + 8) = v49;
        *(_DWORD *)(a1 + 772) ^= ((unsigned __int16)*(_DWORD *)(a1 + 772) ^ (unsigned __int16)(v50 << 6)) & 0xFC0;
        if ( (v50 & 0x3Fu) - 10 > 0x14 )
        {
          v12 = -13;
          goto LABEL_220;
        }
        *(_DWORD *)a1 = 2;
LABEL_62:
        v51 = *(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 92) = (1 << ((*(_DWORD *)(a1 + 772) >> 6) & 0x3F)) - 16;
        v52 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(a1 + 48))(v51, 12336, v22);
        *(_QWORD *)(a1 + 256) = v52;
        if ( !v52 )
        {
          v12 = -30;
          goto LABEL_218;
        }
        *(_DWORD *)a1 = 3;
        *(_QWORD *)(a1 + 264) = v52 + 7584;
LABEL_67:
        sub_1E5DD0F8C60(a1, v23, v22);
        *(_DWORD *)a1 = 4;
LABEL_68:
        v53 = sub_1E5DD0F42A0(a1, a1 + 8, v22);
        v6 = a6;
        v12 = v53;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v53 != 1 )
          continue;
        v54 = (_BYTE *)(a1 + 772);
        if ( (*(_BYTE *)(a1 + 772) & 6) != 0 )
        {
          v55 = *(_QWORD *)(a1 + 16);
          v56 = 0;
          v57 = v55 & 7;
          if ( (v55 & 7) != 0 )
          {
            v58 = *(_QWORD *)(a1 + 8);
            v55 -= v57;
            v56 = v58 & qword_1E5DD201F50[v57];
            *(_QWORD *)(a1 + 16) = v55;
            v59 = (_BYTE *)(a1 + 772);
            *(_QWORD *)(a1 + 8) = v58 >> v57;
          }
          else
          {
            v59 = (_BYTE *)(a1 + 772);
          }
          if ( v55 < 0x40 )
          {
            v54 = v59;
            *(_QWORD *)(a1 + 8) &= (1LL << v55) - 1;
          }
          if ( v56 )
          {
            v12 = -14;
            goto LABEL_219;
          }
        }
        if ( (*v54 & 4) != 0 )
        {
          v60 = *(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(a1 + 720);
          v22 = 0x1E5DCC00000uLL;
          v14 = v173;
          v23 = 2147483660LL;
          *(_DWORD *)a1 = 12;
          if ( !v60 )
            continue;
          v60(*(_QWORD *)(a1 + 736), *(int *)(a1 + 132), 0x1E5DCC00000uLL);
          goto LABEL_218;
        }
        if ( !*(_DWORD *)(a1 + 132) )
        {
          *(_DWORD *)a1 = 14;
          goto LABEL_219;
        }
        sub_1E5DD0F1DB0(a1);
        if ( (*v61 & 2) != 0 )
        {
          *(_DWORD *)a1 = 11;
          goto LABEL_218;
        }
        v6 = a6;
        v22 = 0x1E5DCC00000uLL;
        v14 = v173;
        v23 = 2147483660LL;
LABEL_85:
        *(_QWORD *)a1 = 18;
        *(_QWORD *)(a1 + 1040) = a1 + 1080;
        *(_QWORD *)(a1 + 864) = 0;
        *(_QWORD *)(a1 + 852) = 0;
        *(_DWORD *)(a1 + 848) = 0;
LABEL_86:
        v62 = *(int *)(a1 + 4);
        if ( (int)v62 >= 3 )
        {
          *(_DWORD *)a1 = 5;
          continue;
        }
        v63 = sub_1E5DD0F4860(a1, a1 + 8, a1 + 8 * (v62 + 39));
        v6 = a6;
        v12 = v63;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v63 != 1 )
          continue;
        ++*(_QWORD *)(a1 + 8LL * *(int *)(a1 + 4) + 312);
        v64 = *(int *)(a1 + 4);
        if ( *(_QWORD *)(a1 + 8 * v64 + 312) < 2u )
        {
          *(_DWORD *)(a1 + 4) = v64 + 1;
          v22 = 0x1E5DCC00000uLL;
          continue;
        }
        *(_DWORD *)a1 = 19;
LABEL_92:
        v65 = *(int *)(a1 + 4);
        v66 = *(_QWORD *)(a1 + 256) + 2528 * v65;
        LODWORD(v65) = *(_QWORD *)(a1 + 8 * v65 + 312) + 2;
        v67 = sub_1E5DD0F5770(v65, v65, v66, 0, a1);
        v6 = a6;
        v12 = v67;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v67 != 1 )
          continue;
        *(_DWORD *)a1 = 20;
LABEL_94:
        v68 = sub_1E5DD0F5770(26, 26, (unsigned int)*(_QWORD *)(a1 + 264) + 1584 * *(_DWORD *)(a1 + 4), 0, a1);
        v6 = a6;
        v12 = v68;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v68 != 1 )
          continue;
        *(_DWORD *)a1 = 21;
        v22 = 0x1E5DCC00000uLL;
LABEL_96:
        v69 = *(int *)(a1 + 4);
        v70 = a1 + 8 * v69;
        v71 = *(_QWORD *)(a1 + 264) + 1584LL * (_DWORD)v69;
        if ( *(_DWORD *)(a1 + 764) )
        {
          v80 = *(_QWORD *)(a1 + 304);
          v171 = v80;
        }
        else
        {
          v72 = *(_QWORD *)(a1 + 16);
          if ( v72 >= 0xF )
          {
LABEL_101:
            v76 = *(_QWORD *)(a1 + 8);
            v77 = v76 & 0x7FFF;
            v78 = (unsigned __int8 *)(v71 + 4LL * *(unsigned __int8 *)(a1 + 8));
            v79 = *v78;
            if ( (unsigned __int8)v79 > 8u )
            {
              v76 >>= 8;
              *(_QWORD *)(a1 + 8) = v76;
              v72 -= 8LL;
              *(_QWORD *)(a1 + 16) = v72;
              v78 += 4 * *((unsigned __int16 *)v78 + 1) + 4 * ((v77 >> 8) & qword_1E5DD201F50[v79 - 8]);
              LOBYTE(v79) = *v78;
            }
            *(_QWORD *)(a1 + 16) = v72 - (unsigned __int8)v79;
            v22 = 0x1E5DCC00000uLL;
            *(_QWORD *)(a1 + 8) = v76 >> v79;
            v80 = *((unsigned __int16 *)v78 + 1);
            v171 = v80;
          }
          else
          {
            v73 = *(unsigned __int8 **)(a1 + 40);
            while ( 1 )
            {
              v74 = *(unsigned __int8 **)(a1 + 24);
              if ( v74 == v73 )
                break;
              v75 = (unsigned __int64)*v74 << v72;
              v72 += 8LL;
              *(_QWORD *)(a1 + 8) |= v75;
              *(_QWORD *)(a1 + 24) = v74 + 1;
              *(_QWORD *)(a1 + 16) = v72;
              if ( v72 >= 0xF )
                goto LABEL_101;
            }
            if ( !(unsigned int)sub_1E5DD0F6B60(v71, a1 + 8, &v171) )
            {
LABEL_114:
              v10 = (_BYTE **)a3;
              v12 = 2;
              goto LABEL_218;
            }
            v80 = v171;
            v22 = 0x1E5DCC00000uLL;
          }
        }
        v81 = (unsigned __int8)byte_1E5DD224AE2[4 * v80];
        v82 = *(_QWORD *)(a1 + 16);
        v83 = (unsigned __int16)word_1E5DD224AE0[2 * v80];
        if ( v82 >= v81 )
        {
LABEL_112:
          v87 = *(_QWORD *)(a1 + 8);
          v6 = a6;
          v88 = v87 & qword_1E5DD201F50[v81];
          *(_QWORD *)(a1 + 16) = v82 - v81;
          v89 = v83 + v88;
          v14 = v173;
          *(_QWORD *)(a1 + 8) = v87 >> v81;
          v23 = 2147483660LL;
          *(_QWORD *)(v70 + 280) = v89;
          ++*(_DWORD *)(a1 + 4);
          v10 = (_BYTE **)a3;
          *(_DWORD *)(a1 + 764) = 0;
          *(_DWORD *)a1 = 18;
          continue;
        }
        v84 = *(unsigned __int8 **)(a1 + 40);
        while ( 1 )
        {
          v85 = *(unsigned __int8 **)(a1 + 24);
          if ( v85 == v84 )
            break;
          v86 = (unsigned __int64)*v85 << v82;
          v82 += 8LL;
          *(_QWORD *)(a1 + 8) |= v86;
          *(_QWORD *)(a1 + 24) = v85 + 1;
          *(_QWORD *)(a1 + 16) = v82;
          if ( v82 >= v81 )
          {
            v22 = 0x1E5DCC00000uLL;
            goto LABEL_112;
          }
        }
        *(_QWORD *)(a1 + 304) = v80;
        *(_DWORD *)(a1 + 764) = 1;
        goto LABEL_114;
      case 2:
        goto LABEL_62;
      case 3:
        goto LABEL_67;
      case 4:
        goto LABEL_68;
      case 5:
        v92 = *(_QWORD *)(a1 + 16);
        if ( v92 >= 6 )
          goto LABEL_123;
        v93 = *(unsigned __int8 **)(a1 + 40);
        do
        {
          v94 = *(unsigned __int8 **)(a1 + 24);
          if ( v94 == v93 )
          {
LABEL_64:
            v12 = 2;
            goto LABEL_220;
          }
          v95 = (unsigned __int64)*v94 << v92;
          v92 += 8LL;
          *(_QWORD *)(a1 + 8) |= v95;
          *(_QWORD *)(a1 + 24) = v94 + 1;
          *(_QWORD *)(a1 + 16) = v92;
        }
        while ( v92 < 6 );
LABEL_123:
        v96 = *(_QWORD *)(a1 + 8) & 0x3FLL;
        *(_QWORD *)(a1 + 8) >>= 6;
        *(_QWORD *)(a1 + 16) = v92 - 6;
        v97 = v96 & 3;
        v98 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 48);
        v99 = v96 >> 2 << v97;
        *(_QWORD *)(a1 + 384) = v97;
        v100 = *(_QWORD *)(a1 + 64);
        *(_QWORD *)(a1 + 392) = v99;
        v101 = v98(v100, *(_QWORD *)(a1 + 312));
        *(_QWORD *)(a1 + 792) = v101;
        if ( !v101 )
        {
          v12 = -21;
          goto LABEL_218;
        }
        *(_QWORD *)a1 = 6;
LABEL_126:
        v102 = *(_DWORD *)(a1 + 4);
        if ( v102 < *(_DWORD *)(a1 + 312) )
        {
          v103 = *(int *)(a1 + 4);
          while ( 1 )
          {
            v104 = *(_QWORD *)(a1 + 16);
            if ( v104 < 2 )
              break;
LABEL_132:
            v108 = *(_QWORD *)(a1 + 8);
            ++v102;
            *(_QWORD *)(a1 + 16) = v104 - 2;
            *(_QWORD *)(a1 + 8) = v108 >> 2;
            *(_BYTE *)(v103 + *(_QWORD *)(a1 + 792)) = v108 & 3;
            ++v103;
            if ( v102 >= *(_DWORD *)(a1 + 312) )
              goto LABEL_133;
          }
          v105 = *(unsigned __int8 **)(a1 + 40);
          while ( 1 )
          {
            v106 = *(unsigned __int8 **)(a1 + 24);
            if ( v106 == v105 )
              break;
            v107 = (unsigned __int64)*v106 << v104;
            v104 += 8LL;
            *(_QWORD *)(a1 + 8) |= v107;
            *(_QWORD *)(a1 + 24) = v106 + 1;
            *(_QWORD *)(a1 + 16) = v104;
            if ( v104 >= 2 )
              goto LABEL_132;
          }
          *(_DWORD *)(a1 + 4) = v102;
          v12 = 2;
LABEL_218:
          v6 = a6;
LABEL_219:
          v14 = v173;
          goto LABEL_220;
        }
LABEL_133:
        *(_DWORD *)a1 = 22;
LABEL_134:
        v109 = sub_1E5DD0F3980(*(_QWORD *)(a1 + 312) << 6, a1 + 776, v24, a1);
        v6 = a6;
        v12 = v109;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v109 != 1 )
          continue;
        *(_QWORD *)(a1 + 816) = 0;
        v110 = 0;
        *(_QWORD *)(a1 + 824) = 0;
        *(_QWORD *)(a1 + 832) = 0;
        for ( *(_QWORD *)(a1 + 840) = 0; v110 < *(_QWORD *)(a1 + 312); ++v110 )
        {
          v111 = 0;
          v112 = 0;
          v114 = *v24 + (v110 << 6);
          v115 = v114 + 2;
          do
          {
            v116 = *(unsigned __int8 *)(v112 + v114);
            v112 += 4LL;
            v117 = *(unsigned __int8 *)(v115 - 1);
            v115 += 4;
            v113 = *(unsigned __int8 *)(*v24 + (v110 << 6));
            v111 |= v113 ^ *(unsigned __int8 *)(v115 - 4)
                  | v113 ^ *(unsigned __int8 *)(v115 - 3)
                  | v113 ^ v117
                  | v113 ^ v116;
          }
          while ( v112 < 0x40 );
          if ( !v111 )
            *(_DWORD *)(a1 + 4 * (v110 >> 5) + 816) |= 1 << (v110 & 0x1F);
        }
        v10 = (_BYTE **)a3;
        *(_DWORD *)a1 = 23;
LABEL_143:
        v118 = *(_QWORD *)(a1 + 384);
        v119 = *(_QWORD *)(a1 + 392);
        v120 = (24 << (v118 + 1)) + v119 + 16;
        v121 = v120;
        if ( (*(_BYTE *)(a1 + 772) & 0x20) != 0 )
        {
          if ( (unsigned int)v119 < 0x7FFFFFFC )
          {
            v122 = 0;
            for ( i = (((unsigned int)(2147483644 - v119) >> v118) + 4) >> 1; i; i >>= 1 )
              ++v122;
            v124 = (2 * v122 - 4) | ((((unsigned int)(2147483644 - v119) >> v118) + 4) >> (v122 - 1)) & 1;
            if ( v124 )
              v121 = v119 + (((1 << v118) - 1) | ((v124 - 1) << v118)) + 17;
            else
              v121 = v119 + 16;
          }
          else
          {
            v121 = -2147483636;
          }
          v120 = v119 + (62 << (v118 + 1)) + 16;
        }
        v125 = sub_1E5DD0F3980(4LL * *(_QWORD *)(a1 + 328), a1 + 400, a1 + 408, a1);
        v6 = a6;
        v12 = v125;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v125 != 1 )
        {
          v9 = a4;
          goto LABEL_21;
        }
        v126 = sub_1E5DD0F8880(a1, (int)a1 + 184, 256, 256, *(_QWORD *)(a1 + 776));
        v127 = sub_1E5DD0F8880(a1, (int)a1 + 208, 704, 704, *(_QWORD *)(a1 + 320));
        if ( (v126 & (unsigned __int8)(v127 & sub_1E5DD0F8880(a1, (int)a1 + 232, v120, v121, *(_QWORD *)(a1 + 400))) & 1) == 0 )
        {
          v165 = 4294967274LL;
          return sub_1E5DD0F7C40(a1, v165, v170 - *v7);
        }
        *(_QWORD *)a1 = 24;
LABEL_155:
        v128 = *(_DWORD *)(a1 + 4);
        if ( !v128 )
        {
          v130 = 184;
LABEL_161:
          v131 = (_QWORD *)(a1 + 2672);
          if ( *(_DWORD *)(a1 + 848) != 1 )
          {
            *v131 = *(_QWORD *)(v130 + a1 + 8);
            *(_DWORD *)(a1 + 2668) = 0;
            *(_DWORD *)(a1 + 848) = 1;
          }
          if ( *(_DWORD *)(a1 + 2668) < (int)*(unsigned __int16 *)(v130 + a1 + 20) )
          {
            while ( 1 )
            {
              v12 = sub_1E5DD0F5770(
                      *(unsigned __int16 *)(v130 + a1 + 16),
                      *(unsigned __int16 *)(v130 + a1 + 18),
                      *v131,
                      (unsigned int)&v172,
                      a1);
              if ( v12 != 1 )
                break;
              *(_QWORD *)(*(_QWORD *)(v130 + a1) + 8LL * *(int *)(a1 + 2668)) = *v131;
              v132 = v172;
              v133 = *(_DWORD *)(a1 + 2668) + 1;
              *(_DWORD *)(a1 + 2668) = v133;
              *v131 += 4 * v132;
              if ( v133 >= *(unsigned __int16 *)(v130 + a1 + 20) )
                goto LABEL_166;
            }
            v10 = (_BYTE **)a3;
            v24 = (_QWORD *)(a1 + 784);
            v9 = a4;
            goto LABEL_218;
          }
LABEL_166:
          v10 = (_BYTE **)a3;
          v24 = (_QWORD *)(a1 + 784);
          v6 = a6;
          v22 = 0x1E5DCC00000uLL;
          v14 = v173;
          v12 = 1;
          v9 = a4;
          v23 = 2147483660LL;
          *(_DWORD *)(a1 + 848) = 0;
          v134 = *(_DWORD *)(a1 + 4) + 1;
          *(_DWORD *)(a1 + 4) = v134;
          if ( v134 >= 3 )
          {
            *(_DWORD *)a1 = 25;
            v24 = (_QWORD *)(a1 + 784);
LABEL_168:
            v135 = *(_QWORD *)(a1 + 344);
            v136 = (unsigned __int8 *)(*v24 + (v135 << 6));
            *(_QWORD *)(a1 + 168) = v136;
            v137 = *(_QWORD *)(a1 + 184);
            *(_DWORD *)(a1 + 272) = (*(unsigned int *)(a1 + 4 * (v135 >> 5) + 816) >> (v135 & 0x1F)) & 1;
            v138 = *(_QWORD *)(v137 + 8LL * *v136);
            v139 = *(_QWORD *)(a1 + 792);
            *(_QWORD *)(a1 + 416) = v138;
            v140 = (unsigned __int64)(*(_BYTE *)(v139 + v135) & 3) << 9;
            *(_QWORD *)(a1 + 176) = *(_QWORD *)(a1 + 408);
            v141 = *(_QWORD **)(a1 + 208);
            *(_QWORD *)(a1 + 160) = (char *)&unk_1E5DD224B50 + v140;
            *(_QWORD *)(a1 + 152) = *v141;
            if ( !(unsigned int)sub_1E5DD0F33F0(a1) )
            {
              v9 = a4;
              v12 = -27;
              goto LABEL_218;
            }
            v142 = *(_QWORD *)(a1 + 384);
            v143 = a1 + 848;
            v144 = *(_QWORD *)(a1 + 392);
            v145 = *(unsigned __int16 *)(a1 + 250);
            v146 = 1;
            v147 = 0;
            v22 = 16;
            if ( v144 )
            {
              v148 = (_BYTE *)(a1 + 864);
              v23 = a1 + 1520;
              v149 = *(_QWORD *)(a1 + 392);
              v22 = v144 + 16;
              do
              {
                *v148 = 0;
                *(_QWORD *)v23 = &v148[-15 - v143];
                v23 += 8;
                ++v148;
                --v149;
              }
              while ( v149 );
            }
            for ( ; v22 < v145; v147 ^= 1uLL )
            {
              v150 = 0;
              if ( 1 << v142 )
              {
                v23 = a1 + 1392 + 8 * v22;
                do
                {
                  *(_BYTE *)(v22 + v143) = v146;
                  ++v22;
                  *(_QWORD *)v23 = v144 + ((((v147 + 2) << v146) - 4) << v142) + 1 + v150++;
                  v23 += 8;
                }
                while ( v150 < (unsigned int)(1 << v142) );
              }
              v146 += v147;
            }
            v7 = a2;
            v10 = (_BYTE **)a3;
            *(_DWORD *)a1 = 7;
LABEL_180:
            v151 = sub_1E5DD0F4C20(a1, v23, v22);
            v6 = a6;
            v12 = v151;
            v14 = v173;
            v9 = a4;
            v24 = (_QWORD *)(a1 + 784);
            v22 = 0x1E5DCC00000uLL;
            v23 = 2147483660LL;
            if ( v151 == 2 )
            {
              v12 = sub_1E5DD0F6C00(a1, 2147483660LL, 0x1E5DCC00000uLL);
              v24 = (_QWORD *)(a1 + 784);
              goto LABEL_218;
            }
          }
          continue;
        }
        v129 = v128 - 1;
        if ( !v129 )
        {
          v130 = 208;
          goto LABEL_161;
        }
        if ( v129 == 1 )
        {
          v130 = 232;
          goto LABEL_161;
        }
        v165 = 4294967265LL;
        return sub_1E5DD0F7C40(a1, v165, v170 - *v7);
      case 6:
        goto LABEL_126;
      case 7:
      case 8:
      case 9:
      case 0xA:
        goto LABEL_180;
      case 0xB:
        v90 = sub_1E5DD0F35A0(v9, v14, v6, a1);
        v6 = a6;
        v12 = v90;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v90 == 1 )
        {
          *(_DWORD *)a1 = 14;
          v22 = 0x1E5DCC00000uLL;
        }
        continue;
      case 0xC:
        v91 = sub_1E5DD0F7C90(a1, 2147483660LL, 0x1E5DCC00000uLL);
        v6 = a6;
        v12 = v91;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v91 == 1 )
        {
          *(_DWORD *)a1 = 14;
          v22 = 0x1E5DCC00000uLL;
        }
        continue;
      case 0xD:
      case 0xF:
      case 0x10:
        v152 = sub_1E5DD0F7E40(a1, (_DWORD)v9, (_DWORD)v14, (_DWORD)v6, 0);
        v6 = a6;
        v12 = v152;
        v14 = v173;
        v22 = 0x1E5DCC00000uLL;
        v23 = 2147483660LL;
        if ( v152 != 1 )
          continue;
        sub_1E5DD0F7E00(a1, 2147483660LL, 0x1E5DCC00000uLL);
        if ( *(_DWORD *)(a1 + 100) == 1 << ((*(_DWORD *)(a1 + 772) >> 6) & 0x3F) )
          *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 92);
        if ( *(_DWORD *)a1 == 15 )
        {
          v153 = *(_QWORD *)(a1 + 808);
          if ( v153 )
          {
            if ( *(_DWORD *)(v153 + 16) != *(_DWORD *)(v153 + 20) )
            {
              v154 = *(_DWORD *)(a1 + 88);
              v155 = sub_1E5DD0F34C0(a1, v154);
              v6 = a6;
              v22 = 0x1E5DCC00000uLL;
              v14 = v173;
              v23 = 2147483660LL;
              v156 = v155 + v154;
              v10 = (_BYTE **)a3;
              *(_DWORD *)(a1 + 88) = v156;
              if ( v156 >= *(_DWORD *)(a1 + 100) )
                continue;
            }
          }
          v157 = 14;
          if ( *(_DWORD *)(a1 + 132) )
            v157 = 7;
          *(_DWORD *)a1 = v157;
        }
        else if ( *(_DWORD *)a1 == 16 )
        {
          *(_DWORD *)a1 = 10;
        }
        else if ( *(_DWORD *)(a1 + 4) )
        {
          *(_DWORD *)a1 = 8;
        }
        else
        {
          v158 = 14;
          if ( *(_DWORD *)(a1 + 132) )
            v158 = 9;
          *(_DWORD *)a1 = v158;
        }
        goto LABEL_218;
      case 0xE:
        if ( *(int *)(a1 + 132) >= 0 )
        {
          sub_1E5DD0F8A10(a1, 2147483660LL, 0x1E5DCC00000uLL);
          if ( (*(_BYTE *)(a1 + 772) & 1) == 0 )
          {
            *(_DWORD *)a1 = 3;
            goto LABEL_218;
          }
          v159 = *(_QWORD *)(a1 + 16);
          v160 = 0;
          v161 = v159 & 7;
          if ( (v159 & 7) != 0 )
          {
            v162 = *(_QWORD *)(a1 + 8);
            v159 -= v161;
            v160 = v162 & qword_1E5DD201F50[v161];
            *(_QWORD *)(a1 + 16) = v159;
            *(_QWORD *)(a1 + 8) = v162 >> v161;
          }
          if ( v159 < 0x40 )
            *(_QWORD *)(a1 + 8) &= (1LL << v159) - 1;
          if ( v160 )
          {
            v12 = -15;
            goto LABEL_218;
          }
          if ( !*(_QWORD *)(a1 + 80) )
          {
            v163 = *(_QWORD *)(a1 + 24);
            if ( v159 >> 3 )
              v163 = *(_QWORD *)(a1 + 24) - (v159 >> 3);
            v164 = v159 - 8 * (v159 >> 3);
            *(_QWORD *)(a1 + 24) = v163;
            *(_QWORD *)(a1 + 16) = v164;
            if ( v164 < 0x40 )
              *(_QWORD *)(a1 + 8) &= (1LL << v164) - 1;
            *v7 = *(_QWORD *)(a1 + 40) - v163;
            *v10 = *(_BYTE **)(a1 + 24);
          }
          LODWORD(v6) = (_DWORD)a6;
          LODWORD(v14) = (_DWORD)v173;
          *(_DWORD *)a1 = 26;
LABEL_216:
          if ( *(_QWORD *)(a1 + 136) )
          {
            v12 = sub_1E5DD0F7E40(a1, (_DWORD)v9, (_DWORD)v14, (_DWORD)v6, 1);
            if ( v12 != 1 )
              goto LABEL_218;
          }
          goto LABEL_222;
        }
        v12 = -10;
        continue;
      case 0x11:
        goto LABEL_85;
      case 0x12:
        goto LABEL_86;
      case 0x13:
        goto LABEL_92;
      case 0x14:
        goto LABEL_94;
      case 0x15:
        goto LABEL_96;
      case 0x16:
        goto LABEL_134;
      case 0x17:
        goto LABEL_143;
      case 0x18:
        goto LABEL_155;
      case 0x19:
        goto LABEL_168;
      case 0x1A:
        goto LABEL_216;
      default:
        continue;
    }
  }
}

