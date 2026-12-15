// RVA 0x44b210  size 2642 B  kind function
// class -
// symbol sub_1E5DD04B210  category unclassified
// body is Hex-Rays output, unmodified: 0044b210.c
// RVA 0x44B210  EA 0x1E5DD04B210  size 2642
// name sub_1E5DD04B210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04B210(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // r8
  char v8; // al
  int v9; // eax
  int v10; // ecx
  char v11; // al
  char v12; // al
  char v13; // cl
  unsigned int v14; // r8d
  __int64 v15; // r14
  __int64 v16; // r10
  char v17; // al
  __int64 v18; // r9
  __int64 v19; // rdx
  _BYTE *v20; // rdx
  __int64 v21; // r11
  char v22; // al
  __int64 v23; // r9
  unsigned __int8 *v24; // r9
  char v25; // r14
  __int64 v26; // r10
  __int16 v27; // dx
  int v28; // r10d
  unsigned __int8 *v29; // r8
  unsigned __int8 *v30; // r11
  unsigned __int8 *v31; // r9
  int v32; // edx
  int v33; // ecx
  int v34; // ecx
  char v35; // al
  unsigned int v36; // ecx
  int v37; // r9d
  _BYTE *v38; // rcx
  _BYTE *v39; // r8
  _BYTE *v40; // rdx
  char v41; // al
  int v42; // ecx
  char v43; // al
  unsigned int v44; // ecx
  int v45; // r9d
  __int64 v46; // rcx
  unsigned __int64 v47; // r8
  _BYTE *v48; // rdx
  char v49; // al
  __int64 v50; // rax
  char v51; // al
  __int64 v52; // rcx
  unsigned int v53; // r8d
  __int64 v54; // rcx
  __int64 v55; // r9
  __int64 v56; // rdx
  char v57; // al
  __int64 v58; // rdx
  __int64 v59; // r9
  char v60; // al
  _BYTE *v61; // rcx
  _BYTE *v62; // rdx
  __int64 v63; // r9
  char v64; // al
  __int64 v65; // r9
  char v66; // al
  int v67; // eax
  __int64 v68; // r8
  __int64 v69; // r10
  __int64 v70; // r11
  _BYTE *v71; // r9
  _BYTE *v72; // rdx
  int v73; // r8d
  _BYTE *v74; // rax
  int v75; // eax
  __int64 v76; // r9
  _BYTE *v77; // rdx
  int v78; // esi
  _BYTE *v79; // r8
  _BYTE *v80; // rax
  int v81; // ecx
  __int64 v82; // r9
  int v83; // ebp
  _BYTE *v84; // rdx
  _BYTE *v85; // r8
  _BYTE *v86; // rax
  int v87; // ecx
  int v88; // ecx
  char v89; // al
  unsigned int *v90; // rsi
  unsigned int *v91; // rbp
  __int64 v92; // rdx
  unsigned int v93; // ecx
  _BYTE *v94; // r8
  _BYTE *v95; // rdx
  __int64 v96; // r9
  char v97; // al
  char v98; // cl
  _BYTE *v99; // r9
  __int64 v100; // r10
  char v101; // al
  char v102; // dl
  char v103; // cl
  _BYTE *v104; // r8
  _BYTE *v105; // rdx
  __int64 v106; // r9
  char v107; // cl
  _BYTE *v108; // r9
  __int64 v109; // r10
  char v110; // al
  char v111; // dl
  char v112; // cl
  void (__fastcall *v113)(__int64, unsigned int *, __int64); // rax
  char v114; // al
  char v115; // al
  unsigned __int64 v116; // rax
  __int64 v117; // rcx
  unsigned __int64 v118; // rax

  v4 = *(_QWORD *)(a1 + 584);
  if ( !v4 )
    sub_1E5DD044CD0(a1, "NULL row buffer");
  if ( (*(_DWORD *)(a1 + 360) & 0x4040) == 0x4000 )
    sub_1E5DD044CD0(a1, "Uninitialized row");
  v5 = *(_DWORD *)(a1 + 364);
  if ( (v5 & 0x1000) != 0 )
  {
    v6 = *(unsigned __int16 *)(a1 + 640);
    if ( *((_BYTE *)a2 + 16) == 3 )
    {
      sub_1E5DD04A450(a1, a2, v4 + 1, *(_QWORD *)(a1 + 624), *(_QWORD *)(a1 + 776), v6);
    }
    else
    {
      if ( (_WORD)v6 && (v5 & 0x2000000) != 0 )
        v7 = a1 + 784;
      else
        v7 = 0;
      sub_1E5DD049F40(a2, v4 + 1, v7);
    }
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x40080) == 0x40000 )
  {
    v8 = *((_BYTE *)a2 + 16);
    if ( v8 == 6 || v8 == 4 )
      sub_1E5DD04D870(a2, *(_QWORD *)(a1 + 584) + 1LL, 0);
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x600000) != 0 && (unsigned int)sub_1E5DD04BC70(a1, a2, *(_QWORD *)(a1 + 584) + 1LL) )
  {
    v9 = *(_DWORD *)(a1 + 364) & 0x600000;
    *(_BYTE *)(a1 + 1008) = 1;
    if ( v9 == 0x400000 )
      sub_1E5DD045270(a1, "png_do_rgb_to_gray found nongray pixel");
    if ( (*(_DWORD *)(a1 + 364) & 0x600000) == 0x200000 )
      sub_1E5DD044CD0(a1, "png_do_rgb_to_gray found nongray pixel");
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x4000) != 0 && (*(_DWORD *)(a1 + 356) & 0x800) == 0 )
    sub_1E5DD04ABA0(a2, *(_QWORD *)(a1 + 584) + 1LL);
  if ( *(char *)(a1 + 364) < 0 )
    sub_1E5DD048D40(a2, (unsigned __int8 *)(*(_QWORD *)(a1 + 584) + 1LL), a1);
  v10 = *(_DWORD *)(a1 + 364);
  if ( (v10 & 0x602000) == 0x2000
    && ((v10 & 0x80u) == 0 || !*(_WORD *)(a1 + 640) && (*(_BYTE *)(a1 + 647) & 4) == 0)
    && *(_BYTE *)(a1 + 647) != 3 )
  {
    sub_1E5DD04A700(a2, (unsigned __int8 *)(*(_QWORD *)(a1 + 584) + 1LL), a1);
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x40080) == 0x40080 )
  {
    v11 = *((_BYTE *)a2 + 16);
    if ( v11 == 6 || v11 == 4 )
      sub_1E5DD04D870(a2, *(_QWORD *)(a1 + 584) + 1LL, 0);
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x800000) != 0 )
  {
    v12 = *((_BYTE *)a2 + 16);
    if ( (v12 & 4) != 0 )
    {
      v13 = *((_BYTE *)a2 + 17);
      v14 = *a2;
      v15 = *(_QWORD *)(a1 + 584);
      if ( v13 == 8 )
      {
        v16 = *(_QWORD *)(a1 + 728);
        if ( v16 )
        {
          v17 = v12 & 2;
          v18 = 2;
          v19 = 2;
          if ( v17 )
            v19 = 4;
          v20 = (_BYTE *)(v15 + v19);
          if ( v14 )
          {
            if ( v17 )
              v18 = 4;
            do
            {
              *v20 = *(_BYTE *)((unsigned __int8)*v20 + v16);
              v20 += v18;
              --v14;
            }
            while ( v14 );
          }
          goto LABEL_56;
        }
LABEL_55:
        sub_1E5DD045270(a1, "png_do_encode_alpha: unexpected call");
        goto LABEL_56;
      }
      if ( v13 != 16 )
        goto LABEL_55;
      v21 = *(_QWORD *)(a1 + 744);
      if ( !v21 )
        goto LABEL_55;
      v22 = v12 & 2;
      v23 = 3;
      if ( v22 )
        v23 = 7;
      v24 = (unsigned __int8 *)(v15 + v23);
      if ( v14 )
      {
        v25 = *(_BYTE *)(a1 + 704);
        v26 = 4;
        if ( v22 )
          v26 = 8;
        do
        {
          v27 = *(_WORD *)(*(_QWORD *)(v21 + 8 * ((unsigned __int64)v24[1] >> v25)) + 2LL * *v24);
          v24[1] = v27;
          *v24 = HIBYTE(v27);
          v24 += v26;
          --v14;
        }
        while ( v14 );
      }
    }
  }
