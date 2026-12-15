// RVA 0x3b8b60  size 2234 B  kind function
// class -
// symbol sub_1E5DCFB8B60  category unclassified
// body is Hex-Rays output, unmodified: 003b8b60.c
// RVA 0x3B8B60  EA 0x1E5DCFB8B60  size 2234
// name sub_1E5DCFB8B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB8B60(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // r13
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // edx
  _DWORD *v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 i; // rax
  _BYTE *v17; // rdx
  unsigned __int64 v18; // r9
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  unsigned __int8 v21; // r8
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // rcx
  int v24; // r8d
  _DWORD *v25; // rax
  __int64 v26; // rdx
  int v27; // r14d
  int v28; // eax
  int v29; // esi
  int v30; // r9d
  int v31; // r14d
  int v32; // r13d
  int v33; // eax
  unsigned __int64 v34; // rcx
  int v35; // r8d
  _DWORD *v36; // rcx
  __int64 v37; // rdx
  int v38; // edi
  int v39; // eax
  int v40; // ebx
  int v41; // edi
  int v42; // r11d
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // r15d
  int v46; // r10d
  __int64 v47; // rdx
  bool v48; // zf
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // rcx
  bool v53; // cc
  int v54; // ecx
  signed int v55; // ecx
  signed int v56; // ecx
  int v57; // ecx
  _BYTE *v58; // rax
  int v59; // eax
  int v60; // eax
  _BYTE *v61; // rsi
  unsigned __int8 v62; // di
  unsigned __int64 j; // rbx
  int v64; // r8d
  int v65; // r10d
  unsigned __int64 v66; // rcx
  _DWORD *v67; // rax
  __int64 v68; // r9
  int v69; // eax
  int v70; // ecx
  int v71; // r11d
  int v72; // r8d
  int v73; // eax
  int v74; // r10d
  int v75; // r8d
  unsigned __int64 v76; // rcx
  _DWORD *v77; // rax
  __int64 v78; // r9
  int v79; // eax
  int v80; // ecx
  int v81; // r8d
  int v82; // eax
  __int64 v83; // rcx
  _BYTE *v84; // rax
  unsigned __int64 v85; // rdx
  __int64 v86; // rcx
  unsigned __int64 v87; // rax
  _DWORD *v88; // rax
  int v89; // r8d
  __int64 v90; // rax
  char v91; // [rsp+30h] [rbp-A9h]
  __int64 v92; // [rsp+38h] [rbp-A1h]
  unsigned __int64 v93; // [rsp+40h] [rbp-99h]
  unsigned __int64 v94; // [rsp+48h] [rbp-91h]
  _BYTE *v96; // [rsp+58h] [rbp-81h]
  __int128 v98; // [rsp+68h] [rbp-71h] BYREF
  __int128 v99; // [rsp+78h] [rbp-61h]
  __int128 v100; // [rsp+88h] [rbp-51h] BYREF
  __int128 v101; // [rsp+98h] [rbp-41h]
  _BYTE v102[48]; // [rsp+A8h] [rbp-31h] BYREF

  v6 = *(_QWORD *)a1;
  v10 = a1;
  v92 = *(_QWORD *)a1;
  if ( !a6 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( !*(_BYTE *)(v11 + 24) )
    {
      *(_QWORD *)v102 = *(_QWORD *)a4;
      memset(&v102[8], 0, 40);
      sub_1E5DCFB8B60(v11, (_DWORD)a2, a3, (unsigned int)v102, a5, 1);
    }
  }
  if ( !*(_BYTE *)(a4 + 8) )
  {
    v12 = a2[4] + *(_QWORD *)(a3 + 32);
    v13 = (1 << (-(char)(*((_BYTE *)a2 + 32) + *(_BYTE *)(a3 + 32)) & 7)) - 1;
    if ( v12 <= 0x60 )
    {
      *(_QWORD *)(a4 + 16) = v12;
      v15 = (v12 + 7) >> 3;
      *(_QWORD *)(a4 + 24) = v15;
      *(_WORD *)(a4 + 8) = 257;
      if ( v12 )
      {
        for ( i = 0; i < v15; v15 = *(_QWORD *)(a4 + 24) )
        {
          *(_BYTE *)(i + a4 + 32) = -1;
          ++i;
        }
        *(_BYTE *)(v15 + a4 + 31) &= ~(_BYTE)v13;
      }
    }
    else
    {
      v14 = *(_DWORD **)a4;
      if ( *(_QWORD *)a4 && !*v14 )
        *v14 = 18;
    }
    if ( !*(_BYTE *)(a4 + 8) )
    {
      if ( *(_BYTE *)(v6 + 12) )
      {
        **(_DWORD **)a4 = 0;
        *(_BYTE *)(v10 + 25) = 0;
      }
      return;
    }
  }
  *(_QWORD *)(v10 + 32) = 0;
  v17 = &v102[32];
  v18 = a2[4];
  v19 = *(_OWORD *)(a4 + 16);
  v96 = &v102[32];
  *(_OWORD *)v102 = *(_OWORD *)a4;
  v94 = v18;
  v20 = *(_OWORD *)(a4 + 32);
  *(_OWORD *)&v102[16] = v19;
  *(_OWORD *)&v102[32] = v20;
  if ( v18 > *(_QWORD *)(a4 + 16) )
    return;
  if ( *(_BYTE *)(v6 + 321) )
  {
    v98 = 0;
    v99 = 0;
    sub_1E5DCFB9420(v10, v6 + 376, &v98);
    sub_1E5DCFB9420(v10, &v98, v6 + 344);
    v18 = v94;
    v17 = &v102[32];
  }
  v21 = 0x80;
  v91 = 0x80;
  v22 = 0;
  v93 = 0;
  if ( !v18 )
    goto LABEL_97;
  do
  {
    if ( (v21 & *v17) == 0 )
      goto LABEL_72;
    v23 = v22;
    v24 = *(_DWORD *)(v10 + 28);
    *(_QWORD *)&v98 = 0;
    *(_QWORD *)&v99 = 0;
    HIDWORD(v99) = 0;
    if ( v22 >= a2[4] )
    {
      v25 = (_DWORD *)a2[1];
      if ( v25 && !*v25 )
        *v25 = 130;
      v23 = 0;
    }
    v26 = a2[2] * v23 + a2[6];
    v27 = *(_DWORD *)(v26 + 8);
    v28 = v27 - *(_DWORD *)(v26 + 4);
    if ( v28 == -1376256 )
    {
      v29 = 1;
LABEL_32:
      LODWORD(v98) = v29;
      goto LABEL_33;
    }
    if ( v28 != -1310720 )
    {
      v29 = 4;
      if ( v28 >= 0 )
        v27 = *(_DWORD *)(v26 + 4);
      goto LABEL_32;
    }
    v27 = v99;
    v29 = 0;
    LODWORD(v98) = 0;
LABEL_33:
    v30 = a5;
    v31 = a5 + v27;
    LODWORD(v99) = v31;
    DWORD2(v99) = v24;
    *((_QWORD *)&v98 + 1) = v22;
    if ( v29 && *(_BYTE *)v26 )
    {
      v32 = *(_DWORD *)(v26 + 12);
      v29 |= 0x10u;
      LODWORD(v98) = v29;
      DWORD1(v99) = v32;
    }
    else
    {
      v33 = sub_1E5DCF77760(v31, v24);
      v30 = a5;
      v32 = v33;
      DWORD1(v99) = v33;
    }
    v34 = v22;
    *(_QWORD *)&v100 = 0;
    *(_QWORD *)&v101 = 0;
    HIDWORD(v101) = 0;
    v35 = *(_DWORD *)(a1 + 28);
    if ( v22 >= a2[4] )
    {
      v36 = (_DWORD *)a2[1];
      if ( v36 && !*v36 )
        *v36 = 130;
      v34 = 0;
    }
    v37 = a2[2] * v34 + a2[6];
    v38 = *(_DWORD *)(v37 + 4);
    v39 = *(_DWORD *)(v37 + 8) - v38;
    if ( v39 == -1376256 )
    {
      v38 = v101;
      v40 = 0;
    }
    else if ( v39 == -1310720 )
    {
      v40 = 2;
    }
    else
    {
      v40 = 8;
      if ( v39 >= 0 )
        v38 = *(_DWORD *)(v37 + 8);
    }
    LODWORD(v100) = v40;
    if ( (v40 & 0xA) != 0 )
      v38 += 2 * *(_DWORD *)(v92 + 304);
    v41 = v30 + v38;
    DWORD2(v101) = v35;
    LODWORD(v101) = v41;
    *((_QWORD *)&v100 + 1) = v22;
    if ( v40 && *(_BYTE *)v37 )
    {
      if ( (v40 & 0xA) != 0 )
        v42 = *(_DWORD *)(v37 + 16);
      else
        v42 = *(_DWORD *)(v37 + 12);
      v40 |= 0x10u;
      LODWORD(v100) = v40;
      DWORD1(v101) = v42;
    }
    else
    {
      v42 = sub_1E5DCF77760(v41, v35);
      DWORD1(v101) = v42;
    }
    if ( (((unsigned __int8)v29 | (unsigned __int8)v40) & 0x10) != 0 )
      goto LABEL_92;
    v43 = v92;
    v44 = 0;
    v45 = *(_DWORD *)(v92 + 316);
    v46 = *(_DWORD *)(v92 + 332);
    if ( !v45 )
    {
LABEL_70:
      v21 = v91;
      v17 = v96;
      v10 = a1;
      v22 = v93;
      goto LABEL_71;
    }
    while ( 1 )
    {
      v47 = (unsigned int)v44 + 4 * v44 + 78;
      v48 = *(_BYTE *)(v43 + 4 * v47 + 112) == 0;
      v49 = v43 + 4 * v47;
      if ( v48 )
        break;
      if ( (v29 & 5) != 0 && *(_DWORD *)(v49 + 96) - v46 <= v31 )
      {
        v50 = *(_DWORD *)(v43 + 20 * v44 + 412);
        if ( v31 <= v46 + v50 )
        {
          if ( *(_BYTE *)(v43 + 320) )
          {
            v51 = *(_DWORD *)(v49 + 108) - v32;
          }
          else
          {
            v53 = v50 - v31 < *(_DWORD *)(v43 + 328);
            v54 = v32 + 0x8000;
            if ( v53 )
            {
              v51 = (v54 & 0xFFFF0000) - v32;
            }
            else
            {
              v55 = v54 & 0xFFFF0000;
              if ( v55 >= *(_DWORD *)(v49 + 108) - 0x10000 )
                v55 = *(_DWORD *)(v49 + 108) - 0x10000;
              v51 = v55 - v32;
            }
          }
          goto LABEL_88;
        }
      }
LABEL_69:
      v44 = (unsigned int)(v44 + 1);
      if ( (unsigned int)v44 >= v45 )
        goto LABEL_70;
    }
    if ( (v40 & 0xA) == 0 )
      goto LABEL_69;
    if ( *(_DWORD *)(v49 + 96) - v46 > v41 )
    {
      v43 = v92;
      goto LABEL_69;
    }
    if ( v41 > v46 + *(_DWORD *)(v92 + 20 * v44 + 412) )
    {
      v43 = v92;
      goto LABEL_69;
    }
    if ( *(_BYTE *)(v92 + 320) )
    {
      v56 = *(_DWORD *)(v49 + 108);
    }
    else
    {
      v57 = v42 + 0x8000;
      if ( v41 - *(_DWORD *)(v49 + 96) < *(_DWORD *)(v92 + 328) )
      {
        v56 = v57 & 0xFFFF0000;
      }
      else
      {
        v56 = v57 & 0xFFFF0000;
        if ( v56 <= *(_DWORD *)(v49 + 108) + 0x10000 )
          v56 = *(_DWORD *)(v49 + 108) + 0x10000;
      }
    }
    v51 = v56 - v42;
LABEL_88:
    if ( v29 )
    {
      DWORD1(v99) = v51 + v32;
      LODWORD(v98) = v29 | 0x10;
    }
    v22 = v93;
    if ( v40 )
    {
      DWORD1(v101) = v51 + v42;
      LODWORD(v100) = v40 | 0x10;
    }
LABEL_92:
    v10 = a1;
    sub_1E5DCFB9420(a1, &v98, &v100);
    v21 = v91;
    v17 = v96;
    *v96 &= ~v91;
LABEL_71:
    v6 = v92;
    v18 = v94;
LABEL_72:
    v52 = v22 & 7;
    if ( v52 == 7 )
      v21 = 0x80;
    else
      v21 >>= 1;
    ++v22;
    v91 = v21;
    v93 = v22;
    v58 = v17 + 1;
    if ( v52 != 7 )
      v58 = v17;
    v96 = v58;
    v17 = v58;
  }
  while ( v22 < v18 );
