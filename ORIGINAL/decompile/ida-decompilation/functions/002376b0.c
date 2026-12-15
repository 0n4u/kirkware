// RVA 0x2376B0  EA 0x1E5DCE376B0  size 3250
// name sub_1E5DCE376B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE376B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r9
  __int64 *v7; // r15
  __int64 v8; // r8
  __m128i v9; // xmm7
  __int64 v10; // rbx
  __int64 i; // r14
  __int64 *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rsi
  unsigned __int8 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // r8
  __int128 *v22; // r14
  __int128 *j; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  void *v30; // rcx
  char *v31; // rbx
  char *v32; // rsi
  char *v33; // rax
  __int64 *v34; // rbx
  __int64 v35; // r9
  __int64 v36; // r8
  double v37; // xmm6_8
  __m128i v38; // xmm8
  __int64 *v39; // rax
  __m128i v40; // xmm9
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // r8
  double v46; // xmm6_8
  __int64 *v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // r8
  double v53; // xmm6_8
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  void *v57; // rcx
  double v58; // xmm6_8
  __m128i v59; // xmm8
  __int64 *v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 *v63; // rax
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v67; // r9
  __int64 v68; // r8
  double v69; // xmm6_8
  __int64 *v70; // rax
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 *v73; // rax
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // r9
  __int64 v78; // r8
  double v79; // xmm6_8
  __int64 *v80; // rax
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 *v83; // rax
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // rax
  __int64 v87; // r8
  __int64 v88; // r9
  void *v89; // rcx
  void *v90; // rcx
  void *v91; // rcx
  double v92; // xmm6_8
  __int64 *v93; // rax
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 *v96; // rax
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rax
  void *v100; // rcx
  void *v101; // rcx
  void *v102; // rcx
  __int128 v104; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v107; // [rsp+68h] [rbp-A0h]
  int v108; // [rsp+78h] [rbp-90h]
  __int128 v109; // [rsp+88h] [rbp-80h] BYREF
  __m128i v110; // [rsp+98h] [rbp-70h]
  __int128 v111; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v112; // [rsp+B8h] [rbp-50h]
  LPVOID v113[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v114; // [rsp+F8h] [rbp-10h]
  LPVOID v115[4]; // [rsp+108h] [rbp+0h] BYREF
  int v116; // [rsp+128h] [rbp+20h]
  __int64 v117; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v118[224]; // [rsp+140h] [rbp+38h] BYREF
  int v119; // [rsp+220h] [rbp+118h]
  char v120; // [rsp+224h] [rbp+11Ch]

  v114 = 0;
  v104 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  LODWORD(v104) = *(_DWORD *)"nodes";
  WORD2(v104) = (unsigned __int8)aNodes[4];
  v7 = (__int64 *)sub_1E5DCE28820((__int64 *)v113, &v104, a3, a4);
  v8 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v9;
  LOBYTE(v104) = 0;
  v10 = *(_QWORD *)(a1 + 8);
  for ( i = *(_QWORD *)(a1 + 16); v10 != i; v10 += 40 )
  {
    if ( *(_BYTE *)(v10 + 32) )
    {
      v12 = (__int64 *)sub_1E5DCE369F0((float *)v10, (__int64)v115, v8, v6);
      lpMem_8[0] = *(LPVOID *)v10;
      LODWORD(lpMem_8[1]) = 1;
      v111 = *(_OWORD *)lpMem_8;
      v13 = (_QWORD *)sub_1E5DCE38370(lpMem_8[0], &v109, &v111);
      v16 = sub_1E5DCE28820(v7, v13, v14, v15);
      if ( (__int64 *)v16 != v12 )
      {
        v17 = (unsigned __int8 *)sub_1E5DCE285A0((__int64)&v111, v12);
        sub_1E5DCE28990(v17, v16);
        sub_1E5DCE27FC0((__int64)&v111);
      }
      sub_1E5DCC10CE0((__int64)&v109);
      sub_1E5DCE28510(v115, v116);
    }
  }
  *((_QWORD *)&v104 + 1) = 110;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v104 = 0x6F697463656C6573LL;
  v19 = sub_1E5DCE28820((__int64 *)v113, &v104, v8, v6);
  v21 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
  si128 = v9;
  LOBYTE(v104) = 0;
  v22 = *(__int128 **)(a1 + 32);
  for ( j = *(__int128 **)(a1 + 40); v22 != j; ++v22 )
  {
    v111 = *v22;
    v24 = sub_1E5DCE38370(v18, &v109, &v111);
    *(_OWORD *)lpMem_8 = 0;
    v107 = 0;
    *(_OWORD *)lpMem_8 = *(_OWORD *)v24;
    v107 = *(__m128i *)(v24 + 16);
    *(_BYTE *)v24 = 0;
    *(_QWORD *)(v24 + 16) = 0;
    *(_QWORD *)(v24 + 24) = 15;
    v108 = 3;
    v29 = *(_DWORD *)(v19 + 32);
    if ( v29 )
    {
      if ( v29 != 2 )
        goto LABEL_95;
    }
    else
    {
      *(_QWORD *)v19 = 0;
      *(_QWORD *)(v19 + 8) = 0;
      *(_QWORD *)(v19 + 16) = 0;
      *(_DWORD *)(v19 + 32) = 2;
    }
    if ( *(_QWORD *)(v19 + 8) == *(_QWORD *)(v19 + 16) )
    {
      sub_1E5DCE2C5D0(v19, *(__int64 **)(v19 + 8), (__int64 *)lpMem_8);
    }
    else
    {
      sub_1E5DCE285A0(*(_QWORD *)(v19 + 8), (__int64 *)lpMem_8);
      *(_QWORD *)(v19 + 8) += 40LL;
    }
    switch ( v108 )
    {
      case 1:
        sub_1E5DCE2C760((__int64)lpMem_8, (__int64)lpMem_8, *((__int64 **)lpMem_8[0] + 1));
        sub_1E5DD09C290(lpMem_8[0]);
        break;
      case 2:
        v31 = (char *)lpMem_8[0];
        if ( lpMem_8[0] )
        {
          v32 = (char *)lpMem_8[1];
          if ( lpMem_8[0] != lpMem_8[1] )
          {
            do
            {
              sub_1E5DCE27FC0((__int64)v31);
              v31 += 40;
            }
            while ( v31 != v32 );
            v31 = (char *)lpMem_8[0];
          }
          v33 = v31;
          if ( (unsigned __int64)(8 * ((v107.m128i_i64[0] - (__int64)v31) >> 3)) >= 0x1000 )
          {
            v31 = *((char **)v31 - 1);
            if ( (unsigned __int64)(v33 - v31 - 8) > 0x1F )
              goto LABEL_94;
          }
          sub_1E5DD09C290(v31);
          *(_OWORD *)lpMem_8 = 0;
          v107.m128i_i64[0] = 0;
        }
        break;
      case 3:
        if ( v107.m128i_i64[1] > 0xFuLL )
        {
          v30 = lpMem_8[0];
          if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *((void **)lpMem_8[0] - 1);
            if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v30 - 8) > 0x1F )
              goto LABEL_94;
          }
          sub_1E5DD09C290(v30);
        }
        v107 = v9;
        LOBYTE(lpMem_8[0]) = 0;
        break;
    }
    sub_1E5DCC10CE0((__int64)&v109);
  }
  v111 = 0;
  v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v111, "view");
  v34 = (__int64 *)sub_1E5DCE28820((__int64 *)v113, &v111, v21, v20);
  v36 = v112.m128i_i64[1];
  if ( v112.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v111, (void *)v111, v112.m128i_i64[1]);
  v112 = v9;
  LOBYTE(v111) = 0;
  v37 = *(float *)(a1 + 56);
  *(_OWORD *)lpMem_8 = 0;
  v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  v107 = v38;
  strcpy((char *)lpMem_8, "scroll");
  v39 = (__int64 *)sub_1E5DCE28820(v34, lpMem_8, v36, v35);
  v104 = 0;
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  si128 = v40;
  LOWORD(v104) = 120;
  v43 = sub_1E5DCE28820(v39, &v104, v41, v42);
  sub_1E5DCE28350(v43, v37);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
  si128 = v9;
  LOBYTE(v104) = 0;
  v45 = v107.m128i_i64[1];
  if ( v107.m128i_i64[1] > 0xFuLL )
  {
    sub_1E5DCC11830((__int64)lpMem_8, lpMem_8[0], v107.m128i_i64[1]);
    v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  }
  v46 = *(float *)(a1 + 60);
  *(_OWORD *)lpMem_8 = 0;
  v107 = v38;
  strcpy((char *)lpMem_8, "scroll");
  v47 = (__int64 *)sub_1E5DCE28820(v34, lpMem_8, v45, v44);
  v104 = 0;
  si128 = v40;
  LOWORD(v104) = 121;
  v50 = sub_1E5DCE28820(v47, &v104, v48, v49);
  sub_1E5DCE28350(v50, v46);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
  si128 = v9;
  LOBYTE(v104) = 0;
  v52 = v107.m128i_i64[1];
  if ( v107.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)lpMem_8, lpMem_8[0], v107.m128i_i64[1]);
  v53 = *(float *)(a1 + 64);
  v109 = 0;
  v110 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v109, "zoom");
  v54 = sub_1E5DCE28820(v34, &v109, v52, v51);
  sub_1E5DCE28350(v54, v53);
  if ( v110.m128i_i64[1] > 0xFuLL )
  {
    v57 = (void *)v109;
    if ( (unsigned __int64)(v110.m128i_i64[1] + 1) >= 0x1000 )
    {
      v57 = *(void **)(v109 - 8);
      if ( (unsigned __int64)(v109 - (_QWORD)v57 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_94:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_95:
        sub_1E5DD0C5B10(v26, v25, v27, v28);
      }
    }
    sub_1E5DD09C290(v57);
  }
  v58 = *(float *)(a1 + 68);
  v59 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  v110 = v59;
  strcpy((char *)&v109, "visible_rect");
  BYTE13(v109) = 0;
  HIWORD(v109) = 0;
  v60 = (__int64 *)sub_1E5DCE28820(v34, &v109, v55, v56);
  v104 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v104) = *(_WORD *)"min";
  WORD1(v104) = (unsigned __int8)aMin[2];
  v63 = (__int64 *)sub_1E5DCE28820(v60, &v104, v61, v62);
  *(_OWORD *)lpMem_8 = 0;
  v107 = v40;
  LOWORD(lpMem_8[0]) = 120;
  v66 = sub_1E5DCE28820(v63, lpMem_8, v64, v65);
  sub_1E5DCE28350(v66, v58);
  if ( v107.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)lpMem_8, lpMem_8[0], v107.m128i_i64[1]);
  v107 = v9;
  LOBYTE(lpMem_8[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
    v59 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  }
  si128 = v9;
  LOBYTE(v104) = 0;
  v68 = v110.m128i_i64[1];
  if ( v110.m128i_i64[1] > 0xFuLL )
  {
    sub_1E5DCC11830((__int64)&v109, (void *)v109, v110.m128i_i64[1]);
    v59 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  }
  v69 = *(float *)(a1 + 72);
  v110 = v59;
  strcpy((char *)&v109, "visible_rect");
  BYTE13(v109) = 0;
  HIWORD(v109) = 0;
  v70 = (__int64 *)sub_1E5DCE28820(v34, &v109, v68, v67);
  v104 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v104) = *(_WORD *)"min";
  WORD1(v104) = (unsigned __int8)aMin[2];
  v73 = (__int64 *)sub_1E5DCE28820(v70, &v104, v71, v72);
  *(_OWORD *)lpMem_8 = 0;
  v107 = v40;
  LOWORD(lpMem_8[0]) = 121;
  v76 = sub_1E5DCE28820(v73, lpMem_8, v74, v75);
  sub_1E5DCE28350(v76, v69);
  if ( v107.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)lpMem_8, lpMem_8[0], v107.m128i_i64[1]);
  v107 = v9;
  LOBYTE(lpMem_8[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v104, (void *)v104, si128.m128i_i64[1]);
  si128 = v9;
  LOBYTE(v104) = 0;
  v78 = v110.m128i_i64[1];
  if ( v110.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v109, (void *)v109, v110.m128i_i64[1]);
  v79 = *(float *)(a1 + 76);
  v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)lpMem_8, "visible_rect");
  BYTE5(lpMem_8[1]) = 0;
  HIWORD(lpMem_8[1]) = 0;
  v80 = (__int64 *)sub_1E5DCE28820(v34, lpMem_8, v78, v77);
  v104 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v104) = *(_WORD *)"max";
  WORD1(v104) = (unsigned __int8)aMax[2];
  v83 = (__int64 *)sub_1E5DCE28820(v80, &v104, v81, v82);
  v109 = 0;
  v110 = v40;
  LOWORD(v109) = 120;
  v86 = sub_1E5DCE28820(v83, &v109, v84, v85);
  sub_1E5DCE28350(v86, v79);
  if ( v110.m128i_i64[1] > 0xFuLL )
  {
    v89 = (void *)v109;
    if ( (unsigned __int64)(v110.m128i_i64[1] + 1) >= 0x1000 )
    {
      v89 = *(void **)(v109 - 8);
      if ( (unsigned __int64)(v109 - (_QWORD)v89 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_97;
      }
    }
    sub_1E5DD09C290(v89);
  }
  v110 = v9;
  LOBYTE(v109) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_69;
  v90 = (void *)v104;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v90 = *(void **)(v104 - 8);
    if ( (unsigned __int64)(v104 - (_QWORD)v90 - 8) > 0x1F )
    {
LABEL_97:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_98;
    }
  }
  sub_1E5DD09C290(v90);
