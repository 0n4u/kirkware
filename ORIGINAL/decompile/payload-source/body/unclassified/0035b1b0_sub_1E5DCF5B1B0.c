// RVA 0x35b1b0  size 2639 B  kind function
// class -
// symbol sub_1E5DCF5B1B0  category unclassified
// body is Hex-Rays output, unmodified: 0035b1b0.c
// RVA 0x35B1B0  EA 0x1E5DCF5B1B0  size 2639
// name sub_1E5DCF5B1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5B1B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int *a7)
{
  unsigned __int8 *v9; // r10
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r12
  int v14; // r14d
  int v15; // r11d
  int v16; // edx
  unsigned __int8 *v17; // r8
  unsigned __int64 v18; // r10
  _WORD *v19; // r9
  int v20; // ecx
  int v21; // ecx
  int v22; // edx
  int v23; // ecx
  __int64 i; // r8
  int v25; // eax
  int *v26; // r8
  __int64 v27; // r9
  int v28; // ecx
  int v29; // edx
  int v30; // ecx
  int v31; // r9d
  unsigned __int16 v32; // r8
  unsigned __int64 v33; // rbx
  unsigned __int8 *v34; // r10
  int v35; // r11d
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  unsigned __int8 *v47; // rdx
  __int16 v48; // cx
  int v49; // ecx
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  int j; // r10d
  int v53; // ebp
  __int64 v54; // rbx
  int v55; // r14d
  int v56; // r8d
  __int64 v57; // rax
  unsigned int v58; // r11d
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // ebp
  __int64 v63; // r14
  __int64 v64; // rsi
  int v65; // r14d
  __int64 v66; // rbx
  __int64 v67; // rax
  int v68; // ebp
  _DWORD *v69; // r15
  signed int v70; // ebp
  int v71; // esi
  int v72; // r13d
  int v73; // eax
  __int64 result; // rax
  __int64 v75; // r14
  __int64 v76; // rcx
  int *v77; // rbx
  int *v78; // rdx
  int v79; // eax
  int *v80; // r12
  signed int v81; // r8d
  _DWORD *v82; // r9
  int v83; // edx
  __int64 v84; // r10
  __int64 v85; // rcx
  signed int v86; // ecx
  __int64 v87; // rsi
  signed int v88; // r8d
  _DWORD *v89; // r9
  int v90; // edx
  __int64 v91; // r10
  __int64 v92; // rcx
  int v93; // edx
  __int64 v94; // rax
  int v95; // r8d
  signed int v96; // r8d
  char v97; // r10
  int v98; // edx
  int v99; // ebx
  int v100; // r9d
  int *v101; // r11
  __int64 v102; // rdx
  int v103; // eax
  __int64 v104; // [rsp+20h] [rbp-DB8h]
  __int64 v105; // [rsp+28h] [rbp-DB0h]
  unsigned int v106; // [rsp+40h] [rbp-D98h]
  unsigned int v107; // [rsp+44h] [rbp-D94h]
  __int64 v110; // [rsp+60h] [rbp-D78h]
  _BYTE *v111; // [rsp+60h] [rbp-D78h]
  __int64 v113; // [rsp+70h] [rbp-D68h]
  _DWORD v114[832]; // [rsp+80h] [rbp-D58h] BYREF

  v9 = (unsigned __int8 *)a2;
  if ( a6 >= 4 )
  {
    v11 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(v11, (int)"        main sort initialise ...\n");
    v9 = (unsigned __int8 *)a2;
  }
  v12 = 0x10000;
  v13 = 0;
  do
    *(_DWORD *)(a4 + 4 * v12--) = 0;
  while ( v12 >= 0 );
  v14 = a5 - 1;
  v15 = a5 - 1;
  v16 = *v9 << 8;
  if ( a5 - 1 >= 3LL )
  {
    v17 = &v9[v14 - 2];
    v18 = (unsigned __int64)(v14 + 1LL) >> 2;
    v19 = (_WORD *)(a3 - 4 + 2LL * v14);
    v15 = v14 - 4 * v18;
    do
    {
      v19[2] = 0;
      v19 -= 4;
      v20 = v17[2];
      v17 -= 4;
      v21 = (v16 >> 8) | (v20 << 8);
      ++*(_DWORD *)(a4 + 4LL * v21);
      v19[5] = 0;
      v22 = (v21 >> 8) | (v17[5] << 8);
      ++*(_DWORD *)(a4 + 4LL * v22);
      v19[4] = 0;
      v23 = (v22 >> 8) | (v17[4] << 8);
      ++*(_DWORD *)(a4 + 4LL * v23);
      v19[3] = 0;
      v16 = (v23 >> 8) | (v17[3] << 8);
      ++*(_DWORD *)(a4 + 4LL * v16);
      --v18;
    }
    while ( v18 );
    v9 = (unsigned __int8 *)a2;
  }
  for ( i = v15; i >= 0; --i )
  {
    *(_WORD *)(a3 + 2 * i) = 0;
    v16 = (v16 >> 8) | (v9[i] << 8);
    ++*(_DWORD *)(a4 + 4LL * v16);
  }
  v9[a5] = *v9;
  *(_WORD *)(a3 + 2LL * a5) = 0;
  v9[a5 + 1] = v9[1];
  *(_WORD *)(a3 + 2LL * a5 + 2) = 0;
  v9[a5 + 2] = v9[2];
  *(_WORD *)(a3 + 2LL * a5 + 4) = 0;
  v9[a5 + 3] = v9[3];
  *(_WORD *)(a3 + 2LL * a5 + 6) = 0;
  v9[a5 + 4] = v9[4];
  *(_WORD *)(a3 + 2LL * a5 + 8) = 0;
  v9[a5 + 5] = v9[5];
  *(_WORD *)(a3 + 2LL * a5 + 10) = 0;
  v9[a5 + 6] = v9[6];
  *(_WORD *)(a3 + 2LL * a5 + 12) = 0;
  v9[a5 + 7] = v9[7];
  *(_WORD *)(a3 + 2LL * a5 + 14) = 0;
  v9[a5 + 8] = v9[8];
  *(_WORD *)(a3 + 2LL * a5 + 16) = 0;
  v9[a5 + 9] = v9[9];
  *(_WORD *)(a3 + 2LL * a5 + 18) = 0;
  v9[a5 + 10] = v9[10];
  *(_WORD *)(a3 + 2LL * a5 + 20) = 0;
  v9[a5 + 11] = v9[11];
  *(_WORD *)(a3 + 2LL * a5 + 22) = 0;
  v9[a5 + 12] = v9[12];
  *(_WORD *)(a3 + 2LL * a5 + 24) = 0;
  v9[a5 + 13] = v9[13];
  *(_WORD *)(a3 + 2LL * a5 + 26) = 0;
  v9[a5 + 14] = v9[14];
  *(_WORD *)(a3 + 2LL * a5 + 28) = 0;
  v9[a5 + 15] = v9[15];
  *(_WORD *)(a3 + 2LL * a5 + 30) = 0;
  v9[a5 + 16] = v9[16];
  *(_WORD *)(a3 + 2LL * a5 + 32) = 0;
  v9[a5 + 17] = v9[17];
  *(_WORD *)(a3 + 2LL * a5 + 34) = 0;
  v9[a5 + 18] = v9[18];
  *(_WORD *)(a3 + 2LL * a5 + 36) = 0;
  v9[a5 + 19] = v9[19];
  *(_WORD *)(a3 + 2LL * a5 + 38) = 0;
  v9[a5 + 20] = v9[20];
  *(_WORD *)(a3 + 2LL * a5 + 40) = 0;
  v9[a5 + 21] = v9[21];
  *(_WORD *)(a3 + 2LL * a5 + 42) = 0;
  v9[a5 + 22] = v9[22];
  *(_WORD *)(a3 + 2LL * a5 + 44) = 0;
  v9[a5 + 23] = v9[23];
  *(_WORD *)(a3 + 2LL * a5 + 46) = 0;
  v9[a5 + 24] = v9[24];
  *(_WORD *)(a3 + 2LL * a5 + 48) = 0;
  v9[a5 + 25] = v9[25];
  *(_WORD *)(a3 + 2LL * a5 + 50) = 0;
  v9[a5 + 26] = v9[26];
  *(_WORD *)(a3 + 2LL * a5 + 52) = 0;
  v9[a5 + 27] = v9[27];
  *(_WORD *)(a3 + 2LL * a5 + 54) = 0;
  v9[a5 + 28] = v9[28];
  *(_WORD *)(a3 + 2LL * a5 + 56) = 0;
  v9[a5 + 29] = v9[29];
  *(_WORD *)(a3 + 2LL * a5 + 58) = 0;
  v9[a5 + 30] = v9[30];
  *(_WORD *)(a3 + 2LL * a5 + 60) = 0;
  v9[a5 + 31] = v9[31];
  *(_WORD *)(a3 + 2LL * a5 + 62) = 0;
  v9[a5 + 32] = v9[32];
  *(_WORD *)(a3 + 2LL * a5 + 64) = 0;
  v9[a5 + 33] = v9[33];
  *(_WORD *)(a3 + 2LL * a5 + 66) = 0;
  if ( a6 >= 4 )
  {
    v25 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(v25, (int)"        bucket sorting ...\n");
    v9 = (unsigned __int8 *)a2;
  }
  v26 = (int *)(a4 + 8);
  v27 = 0x4000;
  do
  {
    v28 = v26[1];
    *(v26 - 1) += *(v26 - 2);
    v29 = *v26 + *(v26 - 1);
    *v26 = v29;
    v26 += 4;
    v30 = v29 + v28;
    *(v26 - 2) += v30;
    *(v26 - 3) = v30;
    --v27;
  }
  while ( v27 );
  v31 = a5 - 1;
  v32 = *v9 << 8;
  if ( v14 >= 3 )
  {
    v33 = v32;
    v34 = &v9[v14 - 2];
    v35 = a5 - 3;
    do
    {
      v36 = v34[2];
      v34 -= 4;
      v37 = (v33 >> 8) | (unsigned __int16)((_WORD)v36 << 8);
      v38 = *(_DWORD *)(a4 + 4 * v37) - 1;
      *(_DWORD *)(a4 + 4 * v37) = v38;
      *(_DWORD *)(a1 + 4LL * v38) = v31;
      v31 -= 4;
      v39 = v34[5];
      v40 = v36 | (unsigned __int16)(v34[5] << 8);
      v41 = *(_DWORD *)(a4 + 4 * v40) - 1;
      *(_DWORD *)(a4 + 4 * v40) = v41;
      *(_DWORD *)(a1 + 4LL * v41) = v35 + 1;
      LOWORD(v36) = v34[4];
      v42 = v39 | (unsigned __int16)((_WORD)v36 << 8);
      v43 = *(_DWORD *)(a4 + 4 * v42) - 1;
      *(_DWORD *)(a4 + 4 * v42) = v43;
      *(_DWORD *)(a1 + 4LL * v43) = v35;
      v32 = v36 | (v34[3] << 8);
      v33 = v32;
      v44 = *(_DWORD *)(a4 + 4LL * v32) - 1;
      *(_DWORD *)(a4 + 4LL * v32) = v44;
      v45 = v44;
      v46 = v35 - 1;
      v35 -= 4;
      *(_DWORD *)(a1 + 4 * v45) = v46;
    }
    while ( v31 >= 3 );
    v9 = (unsigned __int8 *)a2;
  }
  if ( v31 >= 0 )
  {
    v47 = &v9[v31];
    do
    {
      v48 = *v47--;
      v32 = HIBYTE(v32) | (v48 << 8);
      v49 = *(_DWORD *)(a4 + 4LL * v32) - 1;
      *(_DWORD *)(a4 + 4LL * v32) = v49;
      *(_DWORD *)(a1 + 4LL * v49) = v31--;
    }
    while ( v31 >= 0 );
  }
  v50 = 0;
  v51 = 0;
  do
  {
    if ( v51 >= 0x100 )
      sub_1E5DD09CAD8(v50);
    v114[v51] = v50;
    v50 = (unsigned int)(v50 + 1);
    *((_BYTE *)&v114[768] + v51++) = 0;
  }
  while ( (int)v50 <= 255 );
  for ( j = 1; j <= 256; j = 3 * j + 1 )
    ;
  do
  {
    j /= 3;
    v53 = j;
    if ( j <= 255 )
    {
      v54 = j;
      do
      {
        v55 = v114[v54];
        v56 = v53;
        v57 = v54;
        v58 = *(_DWORD *)(a4 + 4LL * (v55 << 8) + 1024) - *(_DWORD *)(a4 + 4LL * (v55 << 8));
        v59 = (int)(v114[v54 - j] << 8);
        if ( *(_DWORD *)(a4 + 4 * v59 + 1024) - *(_DWORD *)(a4 + 4 * v59) > v58 )
        {
          do
          {
            v56 -= j;
            v60 = v57 - j;
            v114[v57] = v114[v60];
            v57 = v60;
            if ( v56 <= j - 1 )
              break;
            v61 = (int)(v114[v60 - j] << 8);
          }
          while ( *(_DWORD *)(a4 + 4 * v61 + 1024) - *(_DWORD *)(a4 + 4 * v61) > v58 );
        }
        ++v53;
        v114[v57] = v55;
        ++v54;
      }
      while ( v53 <= 255 );
    }
  }
  while ( j != 1 );
  v62 = 0;
  v106 = 0;
  v63 = 0;
  v113 = 0;
  do
  {
    v64 = (int)v114[v63];
    v65 = 0;
    v66 = v64;
    v107 = v64;
    v110 = v64;
    do
    {
      if ( v65 == (_DWORD)v64 )
        goto LABEL_46;
      v67 = v13 + (v66 << 8);
      v68 = *(_DWORD *)(a4 + 4 * v67);
      v69 = (_DWORD *)(a4 + 4 * v67);
      if ( (v68 & 0x200000) == 0 )
      {
        v70 = v68 & 0xFFDFFFFF;
        v71 = (v69[1] & 0xFFDFFFFF) - 1;
        if ( v71 > v70 )
        {
          v72 = v71 - v70;
          if ( a6 >= 4 )
          {
            v73 = sub_1E5DD0CBFC0(2);
            LODWORD(v105) = v72 + 1;
            LODWORD(v104) = v106;
            sub_1E5DCDC43C0(
              v73,
              (int)"        qsort [0x%x, 0x%x]   done %d   this %d\n",
              v107,
              (unsigned int)v65,
              v104,
              v105);
            v66 = v110;
          }
          sub_1E5DCF5A930(a1, a2, a3, a5, v70, v71, 2, a7);
          result = (__int64)a7;
          v62 = v72 + v106 + 1;
          v106 = v62;
          if ( *a7 < 0 )
            return result;
          LODWORD(v64) = v107;
          goto LABEL_45;
        }
        LODWORD(v64) = v107;
      }
      v62 = v106;
LABEL_45:
      *v69 |= 0x200000u;
LABEL_46:
      ++v65;
      ++v13;
    }
    while ( v65 <= 255 );
    v111 = (char *)&v114[768] + v66;
    if ( *((_BYTE *)&v114[768] + v66) )
      sub_1E5DCF51780(0x3EEu);
    v75 = v66;
    v76 = 0;
    v77 = (int *)(a4 + 4 * v66);
    v78 = v77;
    do
    {
      v79 = *v78;
      v78 += 256;
      v114[v76 + 256] = v79 & 0xFFDFFFFF;
      v114[v76 + 512] = (*(v78 - 255) & 0xFFDFFFFF) - 1;
      ++v76;
    }
    while ( v76 <= 255 );
    v80 = (int *)(a4 + 4LL * (int)((_DWORD)v64 << 8));
    v81 = *v80 & 0xFFDFFFFF;
    if ( v81 < v114[v75 + 256] )
    {
      v82 = (_DWORD *)(a1 + 4LL * v81);
      do
      {
        v83 = *v82 - 1;
        if ( v83 < 0 )
          v83 = *v82 + a5 - 1;
        v84 = *(unsigned __int8 *)(v83 + a2);
        if ( !*((_BYTE *)&v114[768] + v84) )
        {
          v85 = (int)v114[v84 + 256];
          *(_DWORD *)(a1 + 4 * v85) = v83;
          v114[v84 + 256] = v85 + 1;
        }
        ++v81;
        ++v82;
      }
      while ( v81 < v114[v75 + 256] );
    }
    v86 = v114[v75 + 512];
    v87 = a4 + 4LL * (int)((_DWORD)v64 << 8);
    v88 = (*(_DWORD *)(v87 + 1024) & 0xFFDFFFFF) - 1;
    if ( v88 > v86 )
    {
      v89 = (_DWORD *)(a1 + 4LL * v88);
      do
      {
        v90 = *v89 - 1;
        if ( v90 < 0 )
          v90 = *v89 + a5 - 1;
        v91 = *(unsigned __int8 *)(v90 + a2);
        if ( !*((_BYTE *)&v114[768] + v91) )
        {
          v92 = (int)v114[v91 + 512];
          *(_DWORD *)(a1 + 4 * v92) = v90;
          v114[v91 + 512] = v92 - 1;
        }
        v86 = v114[v75 + 512];
        --v88;
        --v89;
      }
      while ( v88 > v86 );
    }
    v93 = v114[v75 + 256];
    if ( v93 - 1 != v86 && (v93 || v86 != a5 - 1) )
      sub_1E5DCF51780(0x3EFu);
    v94 = 128;
    do
    {
      *v77 |= 0x200000u;
      v77[256] |= 0x200000u;
      v77 += 512;
      --v94;
    }
    while ( v94 );
    result = (__int64)v111;
    *v111 = 1;
    if ( v113 >= 255 )
    {
      v13 = 0;
    }
    else
    {
      v95 = *v80;
      v13 = 0;
      v96 = v95 & 0xFFDFFFFF;
      v97 = 0;
      v98 = (*(_DWORD *)(v87 + 1024) & 0xFFDFFFFF) - v96;
      if ( v98 > 65534 )
      {
        do
          result = (unsigned int)(v98 >> ++v97);
        while ( (int)result > 65534 );
      }
      v99 = v98 - 1;
      v100 = v98 - 1;
      if ( v98 - 1 >= 0 )
      {
        v101 = (int *)(a1 + 4 * (v99 + (__int64)v96));
        do
        {
          v102 = *v101;
          *(_WORD *)(a3 + 2 * v102) = v100 >> v97;
          if ( (int)v102 < 34 )
          {
            result = (unsigned int)(v102 + a5);
            *(_WORD *)(a3 + 2LL * (int)result) = v100 >> v97;
          }
          --v101;
          --v100;
        }
        while ( v100 >= 0 );
        v62 = v106;
      }
      if ( v99 >> v97 > 0xFFFF )
        sub_1E5DCF51780(0x3EAu);
    }
    v63 = v113 + 1;
    v113 = v63;
  }
  while ( v63 <= 255 );
  if ( a6 >= 4 )
  {
    v103 = sub_1E5DD0CBFC0(2);
    LODWORD(v104) = a5 - v62;
    return sub_1E5DCDC43C0(v103, (int)"        %d pointers, %d sorted, %d scanned\n", (unsigned int)a5, v62, v104);
  }
  return result;
}