LABEL_56:
  v28 = *(_DWORD *)(a1 + 364);
  if ( (v28 & 0x4000000) != 0 && *((_BYTE *)a2 + 17) == 16 )
  {
    v29 = (unsigned __int8 *)(*(_QWORD *)(a1 + 584) + 1LL);
    v30 = &v29[*((_QWORD *)a2 + 1)];
    v31 = v29;
    if ( v29 < v30 )
    {
      do
      {
        v32 = *v29;
        ++v31;
        v33 = v29[1];
        v29 += 2;
        *(v31 - 1) = v32 + ((unsigned int)(0xFFFF * (v33 - v32 + 128)) >> 24);
      }
      while ( v29 < v30 );
      v28 = *(_DWORD *)(a1 + 364);
    }
    v34 = *((unsigned __int8 *)a2 + 18);
    v35 = *((_BYTE *)a2 + 18);
    *((_BYTE *)a2 + 17) = 8;
    v36 = *a2 * v34;
    *((_BYTE *)a2 + 19) = 8 * v35;
    *((_QWORD *)a2 + 1) = v36;
  }
  LOBYTE(v37) = v28;
  if ( (v28 & 0x400) != 0 && *((_BYTE *)a2 + 17) == 16 )
  {
    v38 = (_BYTE *)(*(_QWORD *)(a1 + 584) + 1LL);
    v39 = &v38[*((_QWORD *)a2 + 1)];
    v40 = v38;
    if ( v38 < v39 )
    {
      do
      {
        v41 = *v38;
        v38 += 2;
        *v40++ = v41;
      }
      while ( v38 < v39 );
      v37 = *(_DWORD *)(a1 + 364);
    }
    v42 = *((unsigned __int8 *)a2 + 18);
    v43 = *((_BYTE *)a2 + 18);
    *((_BYTE *)a2 + 17) = 8;
    v44 = *a2 * v42;
    *((_BYTE *)a2 + 19) = 8 * v43;
    *((_QWORD *)a2 + 1) = v44;
  }
  if ( (v37 & 0x40) != 0 )
  {
    sub_1E5DD04AD80(a2, (unsigned __int8 *)(*(_QWORD *)(a1 + 584) + 1LL), *(_QWORD *)(a1 + 920), *(_QWORD *)(a1 + 928));
    if ( !*((_QWORD *)a2 + 1) )
      sub_1E5DD044CD0(a1, "png_do_quantize returned rowbytes=0");
  }
  v45 = *(_DWORD *)(a1 + 364);
  LOWORD(v46) = v45;
  if ( (v45 & 0x200) != 0 && *((_BYTE *)a2 + 17) == 8 && *((_BYTE *)a2 + 16) != 3 )
  {
    v46 = *((_QWORD *)a2 + 1);
    v47 = *(_QWORD *)(a1 + 584) + v46 + 1;
    v48 = (_BYTE *)(v46 + v47);
    LOWORD(v46) = v45;
    if ( (unsigned __int64)v48 > v47 )
    {
      do
      {
        v49 = *(_BYTE *)--v47;
        *(v48 - 1) = v49;
        v48 -= 2;
        *v48 = v49;
      }
      while ( (unsigned __int64)v48 > v47 );
      LODWORD(v46) = *(_DWORD *)(a1 + 364);
    }
    v50 = 2LL * *((_QWORD *)a2 + 1);
    *((_BYTE *)a2 + 17) = 16;
    *((_QWORD *)a2 + 1) = v50;
    *((_BYTE *)a2 + 19) = 16 * *((_BYTE *)a2 + 18);
  }
  if ( (v46 & 0x4000) != 0 && (*(_DWORD *)(a1 + 356) & 0x800) != 0 )
    sub_1E5DD04ABA0(a2, *(_QWORD *)(a1 + 584) + 1LL);
  if ( (*(_BYTE *)(a1 + 364) & 0x20) != 0 )
    sub_1E5DD04D710(a2, *(_QWORD *)(a1 + 584) + 1LL);
  if ( (*(_DWORD *)(a1 + 364) & 0x80000) != 0 )
  {
    v51 = *((_BYTE *)a2 + 16);
    v52 = *(_QWORD *)(a1 + 584) + 1LL;
    v53 = *a2;
    if ( v51 == 6 )
    {
      v54 = *((_QWORD *)a2 + 1) + v52;
      if ( *((_BYTE *)a2 + 17) == 8 )
      {
        v55 = v54;
        if ( v53 )
        {
          v56 = v53;
          do
          {
            v57 = *(_BYTE *)(v54 - 1);
            v54 -= 4;
            *(_BYTE *)(v55 - 1) = ~v57;
            v55 = v54;
            --v56;
          }
          while ( v56 );
        }
      }
      else
      {
        v58 = v54;
        if ( v53 )
        {
          v59 = *a2;
          do
          {
            *(_BYTE *)(v58 - 1) = ~*(_BYTE *)(v54 - 1);
            v60 = *(_BYTE *)(v54 - 2);
            v54 -= 8;
            *(_BYTE *)(v58 - 2) = ~v60;
            v58 = v54;
            --v59;
          }
          while ( v59 );
        }
      }
    }
    else if ( v51 == 4 )
    {
      v61 = (_BYTE *)(*((_QWORD *)a2 + 1) + v52);
      v62 = v61;
      if ( *((_BYTE *)a2 + 17) == 8 )
      {
        if ( v53 )
        {
          v63 = *a2;
          do
          {
            v64 = *(v61 - 1);
            v61 -= 2;
            v62 -= 2;
            v62[1] = ~v64;
            *v62 = *v61;
            --v63;
          }
          while ( v63 );
        }
      }
      else if ( v53 )
      {
        v65 = *a2;
        do
        {
          *(v62 - 1) = ~*(v61 - 1);
          v66 = *(v61 - 2);
          v61 -= 4;
          *(v62 - 2) = ~v66;
          v62 = v61;
          --v65;
        }
        while ( v65 );
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 364) & 8) != 0 )
    sub_1E5DD04C1A0(a2, *(_QWORD *)(a1 + 584) + 1LL, a1 + 765);
  if ( (*(_BYTE *)(a1 + 364) & 4) != 0 )
  {
    v67 = *((unsigned __int8 *)a2 + 17);
    v68 = *(_QWORD *)(a1 + 584) + 1LL;
    if ( (unsigned __int8)v67 < 8u )
    {
      v69 = *a2;
      switch ( v67 )
      {
        case 1:
          v82 = *a2;
          v83 = 7 - (((_BYTE)v69 - 1) & 7);
          v84 = (_BYTE *)(v68 + ((unsigned __int64)(unsigned int)(v69 - 1) >> 3));
          v85 = (_BYTE *)(v69 + *(_QWORD *)(a1 + 584));
          if ( (_DWORD)v69 )
          {
            do
            {
              *v85-- = (*v84 >> v83) & 1;
              v86 = v84 - 1;
              if ( v83 != 7 )
                v86 = v84;
              v87 = 0;
              v84 = v86;
              if ( v83 != 7 )
                v87 = v83 + 1;
              v83 = v87;
              --v82;
            }
            while ( v82 );
          }
          break;
        case 2:
          v76 = *a2;
          v77 = (_BYTE *)(v68 + ((unsigned __int64)(unsigned int)(v69 - 1) >> 2));
          v78 = 2 * (3 - (((_BYTE)v69 - 1) & 3));
          v79 = (_BYTE *)(v69 + *(_QWORD *)(a1 + 584));
          if ( (_DWORD)v69 )
          {
            do
            {
              *v79-- = (*v77 >> v78) & 3;
              v80 = v77 - 1;
              if ( v78 != 6 )
                v80 = v77;
              v81 = 0;
              v77 = v80;
              if ( v78 != 6 )
                v81 = v78 + 2;
              v78 = v81;
              --v76;
            }
            while ( v76 );
          }
          break;
        case 4:
          v70 = (unsigned int)v69;
          v71 = (_BYTE *)(*(_QWORD *)(a1 + 584) + v69);
          v72 = (_BYTE *)(v68 + ((unsigned __int64)(unsigned int)(v69 - 1) >> 1));
          v73 = 4 * (1 - ((v69 - 1) & 1));
          if ( (_DWORD)v69 )
          {
            do
            {
              *v71-- = (*v72 >> v73) & 0xF;
              v74 = v72 - 1;
              if ( v73 != 4 )
                v74 = v72;
              v72 = v74;
              v75 = 0;
              if ( v73 != 4 )
                v75 = 4;
              v73 = v75;
              --v70;
            }
            while ( v70 );
          }
          break;
      }
      v88 = *((unsigned __int8 *)a2 + 18);
      v89 = *((_BYTE *)a2 + 18);
      *((_BYTE *)a2 + 17) = 8;
      *((_BYTE *)a2 + 19) = 8 * v89;
      *((_QWORD *)a2 + 1) = (unsigned int)(v69 * v88);
    }
  }
  v90 = a2 + 4;
  if ( *((_BYTE *)a2 + 16) == 3 && *(int *)(a1 + 636) >= 0 )
  {
    sub_1E5DD04D550(a1, a2);
    v90 = a2 + 4;
  }
  if ( (*(_BYTE *)(a1 + 364) & 1) != 0 )
    sub_1E5DD04D450(a2, *(_QWORD *)(a1 + 584) + 1LL);
  v91 = v90;
  if ( (*(_DWORD *)(a1 + 364) & 0x10000) != 0 )
  {
    sub_1E5DD04D800(a2, *(_QWORD *)(a1 + 584) + 1LL);
    v91 = a2 + 4;
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x8000) != 0 )
  {
    sub_1E5DD04AEF0(a2, *(_QWORD *)(a1 + 584) + 1LL, *(_WORD *)(a1 + 658), *(_DWORD *)(a1 + 360));
    v90 = v91;
  }
  if ( (*(_DWORD *)(a1 + 364) & 0x20000) != 0 )
  {
    v92 = *(_QWORD *)(a1 + 584) + 1LL;
    v93 = *a2;
    if ( *(_BYTE *)v90 == 6 )
    {
      v94 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
      if ( *((_BYTE *)a2 + 17) == 8 )
      {
        v95 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
        if ( v93 )
        {
          v96 = v93;
          do
          {
            v97 = *(v94 - 2);
            v95 -= 4;
            v98 = *(v94 - 1);
            v94 -= 4;
            v95[3] = v97;
            v95[2] = v94[1];
            v95[1] = *v94;
            *v95 = v98;
            --v96;
          }
          while ( v96 );
        }
      }
      else
      {
        v99 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
        if ( v93 )
        {
          v100 = *a2;
          do
          {
            v101 = *(v94 - 3);
            v99 -= 8;
            v102 = *(v94 - 1);
            v103 = *(v94 - 2);
            v94 -= 8;
            v99[7] = v101;
            v99[6] = v94[4];
            v99[5] = v94[3];
            v99[4] = v94[2];
            v99[3] = v94[1];
            v99[2] = *v94;
            v99[1] = v102;
            *v99 = v103;
            --v100;
          }
          while ( v100 );
        }
      }
    }
    else if ( *(_BYTE *)v90 == 4 )
    {
      v104 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
      if ( *((_BYTE *)a2 + 17) == 8 )
      {
        v105 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
        if ( v93 )
        {
          v106 = *a2;
          do
          {
            v107 = *(v104 - 1);
            v104 -= 2;
            *(v105 - 1) = *v104;
            v105 -= 2;
            *v105 = v107;
            --v106;
          }
          while ( v106 );
        }
      }
      else
      {
        v108 = (_BYTE *)(v92 + *((_QWORD *)a2 + 1));
        if ( v93 )
        {
          v109 = *a2;
          do
          {
            v110 = *(v104 - 3);
            v108 -= 4;
            v111 = *(v104 - 1);
            v112 = *(v104 - 2);
            v104 -= 4;
            v108[3] = v110;
            v108[2] = *v104;
            v108[1] = v111;
            *v108 = v112;
            --v109;
          }
          while ( v109 );
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 364) & 0x10) != 0 )
    sub_1E5DD04DA20(a2, *(_QWORD *)(a1 + 584) + 1LL);
  if ( (*(_DWORD *)(a1 + 364) & 0x100000) != 0 )
  {
    v113 = *(void (__fastcall **)(__int64, unsigned int *, __int64))(a1 + 328);
    if ( v113 )
      v113(a1, a2, *(_QWORD *)(a1 + 584) + 1LL);
    v114 = *(_BYTE *)(a1 + 352);
    if ( v114 )
      *((_BYTE *)a2 + 17) = v114;
    v115 = *(_BYTE *)(a1 + 353);
    if ( v115 )
      *((_BYTE *)a2 + 18) = v115;
    v116 = (unsigned __int8)(*((_BYTE *)a2 + 17) * *((_BYTE *)a2 + 18));
    v117 = *a2;
    *((_BYTE *)a2 + 19) = v116;
    if ( (unsigned __int8)v116 < 8u )
      v118 = (v117 * v116 + 7) >> 3;
    else
      v118 = v117 * (v116 >> 3);
    *((_QWORD *)a2 + 1) = v118;
  }
}