LABEL_69:
  si128 = v9;
  LOBYTE(v104) = 0;
  if ( v107.m128i_i64[1] <= 0xFuLL )
    goto LABEL_73;
  v91 = lpMem_8[0];
  if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
  {
    v91 = *((void **)lpMem_8[0] - 1);
    if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v91 - 8) > 0x1F )
    {
LABEL_98:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_99;
    }
  }
  sub_1E5DD09C290(v91);
LABEL_73:
  v92 = *(float *)(a1 + 80);
  v107 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)lpMem_8, "visible_rect");
  BYTE5(lpMem_8[1]) = 0;
  HIWORD(lpMem_8[1]) = 0;
  v93 = (__int64 *)sub_1E5DCE28820(v34, lpMem_8, v87, v88);
  v104 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v104) = *(_WORD *)"max";
  WORD1(v104) = (unsigned __int8)aMax[2];
  v96 = (__int64 *)sub_1E5DCE28820(v93, &v104, v94, v95);
  v109 = 0;
  v110 = v40;
  LOWORD(v109) = 121;
  v99 = sub_1E5DCE28820(v96, &v109, v97, v98);
  sub_1E5DCE28350(v99, v92);
  if ( v110.m128i_i64[1] <= 0xFuLL )
    goto LABEL_77;
  v100 = (void *)v109;
  if ( (unsigned __int64)(v110.m128i_i64[1] + 1) >= 0x1000 )
  {
    v100 = *(void **)(v109 - 8);
    if ( (unsigned __int64)(v109 - (_QWORD)v100 - 8) > 0x1F )
    {
LABEL_99:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_100;
    }
  }
  sub_1E5DD09C290(v100);
