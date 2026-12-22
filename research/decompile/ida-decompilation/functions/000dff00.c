// RVA 0xDFF00  EA 0x1E5DCCDFF00  size 2670
// name sub_1E5DCCDFF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *sub_1E5DCCDFF00(unsigned __int64 *a1, __int64 a2, char a3, ...)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rcx
  char v8; // r13
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r12
  _QWORD *v16; // rsi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r12
  _QWORD *v23; // rsi
  char v24; // r13
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r12
  _QWORD *v31; // rsi
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r12
  _QWORD *v38; // rsi
  char v39; // r12
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r15
  _QWORD *v46; // rsi
  unsigned int v47; // ecx
  char v48; // r12
  unsigned __int64 v49; // r14
  unsigned __int64 v50; // r13
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // r15
  _QWORD *v55; // rsi
  char v56; // r13
  unsigned __int64 v57; // r14
  unsigned __int64 v58; // r15
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // r12
  _QWORD *v63; // rsi
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // r14
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // r15
  void *v70; // rdi
  __int64 v71; // rdi
  _QWORD *v72; // rdx
  __m128i si128; // xmm0
  unsigned __int64 v74; // r8
  int v75; // eax
  __int64 *v76; // rsi
  __int64 *j; // rdi
  __int64 v78; // rdx
  _QWORD *v79; // rdx
  __m128i v81; // [rsp+30h] [rbp-59h] BYREF
  char v82[16]; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v83; // [rsp+50h] [rbp-39h]
  int v84; // [rsp+54h] [rbp-35h]
  _BYTE v85[128]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v86; // [rsp+F8h] [rbp+6Fh] BYREF
  char v87; // [rsp+100h] [rbp+77h]
  __int64 v88; // [rsp+108h] [rbp+7Fh] BYREF
  va_list va; // [rsp+108h] [rbp+7Fh]
  va_list va1; // [rsp+110h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v88 = va_arg(va1, _QWORD);
  v87 = a3;
  v86 = a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v84 = 1;
  v5 = *(_QWORD *)(a2 + 80) + 81LL;
  v6 = *(_QWORD *)(a2 + 16);
  for ( i = *(_QWORD *)(a2 + 8); i != v6; i += 72 )
    v5 += *(_QWORD *)(i + 16) + *(_QWORD *)(i + 48) + 4LL;
  sub_1E5DCC1E9F0(a1, v5);
  strcpy(va, "HTTP/");
  sub_1E5DCC2A7F0(a1, (__int64)va, 5u);
  v8 = *(_BYTE *)(a2 + 32) + 48;
  v9 = a1[2];
  v10 = a1[3];
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v9 >= v10 )
  {
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v13 = (v9 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v10 >> 1;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        if ( v13 < v14 + v10 )
          v13 = v14 + v10;
      }
      else
      {
        v13 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v15 = sub_1E5DCC108E0(v13 + 1);
    a1[2] = v9 + 1;
    a1[3] = v13;
    if ( v10 <= 0xF )
    {
      sub_1E5DD16B4D0(v15, a1, v9);
      *(_BYTE *)(v9 + v15) = v8;
      *(_BYTE *)(v9 + v15 + 1) = 0;
    }
    else
    {
      v16 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v15, *a1, v9);
      *(_BYTE *)(v9 + v15) = v8;
      *(_BYTE *)(v9 + v15 + 1) = 0;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v16 = (_QWORD *)*(v16 - 1);
      }
      sub_1E5DD09C290(v16);
    }
    *a1 = v15;
  }
  else
  {
    a1[2] = v9 + 1;
    v12 = (unsigned __int64)a1;
    if ( v10 > 0xF )
      v12 = *a1;
    *(_BYTE *)(v12 + v9) = v8;
    *(_BYTE *)(v12 + v9 + 1) = 0;
  }
  v17 = a1[2];
  v18 = a1[3];
  if ( v17 >= v18 )
  {
    if ( v17 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v20 = (v17 + 1) | 0xF;
    if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v21 = v18 >> 1;
      if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
      {
        if ( v20 < v21 + v18 )
          v20 = v21 + v18;
      }
      else
      {
        v20 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v20 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v22 = sub_1E5DCC108E0(v20 + 1);
    a1[2] = v17 + 1;
    a1[3] = v20;
    if ( v18 <= 0xF )
    {
      sub_1E5DD16B4D0(v22, a1, v17);
      *(_WORD *)(v17 + v22) = 46;
    }
    else
    {
      v23 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v22, *a1, v17);
      *(_WORD *)(v17 + v22) = 46;
      if ( v18 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v23 = (_QWORD *)*(v23 - 1);
      }
      sub_1E5DD09C290(v23);
    }
    *a1 = v22;
  }
  else
  {
    a1[2] = v17 + 1;
    v19 = (unsigned __int64)a1;
    if ( v18 > 0xF )
      v19 = *a1;
    *(_WORD *)(v19 + v17) = 46;
  }
  v24 = *(_BYTE *)(v86 + 34) + 48;
  v25 = a1[2];
  v26 = a1[3];
  if ( v25 >= v26 )
  {
    if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v28 = (v25 + 1) | 0xF;
    if ( v28 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v29 = v26 >> 1;
      if ( v26 <= 0x7FFFFFFFFFFFFFFFLL - (v26 >> 1) )
      {
        if ( v28 < v26 + v29 )
          v28 = v26 + v29;
      }
      else
      {
        v28 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v28 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v30 = sub_1E5DCC108E0(v28 + 1);
    a1[2] = v25 + 1;
    a1[3] = v28;
    if ( v26 <= 0xF )
    {
      sub_1E5DD16B4D0(v30, a1, v25);
      *(_BYTE *)(v30 + v25) = v24;
      *(_BYTE *)(v30 + v25 + 1) = 0;
    }
    else
    {
      v31 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v30, *a1, v25);
      *(_BYTE *)(v30 + v25) = v24;
      *(_BYTE *)(v30 + v25 + 1) = 0;
      if ( v26 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v31 - *(v31 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v31 = (_QWORD *)*(v31 - 1);
      }
      sub_1E5DD09C290(v31);
    }
    *a1 = v30;
  }
  else
  {
    a1[2] = v25 + 1;
    v27 = (unsigned __int64)a1;
    if ( v26 > 0xF )
      v27 = *a1;
    *(_BYTE *)(v27 + v25) = v24;
    *(_BYTE *)(v27 + v25 + 1) = 0;
  }
  v32 = a1[2];
  v33 = a1[3];
  if ( v32 >= v33 )
  {
    if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v35 = (v32 + 1) | 0xF;
    if ( v35 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v36 = v33 >> 1;
      if ( v33 <= 0x7FFFFFFFFFFFFFFFLL - (v33 >> 1) )
      {
        if ( v35 < v36 + v33 )
          v35 = v36 + v33;
      }
      else
      {
        v35 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v35 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v37 = sub_1E5DCC108E0(v35 + 1);
    a1[2] = v32 + 1;
    a1[3] = v35;
    if ( v33 <= 0xF )
    {
      sub_1E5DD16B4D0(v37, a1, v32);
      *(_WORD *)(v37 + v32) = 32;
    }
    else
    {
      v38 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v37, *a1, v32);
      *(_WORD *)(v37 + v32) = 32;
      if ( v33 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v38 - *(v38 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v38 = (_QWORD *)*(v38 - 1);
      }
      sub_1E5DD09C290(v38);
    }
    *a1 = v37;
  }
  else
  {
    a1[2] = v32 + 1;
    v34 = (unsigned __int64)a1;
    if ( v33 > 0xF )
      v34 = *a1;
    *(_WORD *)(v34 + v32) = 32;
  }
  v83 = *(unsigned __int16 *)(v86 + 56);
  v39 = (int)(v83 / 0x64) % 10 + 48;
  v40 = a1[2];
  v41 = a1[3];
  if ( v40 >= v41 )
  {
    if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v43 = (v40 + 1) | 0xF;
    if ( v43 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v44 = v41 >> 1;
      if ( v41 <= 0x7FFFFFFFFFFFFFFFLL - (v41 >> 1) )
      {
        if ( v43 < v44 + v41 )
          v43 = v44 + v41;
      }
      else
      {
        v43 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v43 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v45 = sub_1E5DCC108E0(v43 + 1);
    a1[2] = v40 + 1;
    a1[3] = v43;
    if ( v41 <= 0xF )
    {
      sub_1E5DD16B4D0(v45, a1, v40);
      *(_BYTE *)(v45 + v40) = v39;
      *(_BYTE *)(v45 + v40 + 1) = 0;
    }
    else
    {
      v46 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v45, *a1, v40);
      *(_BYTE *)(v45 + v40) = v39;
      *(_BYTE *)(v45 + v40 + 1) = 0;
      if ( v41 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v46 - *(v46 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v46 = (_QWORD *)*(v46 - 1);
      }
      sub_1E5DD09C290(v46);
    }
    *a1 = v45;
  }
  else
  {
    a1[2] = v40 + 1;
    v42 = (unsigned __int64)a1;
    if ( v41 > 0xF )
      v42 = *a1;
    *(_BYTE *)(v42 + v40) = v39;
    *(_BYTE *)(v42 + v40 + 1) = 0;
  }
  v47 = v83 / 0xA;
  LODWORD(v88) = v83 / 0xA;
  v48 = (int)(v83 / 0xA) % 10 + 48;
  v49 = a1[2];
  v50 = a1[3];
  if ( v49 >= v50 )
  {
    if ( v49 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v52 = (v49 + 1) | 0xF;
    if ( v52 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v53 = v50 >> 1;
      if ( v50 <= 0x7FFFFFFFFFFFFFFFLL - (v50 >> 1) )
      {
        if ( v52 < v53 + v50 )
          v52 = v53 + v50;
      }
      else
      {
        v52 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v52 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v54 = sub_1E5DCC108E0(v52 + 1);
    a1[2] = v49 + 1;
    a1[3] = v52;
    if ( v50 <= 0xF )
    {
      sub_1E5DD16B4D0(v54, a1, v49);
      *(_BYTE *)(v54 + v49) = v48;
      *(_BYTE *)(v54 + v49 + 1) = 0;
    }
    else
    {
      v55 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v54, *a1, v49);
      *(_BYTE *)(v54 + v49) = v48;
      *(_BYTE *)(v54 + v49 + 1) = 0;
      if ( v50 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v55 - *(v55 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v55 = (_QWORD *)*(v55 - 1);
      }
      sub_1E5DD09C290(v55);
    }
    LOBYTE(v47) = v88;
    *a1 = v54;
  }
  else
  {
    a1[2] = v49 + 1;
    v51 = (unsigned __int64)a1;
    if ( v50 > 0xF )
      v51 = *a1;
    *(_BYTE *)(v51 + v49) = v48;
    *(_BYTE *)(v51 + v49 + 1) = 0;
  }
  v56 = v83 - 10 * v47 + 48;
  v57 = a1[2];
  v58 = a1[3];
  if ( v57 >= v58 )
  {
    if ( v57 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_164;
    v60 = (v57 + 1) | 0xF;
    if ( v60 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v61 = v58 >> 1;
      if ( v58 <= 0x7FFFFFFFFFFFFFFFLL - (v58 >> 1) )
      {
        if ( v60 < v58 + v61 )
          v60 = v58 + v61;
      }
      else
      {
        v60 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v60 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v62 = sub_1E5DCC108E0(v60 + 1);
    a1[2] = v57 + 1;
    a1[3] = v60;
    if ( v58 <= 0xF )
    {
      sub_1E5DD16B4D0(v62, a1, v57);
      *(_BYTE *)(v57 + v62) = v56;
      *(_BYTE *)(v57 + v62 + 1) = 0;
    }
    else
    {
      v63 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v62, *a1, v57);
      *(_BYTE *)(v57 + v62) = v56;
      *(_BYTE *)(v57 + v62 + 1) = 0;
      if ( v58 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v63 - *(v63 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v63 = (_QWORD *)*(v63 - 1);
      }
      sub_1E5DD09C290(v63);
    }
    *a1 = v62;
  }
  else
  {
    a1[2] = v57 + 1;
    v59 = (unsigned __int64)a1;
    if ( v58 > 0xF )
      v59 = *a1;
    *(_BYTE *)(v59 + v57) = v56;
    *(_BYTE *)(v59 + v57 + 1) = 0;
  }
  v64 = a1[2];
  v65 = a1[3];
  if ( v64 >= v65 )
  {
    if ( v64 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v67 = (v64 + 1) | 0xF;
      if ( v67 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v68 = v65 >> 1;
        if ( v65 <= 0x7FFFFFFFFFFFFFFFLL - (v65 >> 1) )
        {
          v11 = (v64 + 1) | 0xF;
          if ( v67 < v68 + v65 )
            v11 = v68 + v65;
        }
      }
      v69 = sub_1E5DCC108E0(v11 + 1);
      a1[2] = v64 + 1;
      a1[3] = v11;
      if ( v65 <= 0xF )
      {
        sub_1E5DD16B4D0(v69, a1, v64);
        *(_WORD *)(v64 + v69) = 32;
        goto LABEL_144;
      }
      v70 = (void *)*a1;
      sub_1E5DD16B4D0(v69, *a1, v64);
      *(_WORD *)(v64 + v69) = 32;
      if ( v65 + 1 < 0x1000 )
      {
LABEL_142:
        sub_1E5DD09C290(v70);
LABEL_144:
        *a1 = v69;
        goto LABEL_145;
      }
      if ( (unsigned __int64)v70 - *((_QWORD *)v70 - 1) - 8 <= 0x1F )
      {
        v70 = *((void **)v70 - 1);
        goto LABEL_142;
      }
LABEL_163:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
LABEL_164:
    sub_1E5DCC05CE0();
  }
  a1[2] = v64 + 1;
  v66 = (unsigned __int64)a1;
  if ( v65 > 0xF )
    v66 = *a1;
  *(_WORD *)(v64 + v66) = 32;
LABEL_145:
  v71 = v86;
  v72 = (_QWORD *)(v86 + 64);
  if ( *(_QWORD *)(v86 + 88) > 0xFu )
    v72 = (_QWORD *)*v72;
  sub_1E5DCC2A7F0(a1, (__int64)v72, *(_QWORD *)(v86 + 80));
  strcpy((char *)&v86, "\r\n");
  sub_1E5DCC2A7F0(a1, (__int64)&v86, 2u);
  if ( *(_BYTE *)(v71 + 48) )
  {
    if ( *(_BYTE *)(v71 + 48) == 1 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284030);
      strcpy(v82, "e\r\n");
      v74 = 19;
    }
    else
    {
      if ( *(_BYTE *)(v71 + 48) != 2 )
        goto LABEL_154;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284020);
      strcpy(v82, "ade\r\n");
      v74 = 21;
    }
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284010);
    strcpy(v82, "-alive\r\n");
    v74 = 24;
  }
  v81 = si128;
  sub_1E5DCC2A7F0(a1, (__int64)&v81, v74);
LABEL_154:
  if ( !v87 )
  {
    v75 = sub_1E5DCC2B4F0((int)v85, 64, (int)"Content-Length: %llu\r\n", *(_QWORD *)(v71 + 40));
    sub_1E5DCC2A7F0(a1, (__int64)v85, v75);
  }
  v76 = *(__int64 **)(v71 + 16);
  for ( j = *(__int64 **)(v71 + 8); j != v76; j += 9 )
  {
    v78 = (__int64)j;
    if ( (unsigned __int64)j[3] > 0xF )
      v78 = *j;
    sub_1E5DCC2A7F0(a1, v78, j[2]);
    sub_1E5DCC2A7F0(a1, (__int64)": ", 2u);
    v79 = j + 4;
    if ( (unsigned __int64)j[7] > 0xF )
      v79 = (_QWORD *)*v79;
    sub_1E5DCC2A7F0(a1, (__int64)v79, j[6]);
    sub_1E5DCC2A7F0(a1, (__int64)"\r\n", 2u);
  }
  sub_1E5DCC2A7F0(a1, (__int64)&v86, 2u);
  return a1;
}

