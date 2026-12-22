// RVA 0x293380  size 1421 B  kind function
// class -
// symbol sub_1E5DCE93380  category crt-stl
// body is Hex-Rays output, unmodified: 00293380.c
// RVA 0x293380  EA 0x1E5DCE93380  size 1421
// name sub_1E5DCE93380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE93380(int a1, int a2, int a3, ...)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // r9
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r8
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r14
  _QWORD *j; // rdi
  unsigned __int64 i; // rcx
  __int64 v15; // rdx
  char *v16; // r13
  __int64 v17; // rsi
  const void **v18; // rbx
  size_t k; // r15
  __int64 v20; // rax
  size_t v21; // r8
  const void *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  const void **v25; // r12
  int *v26; // r14
  __int64 v27; // rbx
  __int64 v28; // rdi
  _BYTE *v29; // rdx
  __int64 v30; // rax
  size_t v31; // r8
  const void *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  char *v35; // r8
  __int64 *v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdi
  __int64 (__fastcall ***v42)(_QWORD, _BYTE *); // rcx
  __int64 v43; // rdx
  const void *v44; // rdx
  __int64 v45; // rdx
  void *v46; // rcx
  __m128i v47; // xmm0
  __int64 v48; // rdx
  void *v49; // rcx
  __int64 v50; // rcx
  va_list v51; // [rsp+30h] [rbp-D0h] BYREF
  int *v52; // [rsp+38h] [rbp-C8h]
  __int64 *v53; // [rsp+40h] [rbp-C0h]
  __int128 v54; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  int v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+74h] [rbp-8Ch]
  _BYTE v58[56]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v59; // [rsp+B0h] [rbp-50h]
  char v60; // [rsp+B8h] [rbp-48h]
  char v61; // [rsp+B9h] [rbp-47h]
  __int64 v62; // [rsp+BCh] [rbp-44h]
  __int64 v63; // [rsp+C4h] [rbp-3Ch]
  __int16 v64; // [rsp+CCh] [rbp-34h]
  char v65; // [rsp+CEh] [rbp-32h]
  __int128 v66; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v67; // [rsp+E0h] [rbp-20h]
  char *v68; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v69[56]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE *v70; // [rsp+130h] [rbp+30h]
  int v71; // [rsp+190h] [rbp+90h] BYREF
  _BYTE *v72; // [rsp+198h] [rbp+98h] BYREF
  va_list va; // [rsp+198h] [rbp+98h]
  __int64 v74; // [rsp+1A0h] [rbp+A0h]
  __int64 v75; // [rsp+1A8h] [rbp+A8h]
  __int64 v76; // [rsp+1B0h] [rbp+B0h]
  size_t *v77; // [rsp+1B8h] [rbp+B8h]
  __int64 v78; // [rsp+1C0h] [rbp+C0h]
  va_list va1; // [rsp+1C8h] [rbp+C8h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v72 = va_arg(va1, _BYTE *);
  v74 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, size_t *);
  v78 = va_arg(va1, _QWORD);
  v71 = a3;
  v3 = v72;
  v4 = a2;
  v5 = (__int64)a1 << 6;
  v6 = v5 + xmmword_1E5DD76E4D0;
  v7 = *(_QWORD *)(v5 + xmmword_1E5DD76E4D0 + 40);
  v8 = *(_QWORD **)(v5 + xmmword_1E5DD76E4D0 + 48);
  v9 = v4;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v8 - v7) >> 3);
  if ( v4 >= v10 )
  {
    v11 = (int)v4 + 1;
    if ( v11 >= v10 )
    {
      if ( (int)v4 + 1 <= v10 )
        goto LABEL_13;
      if ( v11 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v6 + 56) - v7) >> 3) )
      {
        for ( i = v11 - v10; i; --i )
        {
          *v8 = 0;
          v8[1] = 0;
          v8[2] = 0;
          v8 += 3;
        }
        *(_QWORD *)(v6 + 48) = v8;
      }
      else
      {
        sub_1E5DCEEBCD0(v6 + 40, v11);
      }
    }
    else
    {
      v12 = (_QWORD *)(v7 + 24 * v11);
      for ( j = v12; j != v8; j += 3 )
        sub_1E5DCC3BE00(j);
      *(_QWORD *)(v6 + 48) = v12;
    }
    v3 = v72;
  }