LABEL_77:
  v110 = v9;
  LOBYTE(v109) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_81;
  v101 = (void *)v104;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v101 = *(void **)(v104 - 8);
    if ( (unsigned __int64)(v104 - (_QWORD)v101 - 8) > 0x1F )
    {
LABEL_100:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE38361LL);
    }
  }
  sub_1E5DD09C290(v101);
LABEL_81:
  si128 = v9;
  LOBYTE(v104) = 0;
  if ( v107.m128i_i64[1] > 0xFuLL )
  {
    v102 = lpMem_8[0];
    if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
    {
      v102 = *((void **)lpMem_8[0] - 1);
      if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v102 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v102);
  }
  sub_1E5DCC36CE0((__int64)&v117);
  v119 = -1;
  v120 = 32;
  *(_QWORD *)&v118[*(int *)(v117 + 4) + 24] = 18;
  *(_DWORD *)&v118[*(int *)(v117 + 4) + 16] &= 0xFFFFCFFF;
  sub_1E5DCE28BE0((unsigned __int8 *)v113, (__int64)&v117, 0);
  sub_1E5DCC39A80((__int64)v118, a2);
  sub_1E5DCC30000(&v117);
  switch ( v114 )
  {
    case 1:
      sub_1E5DCE2C760((__int64)v113, (__int64)v113, *((__int64 **)v113[0] + 1));
      sub_1E5DD09C290(v113[0]);
      break;
    case 2:
      sub_1E5DCE2C420(v113);
      break;
    case 3:
      sub_1E5DCC10CE0((__int64)v113);
      break;
  }
  return a2;
}

