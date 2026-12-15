// RVA 0x44C3A0  EA 0x1E5DD04C3A0  size 3378
// name sub_1E5DD04C3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04C3A0(__int64 a1)
{
  unsigned int v1; // eax
  int v2; // esi
  unsigned int v4; // ecx
  int v5; // ebp
  unsigned int v6; // edi
  unsigned int *v7; // r14
  unsigned int v8; // ecx
  int *v9; // r15
  int v10; // ecx
  __int16 v11; // ax
  char v12; // r9
  __int64 v13; // r8
  int v14; // r9d
  _BYTE *v15; // rcx
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // ecx
  int v19; // r9d
  int v20; // edx
  unsigned __int8 *v21; // rdx
  __int16 v22; // ax
  _BYTE *v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // dx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  __int16 v29; // ax
  unsigned int v30; // ecx
  __int64 v31; // rdi
  __int16 v32; // r15
  __int16 v33; // r12
  __int64 v34; // r10
  __int16 v35; // si
  unsigned __int8 *v36; // r11
  _BYTE *v37; // r10
  __int16 v38; // r14
  __int16 v39; // ax
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // r15
  __int64 v45; // r14
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rcx
  char v50; // r12
  __int64 v51; // rax
  unsigned __int8 v52; // di
  unsigned __int8 v53; // r11
  unsigned __int8 v54; // al
  unsigned int v55; // ebp
  char v56; // al
  __int64 v57; // rcx
  char v58; // al
  __int64 v59; // rcx
  char v60; // al
  __int64 v61; // rcx
  unsigned __int8 v62; // al
  __int64 v63; // rcx
  __int64 v64; // r13
  int v65; // eax
  _BYTE *v66; // rdi
  __int64 v67; // r14
  __int64 v68; // r15
  __int16 v69; // ax
  __int64 v70; // r10
  __int16 v71; // cx
  __int64 v72; // r11
  unsigned int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned __int16 v76; // r9
  char v77; // cl
  __int64 v78; // rdx
  __int64 v79; // rax
  char v80; // cl
  __int64 v81; // rax
  unsigned int v82; // esi
  int v83; // ebp
  int v84; // r14d
  __int16 v85; // ax
  __int16 v86; // cx
  __int16 v87; // ax
  __int16 v88; // ax
  __int64 v89; // rdx
  __int16 v90; // ax
  __int64 v91; // rdx
  __int16 v92; // ax
  __int64 v93; // rdx
  __int16 v94; // ax
  __int64 v95; // rdx
  __int64 v96; // r9
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rax
  char v100; // cl
  __int64 v101; // rax
  char v102; // cl
  __int64 v103; // rax
  __int64 result; // rax
  int v105; // eax
  __int64 v106; // rdx
  char v107; // r10
  _BYTE *v108; // rax
  __int64 v109; // r9
  int v110; // r10d
  __int64 v111; // r9
  _BYTE *v112; // rax
  int v113; // r8d
  unsigned int v114; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v115; // [rsp+78h] [rbp+10h]
  unsigned __int8 v116; // [rsp+80h] [rbp+18h]
  __int16 v117; // [rsp+88h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 1216);
  v2 = 0;
  v4 = *(_DWORD *)(a1 + 708);
  v5 = 0;
  v6 = 100000;
  if ( v1 )
  {
    if ( v4 )
    {
      if ( !(unsigned int)sub_1E5DD0485A0(&v114, v1, v4, 100000) || (unsigned int)sub_1E5DD047C30(v114) )
        v5 = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 708) = sub_1E5DD048630(v1);
    }
  }
  else if ( v4 )
  {
    *(_DWORD *)(a1 + 1216) = ((__int64 (*)(void))sub_1E5DD048630)();
  }
  else
  {
    *(_DWORD *)(a1 + 1216) = 100000;
    *(_DWORD *)(a1 + 708) = 100000;
  }
  *(_WORD *)(a1 + 1290) |= 1u;
  v7 = (unsigned int *)(a1 + 364);
  v8 = *(_DWORD *)(a1 + 364) | 0x2000;
  if ( !v5 )
    v8 = *(_DWORD *)(a1 + 364) & 0xFFFFDFFF;
  *v7 = v8;
  if ( (v8 & 0x40080) == 0x40000 )
  {
    *(_WORD *)(a1 + 640) = 0;
    *(_DWORD *)(a1 + 360) &= ~0x2000u;
    v9 = (int *)(a1 + 364);
    *v7 = v8 & 0xFD7FFEFF;
  }
  else
  {
    v9 = (int *)(a1 + 364);
  }
  if ( (unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 708)) )
  {
    v9 = (int *)(a1 + 364);
  }
  else
  {
    *v7 &= ~0x800000u;
    *(_DWORD *)(a1 + 360) &= ~0x2000u;
  }
  if ( (*v7 & 0x600000) != 0 )
    sub_1E5DD0469C0(a1);
  v10 = *v9;
  if ( (*v9 & 0x100) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 647) & 2) != 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( (*v9 & 0x4080) == 0x4080 )
  {
    v11 = *(_WORD *)(a1 + 670);
    if ( v11 == *(_WORD *)(a1 + 672) && v11 == *(_WORD *)(a1 + 674) )
    {
      *(_WORD *)(a1 + 676) = v11;
LABEL_27:
      *(_DWORD *)(a1 + 356) |= 0x800u;
    }
  }