LABEL_13:
  v15 = 3 * v9;
  v53 = (__int64 *)(*(_QWORD *)(v5 + xmmword_1E5DD76E4D0 + 40) + 24 * v9);
  v16 = (char *)v53[1];
  v17 = *v53;
  v18 = (const void **)*v53;
  for ( k = -1; v18 != (const void **)v16; v18 += 20 )
  {
    if ( !*((_BYTE *)v18 + 126) )
    {
      v20 = -1;
      do
        ++v20;
      while ( v3[v20] );
      v21 = (size_t)v18[2];
      v22 = v18;
      if ( (unsigned __int64)v18[3] > 0xF )
        v22 = *v18;
      if ( v21 == v20 && (!v21 || !memcmp(v22, v3, v21)) && *((_DWORD *)v18 + 8) == v71 )
        break;
    }
  }
  if ( v18 != (const void **)v16 )
  {
    v23 = v74;
    v24 = *(_QWORD *)(v74 + 56);
    if ( v24 )
    {
      LOBYTE(v15) = v24 != v74;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v15);
      *(_QWORD *)(v23 + 56) = 0;
    }
    goto LABEL_76;
  }
  va_copy((va_list)v25, va);
  va_copy(v51, va);
  v26 = &v71;
  v52 = &v71;
  if ( (char *)v17 != v16 )
  {
    do
    {
      if ( (unsigned __int8)sub_1E5DCE93910(&v51, v17) )
        break;
      v17 += 160;
    }
    while ( (char *)v17 != v16 );
    if ( (char *)v17 != v16 )
    {
      v27 = v17 + 160;
      if ( (char *)(v17 + 160) != v16 )
      {
        v28 = v17 + 96;
        do
        {
          v29 = *v25;
          v30 = -1;
          do
            ++v30;
          while ( v29[v30] );
          v31 = *(_QWORD *)(v27 + 16);
          v32 = (const void *)v27;
          if ( *(_QWORD *)(v27 + 24) > 0xFu )
            v32 = *(const void **)v27;
          if ( v31 != v30 || v31 && memcmp(v32, v29, v31) || *(_DWORD *)(v27 + 32) != *v26 )
          {
            sub_1E5DCC1EB30(v17, v27);
            *(_DWORD *)(v28 - 64) = *(_DWORD *)(v27 + 32);
            *(_DWORD *)(v28 - 60) = *(_DWORD *)(v27 + 36);
            if ( v28 - 56 != v27 + 40 )
            {
              v34 = *(_QWORD *)v28;
              if ( *(_QWORD *)v28 )
              {
                LOBYTE(v33) = v34 != v28 - 56;
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 32LL))(v34, v33);
                *(_QWORD *)v28 = 0;
              }
              sub_1E5DCCD4630(v28 - 56, v27 + 40);
            }
            *(_BYTE *)(v28 + 8) = *(_BYTE *)(v27 + 104);
            *(_BYTE *)(v28 + 9) = *(_BYTE *)(v27 + 105);
            *(_OWORD *)(v28 + 12) = *(_OWORD *)(v27 + 108);
            *(_BYTE *)(v28 + 28) = *(_BYTE *)(v27 + 124);
            *(_BYTE *)(v28 + 29) = *(_BYTE *)(v27 + 125);
            *(_BYTE *)(v28 + 30) = *(_BYTE *)(v27 + 126);
            sub_1E5DCC1EB30(v28 + 32, v27 + 128);
            v17 += 160;
            v28 += 160;
            v26 = v52;
            v25 = (const void **)v51;
          }
          v27 += 160;
        }
        while ( (char *)v27 != v16 );
      }
    }
  }
  v35 = (char *)v17;
  v36 = v53;
  sub_1E5DCCCEDC0((__int64)v53, &v68, v35, v16);
  v37 = *v36;
  v38 = v36[1];
  v39 = 0;
  if ( *v36 != v38 )
  {
    do
    {
      v40 = v39 + 1;
      if ( *(_DWORD *)(v37 + 32) != v71 )
        v40 = v39;
      v39 = v40;
      v37 += 160;
    }
    while ( v37 != v38 );
  }
  v54 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v54) = 0;
  v59 = nullptr;
  v61 = 1;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = si128;
  LOBYTE(v66) = 0;
  do
    ++k;
  while ( v72[k] );
  sub_1E5DCC2A700((__int64)&v54, v72, k);
  v56 = v71;
  v70 = nullptr;
  v41 = v74;
  v42 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(v74 + 56);
  if ( v42 )
    v70 = (_BYTE *)(**v42)(v42, v69);
  sub_1E5DCD0DE80((__int64)v69, (__int64)v58);
  if ( v70 )
  {
    LOBYTE(v43) = v70 != v69;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v70 + 32LL))(v70, v43);
  }
  v60 = v75;
  v61 = v78;
  v57 = v39;
  v65 = v76;
  if ( &v66 != (__int128 *)v77 )
  {
    v44 = v77;
    if ( v77[3] > 0xF )
      v44 = (const void *)*v77;
    sub_1E5DCC2A700((__int64)&v66, v44, v77[2]);
  }
  if ( v36[1] == v36[2] )
  {
    sub_1E5DCEE7930(v36, v36[1], &v54);
  }
  else
  {
    sub_1E5DCEF12C0(v36[1], &v54);
    v36[1] += 160;
  }
  v45 = v67.m128i_i64[1];
  if ( v67.m128i_i64[1] > 0xFuLL )
  {
    v46 = (void *)v66;
    if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_77;
    }
    operator_delete(v46);
  }
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v67 = v47;
  LOBYTE(v66) = 0;
  if ( v59 )
  {
    LOBYTE(v45) = v59 != v58;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v59 + 32LL))(v59, v45);
    v59 = nullptr;
    v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v48 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_74;
  v49 = (void *)v54;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v49 = *(void **)(v54 - 8);
    if ( (unsigned __int64)(v54 - (_QWORD)v49 - 8) > 0x1F )
LABEL_77:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v49);
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_74:
  si128 = v47;
  LOBYTE(v54) = 0;
  v50 = *(_QWORD *)(v41 + 56);
  if ( v50 )
  {
    LOBYTE(v48) = v50 != v41;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 32LL))(v50, v48);
    *(_QWORD *)(v41 + 56) = 0;
  }
LABEL_76:
  std::string::_Tidy_deallocate((__int64)v77);
}