LABEL_97:
  if ( a6 )
  {
    v59 = *(_DWORD *)(v10 + 32);
    if ( !v59 || *(int *)(v10 + 56) > 0 || *(int *)(32LL * (unsigned int)(v59 - 1) + v10 + 56) < 0 )
    {
      v60 = *(_DWORD *)(v10 + 28);
      v98 = 0;
      LODWORD(v98) = 49;
      v99 = 0;
      DWORD2(v99) = v60;
      v100 = 0;
      v101 = 0;
      sub_1E5DCFB9420(v10, &v98, &v100);
    }
    sub_1E5DCFB8870(v10);
  }
  else
  {
    v61 = &v102[32];
    v62 = 0x80;
    for ( j = 0; j < v18; v61 = v84 )
    {
      if ( (v62 & *v61) != 0 )
      {
        v64 = 0;
        v65 = *(_DWORD *)(v10 + 28);
        v66 = j;
        *(_QWORD *)&v100 = 0;
        HIDWORD(v101) = 0;
        if ( j >= a2[4] )
        {
          v67 = (_DWORD *)a2[1];
          if ( v67 && !*v67 )
            *v67 = 130;
          v66 = 0;
        }
        v68 = a2[2] * v66 + a2[6];
        v69 = *(_DWORD *)(v68 + 8) - *(_DWORD *)(v68 + 4);
        if ( v69 == -1376256 )
        {
          v64 = *(_DWORD *)(v68 + 8);
          v70 = 1;
        }
        else if ( v69 == -1310720 )
        {
          v70 = 0;
        }
        else
        {
          v64 = *(_DWORD *)(v68 + 8);
          if ( v69 >= 0 )
            v64 = *(_DWORD *)(v68 + 4);
          v70 = 4;
        }
        LODWORD(v100) = v70;
        v71 = a5;
        v72 = a5 + v64;
        LODWORD(v101) = v72;
        DWORD2(v101) = v65;
        *((_QWORD *)&v100 + 1) = j;
        if ( v70 && *(_BYTE *)v68 )
        {
          v73 = *(_DWORD *)(v68 + 12);
          LODWORD(v100) = v70 | 0x10;
        }
        else
        {
          v73 = sub_1E5DCF77760(v72, v65);
          v71 = a5;
        }
        v74 = *(_DWORD *)(v10 + 28);
        v75 = 0;
        v76 = j;
        DWORD1(v101) = v73;
        *(_QWORD *)&v98 = 0;
        HIDWORD(v99) = 0;
        if ( j >= a2[4] )
        {
          v77 = (_DWORD *)a2[1];
          if ( v77 && !*v77 )
            *v77 = 130;
          v76 = 0;
        }
        v78 = a2[2] * v76 + a2[6];
        v79 = *(_DWORD *)(v78 + 8) - *(_DWORD *)(v78 + 4);
        if ( v79 == -1376256 )
        {
          v80 = 0;
        }
        else
        {
          v75 = *(_DWORD *)(v78 + 4);
          if ( v79 == -1310720 )
          {
            v80 = 2;
          }
          else
          {
            if ( v79 >= 0 )
              v75 = *(_DWORD *)(v78 + 8);
            v80 = 8;
          }
        }
        LODWORD(v98) = v80;
        if ( (v80 & 0xA) != 0 )
          v75 += 2 * *(_DWORD *)(v6 + 304);
        v81 = v71 + v75;
        DWORD2(v99) = v74;
        LODWORD(v99) = v81;
        *((_QWORD *)&v98 + 1) = j;
        if ( v80 && *(_BYTE *)v78 )
        {
          if ( (v80 & 0xA) != 0 )
            v82 = *(_DWORD *)(v78 + 16);
          else
            v82 = *(_DWORD *)(v78 + 12);
          LODWORD(v98) = v80 | 0x10;
        }
        else
        {
          v82 = sub_1E5DCF77760(v81, v74);
        }
        DWORD1(v99) = v82;
        sub_1E5DCFB9420(v10, &v100, &v98);
        v18 = v94;
      }
      v83 = j & 7;
      if ( v83 == 7 )
        v62 = 0x80;
      else
        v62 >>= 1;
      ++j;
      v84 = v61 + 1;
      if ( v83 != 7 )
        v84 = v61;
    }
    sub_1E5DCFB8870(v10);
    v85 = 0;
    if ( *(_DWORD *)(v10 + 32) )
    {
      v86 = v10 + 40;
      do
      {
        if ( (*(_BYTE *)v86 & 0x20) == 0 )
        {
          v87 = *(_QWORD *)(v86 + 8);
          if ( v87 >= a2[4] )
          {
            v88 = (_DWORD *)a2[1];
            if ( v88 && !*v88 )
              *v88 = 130;
            v87 = 0;
          }
          v89 = *(_DWORD *)(v86 + 20);
          v90 = a2[6] + a2[2] * v87;
          if ( (*(_BYTE *)v86 & 0xA) != 0 )
            *(_DWORD *)(v90 + 16) = v89;
          else
            *(_DWORD *)(v90 + 12) = v89;
          *(_BYTE *)v90 = 1;
        }
        ++v85;
        v86 += 32;
      }
      while ( v85 < *(unsigned int *)(v10 + 32) );
    }
  }
  *(_BYTE *)(v10 + 24) = 1;
  *(_BYTE *)(a4 + 9) = 0;
}

