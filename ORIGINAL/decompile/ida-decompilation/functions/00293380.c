// RVA 0x293380  EA 0x1E5DCE93380  size 1421
// name sub_1E5DCE93380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE93380(int a1, int a2, int a3, ...)
{
  __int64 v3; // rdi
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
  __int64 v18; // rbx
  unsigned __int64 k; // r15
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  va_list v25; // r12
  int *v26; // r14
  __int64 v27; // r9
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  char *v36; // r8
  __int64 *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 (__fastcall ***v43)(_QWORD, _BYTE *); // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  void *v47; // rcx
  __m128i v48; // xmm0
  __int64 v49; // rdx
  void *v50; // rcx
  __int64 v51; // rcx
  va_list v52; // [rsp+30h] [rbp-D0h] BYREF
  int *v53; // [rsp+38h] [rbp-C8h]
  __int64 *v54; // [rsp+40h] [rbp-C0h]
  __int128 v55; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  int v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+74h] [rbp-8Ch]
  _BYTE v59[56]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v60; // [rsp+B0h] [rbp-50h]
  char v61; // [rsp+B8h] [rbp-48h]
  char v62; // [rsp+B9h] [rbp-47h]
  __int64 v63; // [rsp+BCh] [rbp-44h]
  __int64 v64; // [rsp+C4h] [rbp-3Ch]
  __int16 v65; // [rsp+CCh] [rbp-34h]
  char v66; // [rsp+CEh] [rbp-32h]
  __int128 v67; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v68; // [rsp+E0h] [rbp-20h]
  char *v69; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[56]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE *v71; // [rsp+130h] [rbp+30h]
  int v72; // [rsp+190h] [rbp+90h] BYREF
  __int64 v73; // [rsp+198h] [rbp+98h] BYREF
  va_list va; // [rsp+198h] [rbp+98h]
  __int64 v75; // [rsp+1A0h] [rbp+A0h]
  __int64 v76; // [rsp+1A8h] [rbp+A8h]
  __int64 v77; // [rsp+1B0h] [rbp+B0h]
  __int64 *v78; // [rsp+1B8h] [rbp+B8h]
  __int64 v79; // [rsp+1C0h] [rbp+C0h]
  va_list va1; // [rsp+1C8h] [rbp+C8h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v73 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, __int64 *);
  v79 = va_arg(va1, _QWORD);
  v72 = a3;
  v3 = v73;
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
    v3 = v73;
  }
