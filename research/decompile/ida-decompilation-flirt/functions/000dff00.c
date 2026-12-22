// RVA 0xDFF00  EA 0x1E5DCCDFF00  size 2670
// name sub_1E5DCCDFF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **sub_1E5DCCDFF00(void **Src, __int64 a2, char a3, ...)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rcx
  char v8; // r13
  size_t v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // rdi
  _QWORD *v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  _QWORD *v15; // r12
  _QWORD *v16; // rsi
  size_t v17; // r14
  unsigned __int64 v18; // r15
  _QWORD *v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  _QWORD *v22; // r12
  _QWORD *v23; // rsi
  char v24; // r13
  size_t v25; // r14
  unsigned __int64 v26; // r15
  _QWORD *v27; // rax
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rcx
  _QWORD *v30; // r12
  _QWORD *v31; // rsi
  size_t v32; // r14
  unsigned __int64 v33; // r15
  _QWORD *v34; // rax
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // rcx
  _QWORD *v37; // r12
  _QWORD *v38; // rsi
  char v39; // r12
  size_t v40; // r14
  unsigned __int64 v41; // r13
  _QWORD *v42; // rax
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rcx
  _QWORD *v45; // r15
  _QWORD *v46; // rsi
  unsigned int v47; // ecx
  char v48; // r12
  size_t v49; // r14
  unsigned __int64 v50; // r13
  _QWORD *v51; // rax
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rcx
  _QWORD *v54; // r15
  _QWORD *v55; // rsi
  char v56; // r13
  size_t v57; // r14
  unsigned __int64 v58; // r15
  _QWORD *v59; // rax
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rcx
  _QWORD *v62; // r12
  _QWORD *v63; // rsi
  size_t v64; // rsi
  unsigned __int64 v65; // r14
  _QWORD *v66; // rax
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  _QWORD *v69; // r15
  void *v70; // rdi
  __int64 v71; // rdi
  _QWORD *v72; // rdx
  __m128i si128; // xmm0
  size_t v74; // r8
  int v75; // eax
  size_t *v76; // rsi
  size_t *j; // rdi
  void *v78; // rdx
  _QWORD *v79; // rdx
  __m128i v81; // [rsp+30h] [rbp-59h] BYREF
  char v82[16]; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v83; // [rsp+50h] [rbp-39h]
  int v84; // [rsp+54h] [rbp-35h]
  char v85[128]; // [rsp+60h] [rbp-29h] BYREF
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
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v84 = 1;
  v5 = *(_QWORD *)(a2 + 80) + 81LL;
  v6 = *(_QWORD *)(a2 + 16);
  for ( i = *(_QWORD *)(a2 + 8); i != v6; i += 72 )
    v5 += *(_QWORD *)(i + 16) + *(_QWORD *)(i + 48) + 4LL;
  sub_1E5DCC1E9F0(Src, v5);
  strcpy(va, "HTTP/");
  sub_1E5DCC2A7F0(Src, va, 5u);
  v8 = *(_BYTE *)(a2 + 32) + 48;
  v9 = (size_t)Src[2];
  v10 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v9 + 1);
    Src[3] = (void *)v13;
    if ( v10 <= 0xF )
    {
      memcpy(v15, Src, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
    }
    else
    {
      v16 = *Src;
      memcpy(v15, *Src, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v16 = (_QWORD *)*(v16 - 1);
      }
      j_j_j__free_base(v16);
    }
    *Src = v15;
  }
  else
  {
    Src[2] = (void *)(v9 + 1);
    v12 = Src;
    if ( v10 > 0xF )
      v12 = *Src;
    *((_BYTE *)v12 + v9) = v8;
    *((_BYTE *)v12 + v9 + 1) = 0;
  }
  v17 = (size_t)Src[2];
  v18 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v17 + 1);
    Src[3] = (void *)v20;
    if ( v18 <= 0xF )
    {
      memcpy(v22, Src, v17);
      *(_WORD *)((char *)v22 + v17) = 46;
    }
    else
    {
      v23 = *Src;
      memcpy(v22, *Src, v17);
      *(_WORD *)((char *)v22 + v17) = 46;
      if ( v18 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v23 = (_QWORD *)*(v23 - 1);
      }
      j_j_j__free_base(v23);
    }
    *Src = v22;
  }
  else
  {
    Src[2] = (void *)(v17 + 1);
    v19 = Src;
    if ( v18 > 0xF )
      v19 = *Src;
    *(_WORD *)((char *)v19 + v17) = 46;
  }
  v24 = *(_BYTE *)(v86 + 34) + 48;
  v25 = (size_t)Src[2];
  v26 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v25 + 1);
    Src[3] = (void *)v28;
    if ( v26 <= 0xF )
    {
      memcpy(v30, Src, v25);
      *((_BYTE *)v30 + v25) = v24;
      *((_BYTE *)v30 + v25 + 1) = 0;
    }
    else
    {
      v31 = *Src;
      memcpy(v30, *Src, v25);
      *((_BYTE *)v30 + v25) = v24;
      *((_BYTE *)v30 + v25 + 1) = 0;
      if ( v26 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v31 - *(v31 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v31 = (_QWORD *)*(v31 - 1);
      }
      j_j_j__free_base(v31);
    }
    *Src = v30;
  }
  else
  {
    Src[2] = (void *)(v25 + 1);
    v27 = Src;
    if ( v26 > 0xF )
      v27 = *Src;
    *((_BYTE *)v27 + v25) = v24;
    *((_BYTE *)v27 + v25 + 1) = 0;
  }
  v32 = (size_t)Src[2];
  v33 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v32 + 1);
    Src[3] = (void *)v35;
    if ( v33 <= 0xF )
    {
      memcpy(v37, Src, v32);
      *(_WORD *)((char *)v37 + v32) = 32;
    }
    else
    {
      v38 = *Src;
      memcpy(v37, *Src, v32);
      *(_WORD *)((char *)v37 + v32) = 32;
      if ( v33 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v38 - *(v38 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v38 = (_QWORD *)*(v38 - 1);
      }
      j_j_j__free_base(v38);
    }
    *Src = v37;
  }
  else
  {
    Src[2] = (void *)(v32 + 1);
    v34 = Src;
    if ( v33 > 0xF )
      v34 = *Src;
    *(_WORD *)((char *)v34 + v32) = 32;
  }
  v83 = *(unsigned __int16 *)(v86 + 56);
  v39 = (int)(v83 / 0x64) % 10 + 48;
  v40 = (size_t)Src[2];
  v41 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v40 + 1);
    Src[3] = (void *)v43;
    if ( v41 <= 0xF )
    {
      memcpy(v45, Src, v40);
      *((_BYTE *)v45 + v40) = v39;
      *((_BYTE *)v45 + v40 + 1) = 0;
    }
    else
    {
      v46 = *Src;
      memcpy(v45, *Src, v40);
      *((_BYTE *)v45 + v40) = v39;
      *((_BYTE *)v45 + v40 + 1) = 0;
      if ( v41 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v46 - *(v46 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v46 = (_QWORD *)*(v46 - 1);
      }
      j_j_j__free_base(v46);
    }
    *Src = v45;
  }
  else
  {
    Src[2] = (void *)(v40 + 1);
    v42 = Src;
    if ( v41 > 0xF )
      v42 = *Src;
    *((_BYTE *)v42 + v40) = v39;
    *((_BYTE *)v42 + v40 + 1) = 0;
  }
  v47 = v83 / 0xA;
  LODWORD(v88) = v83 / 0xA;
  v48 = (int)(v83 / 0xA) % 10 + 48;
  v49 = (size_t)Src[2];
  v50 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v49 + 1);
    Src[3] = (void *)v52;
    if ( v50 <= 0xF )
    {
      memcpy(v54, Src, v49);
      *((_BYTE *)v54 + v49) = v48;
      *((_BYTE *)v54 + v49 + 1) = 0;
    }
    else
    {
      v55 = *Src;
      memcpy(v54, *Src, v49);
      *((_BYTE *)v54 + v49) = v48;
      *((_BYTE *)v54 + v49 + 1) = 0;
      if ( v50 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v55 - *(v55 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v55 = (_QWORD *)*(v55 - 1);
      }
      j_j_j__free_base(v55);
    }
    LOBYTE(v47) = v88;
    *Src = v54;
  }
  else
  {
    Src[2] = (void *)(v49 + 1);
    v51 = Src;
    if ( v50 > 0xF )
      v51 = *Src;
    *((_BYTE *)v51 + v49) = v48;
    *((_BYTE *)v51 + v49 + 1) = 0;
  }
  v56 = v83 - 10 * v47 + 48;
  v57 = (size_t)Src[2];
  v58 = (unsigned __int64)Src[3];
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
    Src[2] = (void *)(v57 + 1);
    Src[3] = (void *)v60;
    if ( v58 <= 0xF )
    {
      memcpy(v62, Src, v57);
      *((_BYTE *)v62 + v57) = v56;
      *((_BYTE *)v62 + v57 + 1) = 0;
    }
    else
    {
      v63 = *Src;
      memcpy(v62, *Src, v57);
      *((_BYTE *)v62 + v57) = v56;
      *((_BYTE *)v62 + v57 + 1) = 0;
      if ( v58 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v63 - *(v63 - 1) - 8 > 0x1F )
          goto LABEL_163;
        v63 = (_QWORD *)*(v63 - 1);
      }
      j_j_j__free_base(v63);
    }
    *Src = v62;
  }
  else
  {
    Src[2] = (void *)(v57 + 1);
    v59 = Src;
    if ( v58 > 0xF )
      v59 = *Src;
    *((_BYTE *)v59 + v57) = v56;
    *((_BYTE *)v59 + v57 + 1) = 0;
  }
  v64 = (size_t)Src[2];
  v65 = (unsigned __int64)Src[3];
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
      Src[2] = (void *)(v64 + 1);
      Src[3] = (void *)v11;
      if ( v65 <= 0xF )
      {
        memcpy(v69, Src, v64);
        *(_WORD *)((char *)v69 + v64) = 32;
        goto LABEL_144;
      }
      v70 = *Src;
      memcpy(v69, *Src, v64);
      *(_WORD *)((char *)v69 + v64) = 32;
      if ( v65 + 1 < 0x1000 )
      {
LABEL_142:
        j_j_j__free_base(v70);
LABEL_144:
        *Src = v69;
        goto LABEL_145;
      }
      if ( (unsigned __int64)v70 - *((_QWORD *)v70 - 1) - 8 <= 0x1F )
      {
        v70 = *((void **)v70 - 1);
        goto LABEL_142;
      }
