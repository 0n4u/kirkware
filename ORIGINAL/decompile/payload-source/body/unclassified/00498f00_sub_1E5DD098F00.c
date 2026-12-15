// RVA 0x498f00  size 1948 B  kind function
// class -
// symbol sub_1E5DD098F00  category unclassified
// body is Hex-Rays output, unmodified: 00498f00.c
// RVA 0x498F00  EA 0x1E5DD098F00  size 1948
// name sub_1E5DD098F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098F00(__int64 a1, __int64 a2, int *a3, unsigned int *a4, int a5)
{
  bool v5; // zf
  unsigned int v7; // r13d
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  unsigned int v14; // edi
  __int64 v15; // r10
  unsigned __int8 *v16; // r10
  __int16 v17; // bp
  unsigned int v18; // r11d
  unsigned int v19; // ecx
  unsigned __int64 v20; // r8
  unsigned __int8 *v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int64 v26; // r8
  unsigned int v27; // eax
  unsigned __int8 *v28; // r11
  unsigned __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned __int64 v32; // r9
  unsigned int v33; // r9d
  unsigned __int8 *v34; // r11
  unsigned __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  unsigned int v40; // ecx
  unsigned int v41; // ebp
  unsigned int v42; // ebp
  __int64 v44; // rax
  unsigned int v45; // ebx
  int v46; // esi
  int v47; // r14d
  __int64 v48; // r8
  __int64 v49; // r12
  __int64 v50; // r15
  __int64 v51; // r13
  unsigned int v52; // r8d
  unsigned __int64 v53; // rax
  int v54; // r11d
  int v55; // eax
  int v56; // r11d
  unsigned int v57; // edx
  unsigned int v58; // r12d
  int v59; // eax
  unsigned int v60; // edx
  __int64 v61; // rax
  unsigned int v62; // r10d
  unsigned int *v63; // r14
  unsigned int v64; // edx
  __int64 v65; // rcx
  __int64 v66; // r9
  int v67; // r8d
  unsigned __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // r9
  int v71; // r8d
  int v72; // r11d
  __int64 v73; // r8
  unsigned int v74; // ecx
  int v75; // ebp
  __int64 v76; // rdx
  int v77; // r13d
  __int64 v78; // r8
  unsigned int v79; // r9d
  unsigned __int64 v80; // rcx
  int v81; // r9d
  __int64 v82; // r10
  unsigned int v83; // ecx
  __int64 v84; // r9
  unsigned int v85; // [rsp+30h] [rbp-98h]
  unsigned int v86; // [rsp+34h] [rbp-94h]
  int v87; // [rsp+38h] [rbp-90h] BYREF
  int v88; // [rsp+3Ch] [rbp-8Ch]
  int v89; // [rsp+40h] [rbp-88h]
  unsigned int v90; // [rsp+44h] [rbp-84h]
  int *v91; // [rsp+48h] [rbp-80h]
  unsigned int *v92; // [rsp+50h] [rbp-78h]
  __int64 v93; // [rsp+58h] [rbp-70h]
  unsigned int v94; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v95; // [rsp+64h] [rbp-64h]
  unsigned int v96; // [rsp+68h] [rbp-60h]
  unsigned int v97; // [rsp+6Ch] [rbp-5Ch]

  v5 = *(_DWORD *)(a2 + 28) == 0;
  v7 = *(_DWORD *)(a2 + 96);
  v92 = a4;
  v91 = a3;
  if ( v5 )
  {
    v85 = sub_1E5DD09B700(a2, &v87, a1 + 732);
  }
  else
  {
    v85 = *(_DWORD *)(a1 + 2928);
    v87 = *(_DWORD *)(a1 + 2924);
  }
  v11 = *(unsigned int *)(a2 + 24);
  v12 = *(_DWORD *)(a2 + 36) - v11 + 1;
  if ( v12 >= 0x111 )
  {
    v12 = 273;
  }
  else if ( v12 < 2 )
  {
    goto LABEL_58;
  }
  v13 = *(unsigned int *)(a1 + 716);
  v14 = 2;
  v15 = *(_QWORD *)a2 - 1LL;
  v93 = v13;
  v16 = (unsigned __int8 *)(v11 + v15);
  v17 = *(_WORD *)v16;
  if ( *(_WORD *)v16 == *(_WORD *)&v16[-v13 - 1] )
  {
    v19 = 2;
    if ( v12 <= 2 )
    {
LABEL_13:
      v18 = v12;
      v86 = v12;
    }
    else
    {
      while ( 1 )
      {
        v20 = *(_QWORD *)&v16[v19] - *(_QWORD *)&v16[v19 - v13 - 1];
        if ( v20 )
          break;
        v19 += 8;
        if ( v19 >= v12 )
          goto LABEL_13;
      }
      _BitScanForward64(&v23, v20);
      v18 = v12;
      v24 = ((unsigned int)v23 >> 3) + v19;
      if ( v24 < v12 )
        v18 = v24;
      v86 = v18;
    }
  }
  else
  {
    v18 = 0;
    v86 = 0;
  }
  v21 = &v16[-*(unsigned int *)(a1 + 720)];
  v94 = v18;
  if ( v17 == *(_WORD *)(v21 - 1) )
  {
    v25 = 2;
    if ( v12 <= 2 )
    {
LABEL_22:
      v27 = v12;
    }
    else
    {
      while ( 1 )
      {
        v26 = *(_QWORD *)&v16[v25] - *(_QWORD *)&v21[v25 - 1];
        if ( v26 )
          break;
        v25 += 8;
        if ( v25 >= v12 )
          goto LABEL_22;
      }
      _BitScanForward64(&v29, v26);
      v30 = ((unsigned int)v29 >> 3) + v25;
      v27 = v12;
      if ( v30 < v12 )
        v27 = v30;
    }
    v95 = v27;
    v22 = v27 > v18;
  }
  else
  {
    v95 = 0;
    v22 = 0;
  }
  v28 = &v16[-*(unsigned int *)(a1 + 724)];
  if ( v17 == *(_WORD *)(v28 - 1) )
  {
    v31 = 2;
    if ( v12 <= 2 )
    {
LABEL_32:
      v33 = v12;
    }
    else
    {
      while ( 1 )
      {
        v32 = *(_QWORD *)&v16[v31] - *(_QWORD *)&v28[v31 - 1];
        if ( v32 )
          break;
        v31 += 8;
        if ( v31 >= v12 )
          goto LABEL_32;
      }
      _BitScanForward64(&v35, v32);
      v33 = v12;
      v36 = ((unsigned int)v35 >> 3) + v31;
      if ( v36 < v12 )
        v33 = v36;
    }
    v96 = v33;
    if ( v33 > *(&v94 + v22) )
      v22 = 2;
  }
  else
  {
    v96 = 0;
  }
  v34 = &v16[-*(unsigned int *)(a1 + 728)];
  if ( v17 == *(_WORD *)(v34 - 1) )
  {
    v37 = 2;
    if ( v12 > 2 )
    {
      while ( 1 )
      {
        v38 = *(_QWORD *)&v16[v37] - *(_QWORD *)&v34[v37 - 1];
        if ( v38 )
          break;
        v37 += 8;
        if ( v37 >= v12 )
          goto LABEL_46;
      }
      _BitScanForward64(&v39, v38);
      v40 = ((unsigned int)v39 >> 3) + v37;
      if ( v40 < v12 )
        v12 = v40;
    }
LABEL_46:
    v97 = v12;
    if ( v12 > *(&v94 + v22) )
      v22 = 3;
  }
  else
  {
    v97 = 0;
  }
  v41 = *(&v94 + v22);
  if ( v41 >= v7 )
  {
    *a4 = v41;
    *a3 = v22;
    v42 = v41 - 1;
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(a2 + 56))(a2, v42);
      *(_DWORD *)(a2 + 28) += v42;
      return 0xFFFFFFFFLL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( v85 >= v7 )
  {
    v44 = (unsigned int)(v87 - 1);
    *a4 = v85;
    LODWORD(v44) = *(_DWORD *)(a1 + 8 * v44 + 736);
    v45 = v85 - 1;
    *a3 = v44 + 4;
    if ( v85 != 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(a2 + 56))(a2, v45);
      *(_DWORD *)(a2 + 28) += v45;
    }
    return 0xFFFFFFFFLL;
  }
  v46 = *v16;
  v47 = v16[-v13 - 1];
  if ( v85 < 2 && (_BYTE)v46 != (_BYTE)v47 && v41 < 2 )
  {
LABEL_58:
    *a4 = 1;
    *a3 = -1;
    return 0xFFFFFFFFLL;
  }
  v48 = *(int *)(a1 + 712);
  v49 = v48;
  v50 = (unsigned int)a5 & *(_DWORD *)(a1 + 2936);
  *(_DWORD *)(a1 + 69324) = v48;
  v51 = v50 + 16 * v48;
  v52 = sub_1E5DD098E20(a1, a5, *(v16 - 1), (int)v48 >= 7, v47, v46)
      + byte_1E5DD1CFDC0[(unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v51 + 27524) >> 4];
  *(_DWORD *)(a1 + 69384) = v52;
  *(_DWORD *)(a1 + 69392) = -1;
  *(_BYTE *)(a1 + 69372) = 0;
  v53 = *(unsigned __int16 *)(a1 + 2 * v49 + 27908) ^ 0x7F0LL;
  v89 = byte_1E5DD1CFDC0[(*(unsigned __int16 *)(a1 + 2 * v51 + 27524) ^ 0x7F0uLL) >> 4];
  v54 = byte_1E5DD1CFDC0[v53 >> 4];
  v55 = -1;
  v56 = v89 + v54;
  v88 = v56;
  if ( (_BYTE)v47 == (_BYTE)v46 )
  {
    v57 = v56
        + byte_1E5DD1CFDC0[(unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v51 + 28004) >> 4]
        + byte_1E5DD1CFDC0[(unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v49 + 27932) >> 4];
    v55 = -1;
    if ( v57 < v52 )
    {
      *(_DWORD *)(a1 + 69384) = v57;
      v55 = 0;
      *(_DWORD *)(a1 + 69392) = 0;
    }
  }
  v58 = v85;
  if ( v85 <= v41 )
    v58 = v41;
  v90 = v58;
  if ( v58 < 2 )
  {
    *v91 = v55;
    *v92 = 1;
    return 0xFFFFFFFFLL;
  }
  v59 = v93;
  *(_DWORD *)(a1 + 69388) = 0;
  v60 = v58;
  *(_DWORD *)(a1 + 69352) = v59;
  *(_DWORD *)(a1 + 69356) = *(_DWORD *)(a1 + 720);
  *(_DWORD *)(a1 + 69360) = *(_DWORD *)(a1 + 724);
  *(_DWORD *)(a1 + 69364) = *(_DWORD *)(a1 + 728);
  do
  {
    v61 = v60--;
    *(_DWORD *)(44 * v61 + a1 + 69340) = 0x40000000;
  }
  while ( v60 >= 2 );
  v62 = 0;
  v63 = &v94;
  do
  {
    v64 = *v63;
    if ( *v63 < 2 )
      goto LABEL_81;
    v65 = *(int *)(a1 + 712);
    v66 = a1 + 2 * v65;
    if ( !v62 )
    {
      v67 = byte_1E5DD1CFDC0[(*(unsigned __int16 *)(a1 + 2 * (v50 + 16 * v65) + 28004) ^ 0x7F0uLL) >> 4];
      v68 = *(unsigned __int16 *)(v66 + 27932);
LABEL_74:
      v71 = byte_1E5DD1CFDC0[v68 >> 4] + v67;
      goto LABEL_76;
    }
    v69 = *(unsigned __int16 *)(v66 + 27932);
    v70 = a1 + 2 * v65;
    v67 = byte_1E5DD1CFDC0[(v69 ^ 0x7F0uLL) >> 4];
    if ( v62 == 1 )
    {
      v68 = *(unsigned __int16 *)(v70 + 27956);
      goto LABEL_74;
    }
    v71 = byte_1E5DD1CFDC0[((2 - v62) >> 4)
                         & 0x7F
                         ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v65 + 27980) >> 4)]
        + byte_1E5DD1CFDC0[(*(unsigned __int16 *)(v70 + 27956) ^ 0x7F0uLL) >> 4]
        + v67;
