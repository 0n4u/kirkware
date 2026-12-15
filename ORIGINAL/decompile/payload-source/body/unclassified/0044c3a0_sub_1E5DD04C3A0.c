// RVA 0x44c3a0  size 3378 B  kind function
// class -
// symbol sub_1E5DD04C3A0  category unclassified
// body is Hex-Rays output, unmodified: 0044c3a0.c
// RVA 0x44C3A0  EA 0x1E5DD04C3A0  size 3378
// name sub_1E5DD04C3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04C3A0(__int64 a1)
{
  int v1; // eax
  int v2; // esi
  int v4; // ecx
  int v5; // ebp
  int v6; // edi
  unsigned int *v7; // r14
  unsigned int v8; // ecx
  int *v9; // r15
  int v10; // ecx
  __int16 v11; // ax
  char v12; // r9
  int v13; // r8d
  int v14; // r9d
  _BYTE *v15; // rcx
  int i; // edx
  int v17; // ecx
  _WORD *v18; // r8
  unsigned int v19; // ecx
  int v20; // r9d
  int v21; // edx
  unsigned __int8 *v22; // rdx
  __int16 v23; // ax
  _BYTE *v24; // rcx
  __int64 v25; // rdx
  __int16 v26; // dx
  __int16 v27; // r8
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  __int16 v31; // ax
  unsigned int v32; // ecx
  __int64 v33; // rdi
  __int16 v34; // r15
  __int16 v35; // r12
  __int64 v36; // r10
  __int16 v37; // si
  unsigned __int8 *v38; // r11
  _BYTE *v39; // r10
  __int16 v40; // r14
  __int16 v41; // ax
  unsigned int v42; // eax
  unsigned int v43; // eax
  int v44; // eax
  int v45; // eax
  __int64 v46; // r15
  __int64 v47; // r14
  __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  char v52; // r12
  __int64 v53; // rax
  unsigned __int8 v54; // di
  unsigned __int8 v55; // r11
  unsigned __int8 v56; // al
  int v57; // ebp
  char v58; // al
  __int64 v59; // rcx
  char v60; // al
  __int64 v61; // rcx
  char v62; // al
  __int64 v63; // rcx
  unsigned __int8 v64; // al
  __int64 v65; // rcx
  __int64 v66; // r13
  int v67; // eax
  _BYTE *v68; // rdi
  __int64 v69; // r14
  __int64 v70; // r15
  __int16 v71; // ax
  __int64 v72; // r10
  __int16 v73; // cx
  __int64 v74; // r11
  unsigned int v75; // eax
  __int64 v76; // rax
  __int64 v77; // rax
  unsigned __int16 v78; // r9
  char v79; // cl
  __int64 v80; // rdx
  __int64 v81; // rax
  char v82; // cl
  __int64 v83; // rax
  int v84; // esi
  BOOL v85; // ebp
  BOOL v86; // r14d
  __int16 v87; // ax
  __int16 v88; // cx
  __int16 v89; // ax
  __int16 v90; // ax
  int v91; // edx
  __int16 v92; // ax
  int v93; // edx
  __int16 v94; // ax
  int v95; // edx
  __int16 v96; // ax
  int v97; // edx
  __int64 v98; // r9
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // rax
  char v102; // cl
  __int64 v103; // rax
  char v104; // cl
  __int64 v105; // rax
  __int64 result; // rax
  int v107; // eax
  __int64 v108; // rdx
  char v109; // r10
  _BYTE *v110; // rax
  __int64 v111; // r9
  int v112; // r10d
  __int64 v113; // r9
  _BYTE *v114; // rax
  int v115; // r8d
  int v116; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v117; // [rsp+78h] [rbp+10h]
  unsigned __int8 v118; // [rsp+80h] [rbp+18h]
  __int16 v119; // [rsp+88h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 1216);
  v2 = 0;
  v4 = *(_DWORD *)(a1 + 708);
  v5 = 0;
  v6 = 100000;
  if ( v1 )
  {
    if ( v4 )
    {
      if ( !(unsigned int)sub_1E5DD0485A0(&v116, v1, v4, 100000) || sub_1E5DD047C30(v116) )
        v5 = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 708) = sub_1E5DD048630();
    }
  }
  else if ( v4 )
  {
    *(_DWORD *)(a1 + 1216) = sub_1E5DD048630();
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
  if ( sub_1E5DD047C30(*(_DWORD *)(a1 + 708)) )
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
      for ( i = 0; i < v13; ++i )
      {
        if ( *v15 != 0xFF )
        {
          if ( *v15 )
          {
            v18 = (_WORD *)(a1 + 640);
            goto LABEL_40;
          }
          v14 = 1;
        }
        ++v15;
      }
      v17 = *(_DWORD *)(a1 + 364);
      v18 = (_WORD *)(a1 + 640);
      *(_DWORD *)(a1 + 360) &= ~0x2000u;
      v19 = v17 & 0xFF7FFFFF;
      *(_DWORD *)(a1 + 364) = v19;
      if ( v14 )
        goto LABEL_40;
    }
    else
    {
      *(_DWORD *)(a1 + 360) &= ~0x2000u;
      v18 = (_WORD *)(a1 + 640);
      v19 = v10 & 0xFF7FFFFF;
    }
    *(_DWORD *)(a1 + 364) = v19 & 0xFFFFFE7F;