LABEL_13:
  v15 = 3 * v9;
  v54 = (__int64 *)(*(_QWORD *)(v5 + xmmword_1E5DD76E4D0 + 40) + 24 * v9);
  v16 = (char *)v54[1];
  v17 = *v54;
  v18 = *v54;
  for ( k = -1; (char *)v18 != v16; v18 += 160 )
  {
    if ( !*(_BYTE *)(v18 + 126) )
    {
      v20 = -1;
      do
        ++v20;
      while ( *(_BYTE *)(v3 + v20) );
      v21 = *(_QWORD *)(v18 + 16);
      v22 = v18;
      if ( *(_QWORD *)(v18 + 24) > 0xFu )
        v22 = *(_QWORD *)v18;
      if ( v21 == v20 && (!v21 || !(unsigned int)sub_1E5DD16BBF0(v22, v3, v21, v4)) && *(_DWORD *)(v18 + 32) == v72 )
        break;
    }
  }
  if ( (char *)v18 != v16 )
  {
    v23 = v75;
    v24 = *(_QWORD *)(v75 + 56);
    if ( v24 )
    {
      LOBYTE(v15) = v24 != v75;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v15);
      *(_QWORD *)(v23 + 56) = 0;
    }
    goto LABEL_76;
  }
  va_copy(v25, va);
  va_copy(v52, va);
  v26 = &v72;
  v53 = &v72;
  if ( (char *)v17 != v16 )
  {
    do
    {
      if ( (unsigned __int8)sub_1E5DCE93910(&v52, v17) )
        break;
      v17 += 160;
    }
    while ( (char *)v17 != v16 );
    if ( (char *)v17 != v16 )
    {
      v28 = v17 + 160;
      if ( (char *)(v17 + 160) != v16 )
      {
        v29 = v17 + 96;
        do
        {
          v30 = *(_QWORD *)v25;
          v31 = -1;
          do
            ++v31;
          while ( *(_BYTE *)(v30 + v31) );
          v32 = *(_QWORD *)(v28 + 16);
          v33 = v28;
          if ( *(_QWORD *)(v28 + 24) > 0xFu )
            v33 = *(_QWORD *)v28;
          if ( v32 != v31 || v32 && (unsigned int)sub_1E5DD16BBF0(v33, v30, v32, v27) || *(_DWORD *)(v28 + 32) != *v26 )
          {
            sub_1E5DCC1EB30(v17, v28);
            *(_DWORD *)(v29 - 64) = *(_DWORD *)(v28 + 32);
            *(_DWORD *)(v29 - 60) = *(_DWORD *)(v28 + 36);
            if ( v29 - 56 != v28 + 40 )
            {
              v35 = *(_QWORD *)v29;
              if ( *(_QWORD *)v29 )
              {
                LOBYTE(v34) = v35 != v29 - 56;
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 32LL))(v35, v34);
                *(_QWORD *)v29 = 0;
              }
              sub_1E5DCCD4630(v29 - 56, v28 + 40);
            }
            *(_BYTE *)(v29 + 8) = *(_BYTE *)(v28 + 104);
            *(_BYTE *)(v29 + 9) = *(_BYTE *)(v28 + 105);
            *(_OWORD *)(v29 + 12) = *(_OWORD *)(v28 + 108);
            *(_BYTE *)(v29 + 28) = *(_BYTE *)(v28 + 124);
            *(_BYTE *)(v29 + 29) = *(_BYTE *)(v28 + 125);
            *(_BYTE *)(v29 + 30) = *(_BYTE *)(v28 + 126);
            sub_1E5DCC1EB30(v29 + 32, v28 + 128);
            v17 += 160;
            v29 += 160;
            v26 = v53;
            v25 = v52;
          }
          v28 += 160;
        }
        while ( (char *)v28 != v16 );
      }
    }
  }
  v36 = (char *)v17;
  v37 = v54;
  sub_1E5DCCCEDC0((__int64)v54, &v69, v36, v16);
  v38 = *v37;
  v39 = v37[1];
  v40 = 0;
  if ( *v37 != v39 )
  {
    do
    {
      v41 = v40 + 1;
      if ( *(_DWORD *)(v38 + 32) != v72 )
        v41 = v40;
      v40 = v41;
      v38 += 160;
    }
    while ( v38 != v39 );
  }
  v55 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v55) = 0;
  v60 = nullptr;
  v62 = 1;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = si128;
  LOBYTE(v67) = 0;
  do
    ++k;
  while ( *(_BYTE *)(v73 + k) );
  sub_1E5DCC2A700((__int64)&v55, v73, k);
  v57 = v72;
  v71 = nullptr;
  v42 = v75;
  v43 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(v75 + 56);
  if ( v43 )
    v71 = (_BYTE *)(**v43)(v43, v70);
  sub_1E5DCD0DE80((__int64)v70, (__int64)v59);
  if ( v71 )
  {
    LOBYTE(v44) = v71 != v70;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v71 + 32LL))(v71, v44);
  }
  v61 = v76;
  v62 = v79;
  v58 = v40;
  v66 = v77;
  if ( &v67 != (__int128 *)v78 )
  {
    v45 = (__int64)v78;
    if ( (unsigned __int64)v78[3] > 0xF )
      v45 = *v78;
    sub_1E5DCC2A700((__int64)&v67, v45, v78[2]);
  }
  if ( v37[1] == v37[2] )
  {
    sub_1E5DCEE7930(v37, v37[1], &v55);
  }
  else
  {
    sub_1E5DCEF12C0(v37[1], &v55);
    v37[1] += 160;
  }
  v46 = v68.m128i_i64[1];
  if ( v68.m128i_i64[1] > 0xFuLL )
  {
    v47 = (void *)v67;
    if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
    {
      v47 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_77;
    }
    sub_1E5DD09C290(v47);
  }
  v48 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v68 = v48;
  LOBYTE(v67) = 0;
  if ( v60 )
  {
    LOBYTE(v46) = v60 != v59;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v60 + 32LL))(v60, v46);
    v60 = nullptr;
    v48 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v49 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_74;
  v50 = (void *)v55;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v50 = *(void **)(v55 - 8);
    if ( (unsigned __int64)(v55 - (_QWORD)v50 - 8) > 0x1F )
    {
LABEL_77:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE9390CLL);
    }
  }
  sub_1E5DD09C290(v50);
  v48 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_74:
  si128 = v48;
  LOBYTE(v55) = 0;
  v51 = *(_QWORD *)(v42 + 56);
  if ( v51 )
  {
    LOBYTE(v49) = v51 != v42;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 32LL))(v51, v49);
    *(_QWORD *)(v42 + 56) = 0;
  }
LABEL_76:
  sub_1E5DCC10CE0((__int64)v78);
}