LABEL_76:
    v72 = v71 + v56;
    do
    {
      v73 = a1 + 44LL * v64;
      v74 = v72 + *(_DWORD *)(a1 + 4 * (272 * v50 + v64 - 2) + 48692);
      if ( v74 < *(_DWORD *)(v73 + 69340) )
      {
        *(_DWORD *)(v73 + 69340) = v74;
        *(_DWORD *)(v73 + 69348) = v62;
        *(_BYTE *)(v73 + 69328) = 0;
        *(_DWORD *)(44 * (v64 + 1576LL) + a1) = 0;
      }
      --v64;
    }
    while ( v64 >= 2 );
    v56 = v88;
LABEL_81:
    ++v62;
    ++v63;
  }
  while ( v62 < 4 );
  v75 = v89 + byte_1E5DD1CFDC0[(unsigned __int64)*(unsigned __int16 *)(a1 + 2LL * *(int *)(a1 + 712) + 27908) >> 4];
  if ( v86 >= 2 )
    v14 = v86 + 1;
  if ( v14 <= v85 )
  {
    v76 = 0;
    if ( v14 > *(_DWORD *)(a1 + 732) )
    {
      do
        v76 = (unsigned int)(v76 + 1);
      while ( v14 > *(_DWORD *)(a1 + 8 * v76 + 732) );
    }
    v77 = v87;
    while ( 1 )
    {
      v78 = *(unsigned int *)(a1 + 8 * v76 + 736);
      v79 = v14 - 2;
      if ( v14 >= 6 )
        v79 = 3;
      v80 = *(unsigned int *)(a1 + 8 * v76 + 736);
      if ( (unsigned int)v78 >= 0x80 )
      {
        if ( (unsigned int)v78 >= 0x80000 )
          v82 = (unsigned int)v78 >= 0x80000000
              ? 4LL * byte_1E5DD1CFE40[v80 >> 30] + 66408
              : 4LL * byte_1E5DD1CFE40[v80 >> 18] + 66312;
        else
          v82 = 4LL * byte_1E5DD1CFE40[v80 >> 6] + 66216;
        v81 = *(_DWORD *)(a1 + 4 * (v78 & 0xF) + 69248) + *(_DWORD *)(v82 + ((unsigned __int64)v79 << 8) + a1);
      }
      else
      {
        v81 = *(_DWORD *)(a1 + 4 * (v78 + ((unsigned __int64)v79 << 7)) + 67192);
      }
      v83 = v75 + v81 + *(_DWORD *)(a1 + 4 * (272 * v50 + v14 - 2) + 30188);
      v84 = a1 + 44LL * v14;
      if ( v83 < *(_DWORD *)(v84 + 69340) )
      {
        *(_DWORD *)(v84 + 69340) = v83;
        *(_BYTE *)(v84 + 69328) = 0;
        *(_DWORD *)(v84 + 69348) = v78 + 4;
        *(_DWORD *)(44 * (v14 + 1576LL) + a1) = 0;
      }
      if ( v14 == *(_DWORD *)(a1 + 8 * v76 + 732) )
      {
        v76 = (unsigned int)(v76 + 1);
        if ( (_DWORD)v76 == v77 )
          break;
      }
      ++v14;
    }
    return v90;
  }
  return v58;
}