LABEL_40:
    v20 = *(_DWORD *)(a1 + 364);
    v21 = v20;
    if ( (v20 & 0x1100) == 0x1100 )
    {
      v22 = (unsigned __int8 *)(*(_QWORD *)(a1 + 624) + 3LL * *(unsigned __int8 *)(a1 + 668));
      *(_WORD *)(a1 + 670) = *v22;
      *(_WORD *)(a1 + 672) = v22[1];
      v23 = v22[2];
      v21 = v20;
      *(_WORD *)(a1 + 674) = v23;
      if ( (v20 & 0x2080000) == 0x80000 )
      {
        if ( *v18 )
        {
          v24 = *(_BYTE **)(a1 + 776);
          v25 = (unsigned __int16)*v18;
          do
          {
            *v24 = ~*v24;
            ++v24;
            --v25;
          }
          while ( v25 );
          v21 = *(_DWORD *)(a1 + 364);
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
    v21 = v10;
    if ( (v10 & 0x1100) == 0x1100 && (v12 & 2) == 0 )
    {
      v26 = *(_WORD *)(a1 + 676);
      v27 = *(_WORD *)(a1 + 792);
      switch ( *(_BYTE *)(a1 + 648) )
      {
        case 1:
          v26 *= 255;
          v27 *= 255;
          break;
        case 2:
          v26 *= 85;
          v27 *= 85;
          break;
        case 4:
          v26 *= 17;
          v27 *= 17;
          break;
      }
      *(_WORD *)(a1 + 674) = v26;
      *(_WORD *)(a1 + 672) = v26;
      *(_WORD *)(a1 + 670) = v26;
      v21 = v10;
      if ( (v10 & 0x2000000) == 0 )
      {
        *(_WORD *)(a1 + 790) = v27;
        *(_WORD *)(a1 + 788) = v27;
        *(_WORD *)(a1 + 786) = v27;
      }
    }
  }
  if ( (v21 & 0x380) == 0x280 && *(_BYTE *)(a1 + 648) != 16 )
  {
    *(_WORD *)(a1 + 670) = (255 * ((unsigned int)*(unsigned __int16 *)(a1 + 670) + 129)) >> 16;
    v28 = *(unsigned __int16 *)(a1 + 674) + 129;
    *(_WORD *)(a1 + 672) = (255 * ((unsigned int)*(unsigned __int16 *)(a1 + 672) + 129)) >> 16;
    v29 = 255 * v28;
    v30 = *(unsigned __int16 *)(a1 + 676) + 129;
    *(_WORD *)(a1 + 674) = HIWORD(v29);
    *(_WORD *)(a1 + 676) = (unsigned int)(255 * v30) >> 16;
  }
  if ( (v21 & 0x4000400) != 0 && (v21 & 0x80u) != 0 && (v21 & 0x100) == 0 && *(_BYTE *)(a1 + 648) == 16 )
  {
    *(_WORD *)(a1 + 670) *= 257;
    *(_WORD *)(a1 + 672) *= 257;
    *(_WORD *)(a1 + 674) *= 257;
    *(_WORD *)(a1 + 676) *= 257;
  }
  v31 = *(_WORD *)(a1 + 676);
  *(_QWORD *)(a1 + 678) = *(_QWORD *)(a1 + 668);
  *(_WORD *)(a1 + 686) = v31;
  if ( (v21 & 0x2000) != 0
    || (v21 & 0x600000) != 0 && (sub_1E5DD047C30(*(_DWORD *)(a1 + 1216)) || sub_1E5DD047C30(*(_DWORD *)(a1 + 708)))
    || *(char *)(a1 + 364) < 0
    && (sub_1E5DD047C30(*(_DWORD *)(a1 + 1216))
     || sub_1E5DD047C30(*(_DWORD *)(a1 + 708))
     || *(_BYTE *)(a1 + 660) == 3 && sub_1E5DD047C30(*(_DWORD *)(a1 + 664)))
    || (*(_DWORD *)(a1 + 364) & 0x800000) != 0 && sub_1E5DD047C30(*(_DWORD *)(a1 + 708)) )
  {
    sub_1E5DD045E70(a1, *(unsigned __int8 *)(a1 + 648));
    v44 = *(_DWORD *)(a1 + 364);
    if ( (v44 & 0x80u) == 0 )
    {
      v32 = *(_DWORD *)(a1 + 364);
      if ( *(_BYTE *)(a1 + 647) == 3 && ((v44 & 0x1000) == 0 || (v44 & 0x600000) == 0) )
      {
        v98 = *(unsigned __int16 *)(a1 + 632);
        if ( *(_WORD *)(a1 + 632) )
        {
          v99 = *(_QWORD *)(a1 + 712);
          v100 = *(_QWORD *)(a1 + 624) + 2LL;
          do
          {
            v101 = *(unsigned __int8 *)(v100 - 2);
            v100 += 3;
            v102 = *(_BYTE *)(v101 + v99);
            v103 = *(unsigned __int8 *)(v100 - 4);
            *(_BYTE *)(v100 - 5) = v102;
            v104 = *(_BYTE *)(v103 + v99);
            v105 = *(unsigned __int8 *)(v100 - 3);
            *(_BYTE *)(v100 - 4) = v104;
            *(_BYTE *)(v100 - 3) = *(_BYTE *)(v105 + v99);
            --v98;
          }
          while ( v98 );
        }
        v32 = *(_DWORD *)(a1 + 364) & 0xFFFFDFFF;
        goto LABEL_142;
      }
      goto LABEL_143;
    }
    if ( (v44 & 0x600000) != 0 )
      sub_1E5DD045270(a1, "libpng does not support gamma+background+rgb_to_gray");
    v45 = *(unsigned __int8 *)(a1 + 660);
    if ( *(_BYTE *)(a1 + 647) != 3 )
    {
      switch ( v45 )
      {
        case 1:
          v84 = *(_DWORD *)(a1 + 708);
          break;
        case 2:
          v84 = sub_1E5DD048630();
          v6 = sub_1E5DD048680(*(_DWORD *)(a1 + 1216), *(_DWORD *)(a1 + 708));
          break;
        case 3:
          v84 = sub_1E5DD048630();
          v6 = sub_1E5DD048680(*(_DWORD *)(a1 + 664), *(_DWORD *)(a1 + 708));
          break;
        default:
          sub_1E5DD044CD0(a1, "invalid background gamma type");
      }
      v85 = sub_1E5DD047C30(v84);
      v86 = sub_1E5DD047C30(v6);
      if ( v85 )
        *(_WORD *)(a1 + 686) = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 676));
      if ( v86 )
        *(_WORD *)(a1 + 676) = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 676));
      v87 = *(_WORD *)(a1 + 670);
      if ( v87 == *(_WORD *)(a1 + 672) && v87 == *(_WORD *)(a1 + 674) && (v88 = *(_WORD *)(a1 + 676), v87 == v88) )
      {
        v89 = *(_WORD *)(a1 + 686);
        *(_WORD *)(a1 + 674) = v88;
        *(_WORD *)(a1 + 672) = v88;
        *(_WORD *)(a1 + 670) = v88;
        v32 = *(_DWORD *)(a1 + 364);
        *(_WORD *)(a1 + 684) = v89;
        *(_WORD *)(a1 + 682) = v89;
        *(_WORD *)(a1 + 680) = v89;
        *(_BYTE *)(a1 + 660) = 1;
      }
      else
      {
        if ( v85 )
        {
          v90 = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 670));
          v91 = *(unsigned __int16 *)(a1 + 672);
          *(_WORD *)(a1 + 680) = v90;
          v92 = sub_1E5DD047B80(a1, v91);
          v93 = *(unsigned __int16 *)(a1 + 674);
          *(_WORD *)(a1 + 682) = v92;
          *(_WORD *)(a1 + 684) = sub_1E5DD047B80(a1, v93);
        }
        if ( v86 )
        {
          v94 = sub_1E5DD047B80(a1, *(unsigned __int16 *)(a1 + 670));
          v95 = *(unsigned __int16 *)(a1 + 672);
          *(_WORD *)(a1 + 670) = v94;
          v96 = sub_1E5DD047B80(a1, v95);
          v97 = *(unsigned __int16 *)(a1 + 674);
          *(_WORD *)(a1 + 672) = v96;
          *(_WORD *)(a1 + 674) = sub_1E5DD047B80(a1, v97);
        }
        v32 = *(_DWORD *)(a1 + 364);
        *(_BYTE *)(a1 + 660) = 1;
      }
      goto LABEL_143;
    }
    v46 = *(_QWORD *)(a1 + 624);
    v47 = *(unsigned __int16 *)(a1 + 632);
    if ( (_BYTE)v45 == 2 )
    {
      v48 = *(_QWORD *)(a1 + 712);
      v49 = *(unsigned __int16 *)(a1 + 670);
      v50 = *(unsigned __int16 *)(a1 + 672);
      v51 = *(unsigned __int16 *)(a1 + 674);
      LOBYTE(v119) = *(_BYTE *)(v48 + v49);
      v52 = *(_BYTE *)(v51 + v48);
      HIBYTE(v119) = *(_BYTE *)(v50 + v48);
      v53 = *(_QWORD *)(a1 + 736);
      v54 = *(_BYTE *)(v53 + v50);
      v55 = *(_BYTE *)(v53 + v49);
      v56 = *(_BYTE *)(v53 + v51);
      v117 = v54;
    }
    else
    {
      if ( v45 == 1 )
      {
        v57 = *(_DWORD *)(a1 + 708);
      }
      else if ( v45 == 3 )
      {
        v57 = sub_1E5DD048630();
        v6 = sub_1E5DD048680(*(_DWORD *)(a1 + 664), *(_DWORD *)(a1 + 708));
      }
      else
      {
        v57 = 100000;
      }
      if ( sub_1E5DD047C30(v6) )
      {
        v58 = sub_1E5DD047B20(*(unsigned __int16 *)(a1 + 670));
        v59 = *(unsigned __int16 *)(a1 + 672);
        LOBYTE(v119) = v58;
        v60 = sub_1E5DD047B20(v59);
        v61 = *(unsigned __int16 *)(a1 + 674);
        HIBYTE(v119) = v60;
        v52 = sub_1E5DD047B20(v61);
      }
      else
      {
        v52 = *(_BYTE *)(a1 + 674);
        LOBYTE(v119) = *(_BYTE *)(a1 + 670);
        HIBYTE(v119) = *(_BYTE *)(a1 + 672);
      }
      if ( sub_1E5DD047C30(v57) )
      {
        v62 = sub_1E5DD047B20(*(unsigned __int16 *)(a1 + 670));
        v63 = *(unsigned __int16 *)(a1 + 672);
        LOBYTE(v116) = v62;
        v64 = sub_1E5DD047B20(v63);
        v65 = *(unsigned __int16 *)(a1 + 674);
        v117 = v64;
        v56 = sub_1E5DD047B20(v65);
        v55 = v116;
LABEL_105:
        v118 = v56;
        v66 = v47;
        if ( !v47 )
        {
LABEL_115:
          v32 = *(_DWORD *)(a1 + 364) & 0xFFFFDF7F;
LABEL_142:
          *(_DWORD *)(a1 + 364) = v32;
          goto LABEL_143;
        }
        v67 = *(unsigned __int16 *)(a1 + 640);
        v68 = (_BYTE *)(v46 + 2);
        v69 = 0;
        while ( v2 < v67 )
        {
          v70 = *(_QWORD *)(a1 + 776);
          v71 = *(unsigned __int8 *)(v70 + v69);
          if ( (_BYTE)v71 == 0xFF )
            break;
          if ( (_BYTE)v71 )
          {
            v72 = *(_QWORD *)(a1 + 736);
            v73 = v55;
            v74 = *(_QWORD *)(a1 + 728);
            v75 = (unsigned __int16)(v73 * (255 - v71)
                                   + v71 * *(unsigned __int8 *)((unsigned __int8)*(v68 - 2) + v72)
                                   + 128);
            LOBYTE(v73) = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v75 + (v75 >> 8)) >> 8) + v74);
            v76 = (unsigned __int8)*(v68 - 1);
            *(v68 - 2) = v73;
            LODWORD(v76) = (unsigned __int16)(v117 * (255 - *(unsigned __int8 *)(v70 + v69))
                                            + *(unsigned __int8 *)(v70 + v69) * *(unsigned __int8 *)(v76 + v72)
                                            + 128);
            LOBYTE(v73) = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v76 + ((unsigned int)v76 >> 8)) >> 8) + v74);
            v77 = (unsigned __int8)*v68;
            *(v68 - 1) = v73;
            v78 = v118 * (255 - *(unsigned __int8 *)(v70 + v69))
                + *(unsigned __int8 *)(v70 + v69) * *(unsigned __int8 *)(v77 + v72)
                + 128;
            v79 = *(_BYTE *)((unsigned __int8)((unsigned __int16)(v78 + HIBYTE(v78)) >> 8) + v74);