LABEL_163:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
LABEL_164:
    sub_1E5DCC05CE0();
  }
  Src[2] = (void *)(v64 + 1);
  v66 = Src;
  if ( v65 > 0xF )
    v66 = *Src;
  *(_WORD *)((char *)v66 + v64) = 32;
LABEL_145:
  v71 = v86;
  v72 = (_QWORD *)(v86 + 64);
  if ( *(_QWORD *)(v86 + 88) > 0xFu )
    v72 = (_QWORD *)*v72;
  sub_1E5DCC2A7F0(Src, v72, *(_QWORD *)(v86 + 80));
  strcpy((char *)&v86, "\r\n");
  sub_1E5DCC2A7F0(Src, &v86, 2u);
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
  sub_1E5DCC2A7F0(Src, &v81, v74);
LABEL_154:
  if ( !v87 )
  {
    v75 = sub_1E5DCC2B4F0(v85, 0x40u, "Content-Length: %llu\r\n", *(_QWORD *)(v71 + 40));
    sub_1E5DCC2A7F0(Src, v85, v75);
  }
  v76 = *(size_t **)(v71 + 16);
  for ( j = *(size_t **)(v71 + 8); j != v76; j += 9 )
  {
    v78 = j;
    if ( j[3] > 0xF )
      v78 = (void *)*j;
    sub_1E5DCC2A7F0(Src, v78, j[2]);
    sub_1E5DCC2A7F0(Src, ": ", 2u);
    v79 = j + 4;
    if ( j[7] > 0xF )
      v79 = (_QWORD *)*v79;
    sub_1E5DCC2A7F0(Src, v79, j[6]);
    sub_1E5DCC2A7F0(Src, "\r\n", 2u);
  }
  sub_1E5DCC2A7F0(Src, &v86, 2u);
  return Src;
}