LABEL_28:
  v12 = *(_BYTE *)(a1 + 647);
  v13 = *(unsigned __int16 *)(a1 + 640);
  if ( v12 == 3 )
  {
    v14 = 0;
    if ( (_WORD)v13 )
    {
      v15 = *(_BYTE **)(a1 + 776);
      v16 = 0;
      do
      {
        if ( *v15 != 0xFF )
        {
          if ( *v15 )
          {
            v13 = a1 + 640;
            goto LABEL_40;
          }
          v14 = 1;
        }
        ++v16;
        ++v15;
      }
      while ( v16 < (int)v13 );
      v17 = *(_DWORD *)(a1 + 364);
      v13 = a1 + 640;
      *(_DWORD *)(a1 + 360) &= ~0x2000u;
      v18 = v17 & 0xFF7FFFFF;
      *(_DWORD *)(a1 + 364) = v18;
      if ( v14 )
        goto LABEL_40;
    }
    else
    {
      *(_DWORD *)(a1 + 360) &= ~0x2000u;
      v13 = a1 + 640;
      v18 = v10 & 0xFF7FFFFF;
    }
    *(_DWORD *)(a1 + 364) = v18 & 0xFFFFFE7F;
LABEL_40:
    v19 = *(_DWORD *)(a1 + 364);
    v20 = v19;
    if ( (v19 & 0x1100) == 0x1100 )
    {
      v21 = (unsigned __int8 *)(*(_QWORD *)(a1 + 624) + 3LL * *(unsigned __int8 *)(a1 + 668));
      *(_WORD *)(a1 + 670) = *v21;
      *(_WORD *)(a1 + 672) = v21[1];
      v22 = v21[2];
      v20 = v19;
      *(_WORD *)(a1 + 674) = v22;
      if ( (v19 & 0x2080000) == 0x80000 )
      {
        if ( *(_WORD *)v13 )
        {
          v23 = *(_BYTE **)(a1 + 776);
          v24 = *(unsigned __int16 *)v13;
          do
          {
            *v23 = ~*v23;
            ++v23;
            --v24;
          }
          while ( v24 );
          v20 = *(_DWORD *)(a1 + 364);
        }
      }
    }
  }
  else
  {
    if ( (v12 & 4) == 0 )
    {
      *(_DWORD *)(a1 + 360) &= ~0x2000u;
      v10 &= ~0x800000u;
      *(_DWORD *)(a1 + 364) = v10;
      if ( !(_WORD)v13 )
      {
        v10 &= 0xFFFFFE7F;
        *(_DWORD *)(a1 + 364) = v10;
      }
    }
    v20 = v10;
    if ( (v10 & 0x1100) == 0x1100 && (v12 & 2) == 0 )
    {
      v25 = *(_WORD *)(a1 + 676);
      v13 = *(unsigned __int16 *)(a1 + 792);
      switch ( *(_BYTE *)(a1 + 648) )
      {
        case 1:
          v25 *= 255;
          v13 = (unsigned int)(255 * v13);
          break;
        case 2:
          v25 *= 85;
          v13 = (unsigned int)(85 * v13);
          break;
        case 4:
          v25 *= 17;
          v13 = (unsigned int)(17 * v13);
          break;
      }
      *(_WORD *)(a1 + 674) = v25;
      *(_WORD *)(a1 + 672) = v25;
      *(_WORD *)(a1 + 670) = v25;
      v20 = v10;
      if ( (v10 & 0x2000000) == 0 )
      {
        *(_WORD *)(a1 + 790) = v13;
        *(_WORD *)(a1 + 788) = v13;
        *(_WORD *)(a1 + 786) = v13;
      }
    }
  }
  if ( (v20 & 0x380) == 0x280 && *(_BYTE *)(a1 + 648) != 16 )
  {
    *(_WORD *)(a1 + 670) = (255 * ((unsigned int)*(unsigned __int16 *)(a1 + 670) + 129)) >> 16;
    v26 = *(unsigned __int16 *)(a1 + 674) + 129;
    *(_WORD *)(a1 + 672) = (255 * ((unsigned int)*(unsigned __int16 *)(a1 + 672) + 129)) >> 16;
    v27 = 255 * v26;
    v28 = *(unsigned __int16 *)(a1 + 676) + 129;
    *(_WORD *)(a1 + 674) = HIWORD(v27);
    *(_WORD *)(a1 + 676) = (unsigned int)(255 * v28) >> 16;
  }
  if ( (v20 & 0x4000400) != 0 && (v20 & 0x80u) != 0 && (v20 & 0x100) == 0 && *(_BYTE *)(a1 + 648) == 16 )
  {
    v13 = 257;
    *(_WORD *)(a1 + 670) *= 257;
    *(_WORD *)(a1 + 672) *= 257;
    *(_WORD *)(a1 + 674) *= 257;
    *(_WORD *)(a1 + 676) *= 257;
  }
  v29 = *(_WORD *)(a1 + 676);
  *(_QWORD *)(a1 + 678) = *(_QWORD *)(a1 + 668);
  *(_WORD *)(a1 + 686) = v29;
  if ( (v20 & 0x2000) != 0
    || (v20 & 0x600000) != 0
    && ((unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 1216))
     || (unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 708)))
    || *(char *)(a1 + 364) < 0
    && ((unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 1216))
     || (unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 708))
     || *(_BYTE *)(a1 + 660) == 3 && (unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 664)))
    || (*(_DWORD *)(a1 + 364) & 0x800000) != 0 && (unsigned int)sub_1E5DD047C30(*(unsigned int *)(a1 + 708)) )
  {
    sub_1E5DD045E70(a1, *(unsigned __int8 *)(a1 + 648), v13);
    v42 = *(_DWORD *)(a1 + 364);
    if ( (v42 & 0x80u) == 0 )
    {
      v30 = *(_DWORD *)(a1 + 364);
      if ( *(_BYTE *)(a1 + 647) == 3 && ((v42 & 0x1000) == 0 || (v42 & 0x600000) == 0) )
      {
        v96 = *(unsigned __int16 *)(a1 + 632);
        if ( *(_WORD *)(a1 + 632) )
        {
          v97 = *(_QWORD *)(a1 + 712);
          v98 = *(_QWORD *)(a1 + 624) + 2LL;
          do
          {
            v99 = *(unsigned __int8 *)(v98 - 2);
            v98 += 3;
            v100 = *(_BYTE *)(v99 + v97);
            v101 = *(unsigned __int8 *)(v98 - 4);
            *(_BYTE *)(v98 - 5) = v100;
            v102 = *(_BYTE *)(v101 + v97);
            v103 = *(unsigned __int8 *)(v98 - 3);
            *(_BYTE *)(v98 - 4) = v102;
            *(_BYTE *)(v98 - 3) = *(_BYTE *)(v103 + v97);
            --v96;
          }
          while ( v96 );
        }
        v30 = *(_DWORD *)(a1 + 364) & 0xFFFFDFFF;
        goto LABEL_142;
      }
      goto LABEL_143;
    }
    if ( (v42 & 0x600000) != 0 )
      sub_1E5DD045270(a1, "libpng does not support gamma+background+rgb_to_gray");
    v43 = *(unsigned __int8 *)(a1 + 660);
    if ( *(_BYTE *)(a1 + 647) != 3 )
    {
      switch ( v43 )
      {
        case 1:
          v82 = *(_DWORD *)(a1 + 708);
          break;
        case 2:
          v82 = sub_1E5DD048630(*(unsigned int *)(a1 + 1216));
          v6 = sub_1E5DD048680(*(unsigned int *)(a1 + 1216), *(unsigned int *)(a1 + 708));
          break;
        case 3:
          v82 = sub_1E5DD048630(*(unsigned int *)(a1 + 664));
          v6 = sub_1E5DD048680(*(unsigned int *)(a1 + 664), *(unsigned int *)(a1 + 708));
          break;
        default:
          sub_1E5DD044CD0(a1, "invalid background gamma type");
      }
      v83 = sub_1E5DD047C30(v82);
      v84 = sub_1E5DD047C30(v6);
      if ( v83 )
        *(_WORD *)(a1 + 686) = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 676), v82);
      if ( v84 )
        *(_WORD *)(a1 + 676) = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 676), v6);
      v85 = *(_WORD *)(a1 + 670);
      if ( v85 == *(_WORD *)(a1 + 672) && v85 == *(_WORD *)(a1 + 674) && (v86 = *(_WORD *)(a1 + 676), v85 == v86) )
      {
        v87 = *(_WORD *)(a1 + 686);
        *(_WORD *)(a1 + 674) = v86;
        *(_WORD *)(a1 + 672) = v86;
        *(_WORD *)(a1 + 670) = v86;
        v30 = *(_DWORD *)(a1 + 364);
        *(_WORD *)(a1 + 684) = v87;
        *(_WORD *)(a1 + 682) = v87;
        *(_WORD *)(a1 + 680) = v87;
        *(_BYTE *)(a1 + 660) = 1;
      }
      else
      {
        if ( v83 )
        {
          v88 = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 670), v82);
          v89 = *(unsigned __int16 *)(a1 + 672);
          *(_WORD *)(a1 + 680) = v88;
          v90 = sub_1E5DD047B80(a1, v89, v82);
          v91 = *(unsigned __int16 *)(a1 + 674);
          *(_WORD *)(a1 + 682) = v90;
          *(_WORD *)(a1 + 684) = sub_1E5DD047B80(a1, v91, v82);
        }
        if ( v84 )
        {
          v92 = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 670), v6);
          v93 = *(unsigned __int16 *)(a1 + 672);
          *(_WORD *)(a1 + 670) = v92;
          v94 = sub_1E5DD047B80(a1, v93, v6);
          v95 = *(unsigned __int16 *)(a1 + 674);
          *(_WORD *)(a1 + 672) = v94;
          *(_WORD *)(a1 + 674) = sub_1E5DD047B80(a1, v95, v6);
        }
        v30 = *(_DWORD *)(a1 + 364);
        *(_BYTE *)(a1 + 660) = 1;
      }
      goto LABEL_143;
    }
    v44 = *(_QWORD *)(a1 + 624);
    v45 = *(unsigned __int16 *)(a1 + 632);
    if ( (_BYTE)v43 == 2 )
    {
      v46 = *(_QWORD *)(a1 + 712);
      v47 = *(unsigned __int16 *)(a1 + 670);
      v48 = *(unsigned __int16 *)(a1 + 672);
      v49 = *(unsigned __int16 *)(a1 + 674);
      LOBYTE(v117) = *(_BYTE *)(v46 + v47);
      v50 = *(_BYTE *)(v49 + v46);
      HIBYTE(v117) = *(_BYTE *)(v48 + v46);
      v51 = *(_QWORD *)(a1 + 736);
      v52 = *(_BYTE *)(v51 + v48);
      v53 = *(_BYTE *)(v51 + v47);
      v54 = *(_BYTE *)(v51 + v49);
      v115 = v52;
    }
    else
    {
      if ( v43 == 1 )
      {
        v55 = *(_DWORD *)(a1 + 708);
      }
      else if ( v43 == 3 )
      {
        v55 = sub_1E5DD048630(*(unsigned int *)(a1 + 664));
        v6 = sub_1E5DD048680(*(unsigned int *)(a1 + 664), *(unsigned int *)(a1 + 708));
      }
      else
      {
        v55 = 100000;
      }
      if ( (unsigned int)sub_1E5DD047C30(v6) )
      {
        v56 = sub_1E5DD047B20(*(unsigned __int16 *)(a1 + 670), v6);
        v57 = *(unsigned __int16 *)(a1 + 672);
        LOBYTE(v117) = v56;
        v58 = sub_1E5DD047B20(v57, v6);
        v59 = *(unsigned __int16 *)(a1 + 674);
        HIBYTE(v117) = v58;
        v50 = sub_1E5DD047B20(v59, v6);
      }
      else
      {
        v50 = *(_BYTE *)(a1 + 674);
        LOBYTE(v117) = *(_BYTE *)(a1 + 670);
        HIBYTE(v117) = *(_BYTE *)(a1 + 672);
      }
      if ( (unsigned int)sub_1E5DD047C30(v55) )
      {
        v60 = sub_1E5DD047B20(*(unsigned __int16 *)(a1 + 670), v55);
        v61 = *(unsigned __int16 *)(a1 + 672);
        LOBYTE(v114) = v60;
        v62 = sub_1E5DD047B20(v61, v55);
        v63 = *(unsigned __int16 *)(a1 + 674);
        v115 = v62;
        v54 = sub_1E5DD047B20(v63, v55);
        v53 = v114;
LABEL_105:
        v116 = v54;
        v64 = v45;
        if ( !v45 )
        {
LABEL_115:
          v30 = *(_DWORD *)(a1 + 364) & 0xFFFFDF7F;
LABEL_142:
          *(_DWORD *)(a1 + 364) = v30;
          goto LABEL_143;
        }
        v65 = *(unsigned __int16 *)(a1 + 640);
        v66 = (_BYTE *)(v44 + 2);
        v67 = 0;
        while ( v2 < v65 )
        {
          v68 = *(_QWORD *)(a1 + 776);
          v69 = *(unsigned __int8 *)(v68 + v67);
          if ( (_BYTE)v69 == 0xFF )
            break;
          if ( (_BYTE)v69 )
          {
            v70 = *(_QWORD *)(a1 + 736);
            v71 = v53;
            v72 = *(_QWORD *)(a1 + 728);
            v73 = (unsigned __int16)(v71 * (255 - v69)
                                   + v69 * *(unsigned __int8 *)((unsigned __int8)*(v66 - 2) + v70)
                                   + 128);
            LOBYTE(v71) = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v73 + (v73 >> 8)) >> 8) + v72);
            v74 = (unsigned __int8)*(v66 - 1);
            *(v66 - 2) = v71;
            LODWORD(v74) = (unsigned __int16)(v115 * (255 - *(unsigned __int8 *)(v68 + v67))
                                            + *(unsigned __int8 *)(v68 + v67) * *(unsigned __int8 *)(v74 + v70)
                                            + 128);
            LOBYTE(v71) = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v74 + ((unsigned int)v74 >> 8)) >> 8) + v72);
            v75 = (unsigned __int8)*v66;
            *(v66 - 1) = v71;
            v76 = v116 * (255 - *(unsigned __int8 *)(v68 + v67))
                + *(unsigned __int8 *)(v68 + v67) * *(unsigned __int8 *)(v75 + v70)
                + 128;
            v77 = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v76 + HIBYTE(v76)) >> 8) + v72);