LABEL_113:
            *v68 = v79;
            goto LABEL_114;
          }
          *((_WORD *)v68 - 1) = v119;
          *v68 = v52;
LABEL_114:
          v67 = *(unsigned __int16 *)(a1 + 640);
          ++v2;
          v55 = v116;
          ++v69;
          v68 += 3;
          if ( v69 >= v66 )
            goto LABEL_115;
        }
        v80 = *(_QWORD *)(a1 + 712);
        v81 = (unsigned __int8)*(v68 - 1);
        *(v68 - 2) = *(_BYTE *)((unsigned __int8)*(v68 - 2) + v80);
        v82 = *(_BYTE *)(v81 + v80);
        v83 = (unsigned __int8)*v68;
        *(v68 - 1) = v82;
        v79 = *(_BYTE *)(v83 + v80);
        goto LABEL_113;
      }
      v55 = *(_BYTE *)(a1 + 670);
      v117 = *(_BYTE *)(a1 + 672);
      v56 = *(_BYTE *)(a1 + 674);
    }
    LOBYTE(v116) = v55;
    goto LABEL_105;
  }
  v32 = *(_DWORD *)(a1 + 364);
  if ( (v32 & 0x80u) != 0 && *(_BYTE *)(a1 + 647) == 3 )
  {
    v33 = *(unsigned __int16 *)(a1 + 640);
    v34 = *(unsigned __int8 *)(a1 + 670);
    v35 = *(unsigned __int8 *)(a1 + 672);
    v36 = *(_QWORD *)(a1 + 624);
    v37 = *(unsigned __int8 *)(a1 + 674);
    LOBYTE(v116) = *(_BYTE *)(a1 + 670);
    BYTE1(v116) = v35;
    if ( v33 )
    {
      v38 = *(unsigned __int8 **)(a1 + 776);
      v39 = (_BYTE *)(v36 + 2);
      v40 = v116;
      do
      {
        v41 = *v38;
        if ( (_BYTE)v41 )
        {
          if ( (_BYTE)v41 != 0xFF )
          {
            v42 = (unsigned __int16)(v41 * (unsigned __int8)*(v39 - 2) + v34 * (255 - v41) + 128);
            *(v39 - 2) = (unsigned __int16)(v42 + (v42 >> 8)) >> 8;
            *(v39 - 1) = (unsigned __int16)(*v38 * (unsigned __int8)*(v39 - 1)
                                          + v35 * (255 - *v38)
                                          + 128
                                          + ((unsigned __int16)(*v38 * (unsigned __int8)*(v39 - 1)
                                                              + v35 * (255 - *v38)
                                                              + 128) >> 8)) >> 8;
            v43 = (unsigned __int16)(*v38 * (unsigned __int8)*v39 + v37 * (255 - *v38) + 128);
            *v39 = (unsigned __int16)(v43 + (v43 >> 8)) >> 8;
          }
        }
        else
        {
          *((_WORD *)v39 - 1) = v40;
          *v39 = v37;
        }
        ++v38;
        v39 += 3;
        --v33;
      }
      while ( v33 );
    }
    v32 = *(_DWORD *)(a1 + 364) & 0xFFFFFF7F;
    goto LABEL_142;
  }