LABEL_113:
            *v66 = v77;
            goto LABEL_114;
          }
          *((_WORD *)v66 - 1) = v117;
          *v66 = v50;
LABEL_114:
          v65 = *(unsigned __int16 *)(a1 + 640);
          ++v2;
          v53 = v114;
          ++v67;
          v66 += 3;
          if ( v67 >= v64 )
            goto LABEL_115;
        }
        v78 = *(_QWORD *)(a1 + 712);
        v79 = (unsigned __int8)*(v66 - 1);
        *(v66 - 2) = *(_BYTE *)((unsigned __int8)*(v66 - 2) + v78);
        v80 = *(_BYTE *)(v79 + v78);
        v81 = (unsigned __int8)*v66;
        *(v66 - 1) = v80;
        v77 = *(_BYTE *)(v81 + v78);
        goto LABEL_113;
      }
      v53 = *(_BYTE *)(a1 + 670);
      v115 = *(_BYTE *)(a1 + 672);
      v54 = *(_BYTE *)(a1 + 674);
    }
    LOBYTE(v114) = v53;
    goto LABEL_105;
  }
  v30 = *(_DWORD *)(a1 + 364);
  if ( (v30 & 0x80u) != 0 && *(_BYTE *)(a1 + 647) == 3 )
  {
    v31 = *(unsigned __int16 *)(a1 + 640);
    v32 = *(unsigned __int8 *)(a1 + 670);
    v33 = *(unsigned __int8 *)(a1 + 672);
    v34 = *(_QWORD *)(a1 + 624);
    v35 = *(unsigned __int8 *)(a1 + 674);
    LOBYTE(v114) = *(_BYTE *)(a1 + 670);
    BYTE1(v114) = v33;
    if ( v31 )
    {
      v36 = *(unsigned __int8 **)(a1 + 776);
      v37 = (_BYTE *)(v34 + 2);
      v38 = v114;
      do
      {
        v39 = *v36;
        if ( (_BYTE)v39 )
        {
          if ( (_BYTE)v39 != 0xFF )
          {
            v40 = (unsigned __int16)(v39 * (unsigned __int8)*(v37 - 2) + v32 * (255 - v39) + 128);
            *(v37 - 2) = (unsigned __int16)(v40 + (v40 >> 8)) >> 8;
            *(v37 - 1) = (unsigned __int16)(*v36 * (unsigned __int8)*(v37 - 1)
                                          + v33 * (255 - *v36)
                                          + 128
                                          + ((unsigned __int16)(*v36 * (unsigned __int8)*(v37 - 1)
                                                              + v33 * (255 - *v36)
                                                              + 128) >> 8)) >> 8;
            v41 = (unsigned __int16)(*v36 * (unsigned __int8)*v37 + v35 * (255 - *v36) + 128);
            *v37 = (unsigned __int16)(v41 + (v41 >> 8)) >> 8;
          }
        }
        else
        {
          *((_WORD *)v37 - 1) = v38;
          *v37 = v35;
        }
        ++v36;
        v37 += 3;
        --v31;
      }
      while ( v31 );
    }
    v30 = *(_DWORD *)(a1 + 364) & 0xFFFFFF7F;
    goto LABEL_142;
  }