LABEL_143:
  result = v32 & 0x1008;
  if ( (_DWORD)result == 8 && *(_BYTE *)(a1 + 647) == 3 )
  {
    v107 = *(unsigned __int8 *)(a1 + 760);
    v108 = *(unsigned __int16 *)(a1 + 632);
    *(_DWORD *)(a1 + 364) = v32 & 0xFFFFFFF7;
    v109 = 8 - v107;
    if ( (unsigned int)(8 - v107 - 1) <= 6 && v108 )
    {
      v110 = *(_BYTE **)(a1 + 624);
      v111 = (unsigned int)v108;
      do
      {
        *v110 >>= v109;
        v110 += 3;
        --v111;
      }
      while ( v111 );
    }
    v112 = 8 - *(unsigned __int8 *)(a1 + 761);
    if ( (unsigned int)(v112 - 1) <= 6 && v108 )
    {
      v113 = v108;
      v114 = (_BYTE *)(*(_QWORD *)(a1 + 624) + 1LL);
      do
      {
        *v114 >>= v112;
        v114 += 3;
        --v113;
      }
      while ( v113 );
    }
    v115 = 8 - *(unsigned __int8 *)(a1 + 762);
    result = (unsigned int)(v115 - 1);
    if ( (unsigned int)result <= 6 && v108 )
    {
      result = *(_QWORD *)(a1 + 624) + 2LL;
      do
      {
        *(_BYTE *)result >>= v115;
        result += 3;
        --v108;
      }
      while ( v108 );
    }
  }
  return result;
}