LABEL_143:
  result = v30 & 0x1008;
  if ( (_DWORD)result == 8 && *(_BYTE *)(a1 + 647) == 3 )
  {
    v105 = *(unsigned __int8 *)(a1 + 760);
    v106 = *(unsigned __int16 *)(a1 + 632);
    *(_DWORD *)(a1 + 364) = v30 & 0xFFFFFFF7;
    v107 = 8 - v105;
    if ( (unsigned int)(8 - v105 - 1) <= 6 && v106 )
    {
      v108 = *(_BYTE **)(a1 + 624);
      v109 = (unsigned int)v106;
      do
      {
        *v108 >>= v107;
        v108 += 3;
        --v109;
      }
      while ( v109 );
    }
    v110 = 8 - *(unsigned __int8 *)(a1 + 761);
    if ( (unsigned int)(v110 - 1) <= 6 && v106 )
    {
      v111 = v106;
      v112 = (_BYTE *)(*(_QWORD *)(a1 + 624) + 1LL);
      do
      {
        *v112 >>= v110;
        v112 += 3;
        --v111;
      }
      while ( v111 );
    }
    v113 = 8 - *(unsigned __int8 *)(a1 + 762);
    result = (unsigned int)(v113 - 1);
    if ( (unsigned int)result <= 6 && v106 )
    {
      result = *(_QWORD *)(a1 + 624) + 2LL;
      do
      {
        *(_BYTE *)result >>= v113;
        result += 3;
        --v106;
      }
      while ( v106 );
    }
  }
  return result;
}

