// RVA 0x80140  EA 0x1E5DCC80140  size 2527
// name sub_1E5DCC80140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC80140(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r12
  _QWORD *v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r8
  char *v8; // r15
  _QWORD *v9; // rsi
  void *v10; // rcx
  char *v11; // rdx
  char *v12; // r8
  char *i; // rcx
  unsigned __int64 v14; // r9
  char *v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rdi
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx
  unsigned __int64 v21; // rdi
  _QWORD *v22; // rcx
  size_t v23; // rsi
  _OWORD *v24; // r15
  __int64 v25; // r13
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // rdi
  LPVOID *v28; // r12
  LPVOID *v29; // r15
  LPVOID *v30; // rax
  LPVOID *v31; // rax
  LPVOID *v32; // rdi
  signed __int64 v33; // r12
  LPVOID *v34; // rsi
  LPVOID *v35; // r8
  __int64 v36; // rcx
  size_t j; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rdi
  _QWORD *v40; // r12
  _QWORD *v41; // rdx
  LPVOID *v42; // rcx
  unsigned __int64 v43; // rcx
  char *v44; // rdi
  unsigned __int64 v45; // rdx
  _QWORD *v46; // rax
  LPVOID *v47; // rax
  __int64 v49; // r14
  unsigned __int64 v50; // rdx
  struct std::_Facet_base *v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // rcx
  LPVOID lpMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v55; // [rsp+50h] [rbp-B0h]
  int v56; // [rsp+60h] [rbp-A0h]
  struct std::_Facet_base *v57; // [rsp+68h] [rbp-98h] BYREF
  __int128 v58; // [rsp+70h] [rbp-90h]
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int128 v60; // [rsp+90h] [rbp-70h] BYREF
  __m128i v61; // [rsp+A0h] [rbp-60h]
  __int128 v62; // [rsp+B0h] [rbp-50h]
  __m128i v63; // [rsp+C0h] [rbp-40h]
  __int128 v64; // [rsp+D0h] [rbp-30h]
  __m128i v65; // [rsp+E0h] [rbp-20h]
  __int128 v66; // [rsp+F0h] [rbp-10h]
  __m128i v67; // [rsp+100h] [rbp+0h]
  __int128 v68; // [rsp+110h] [rbp+10h] BYREF
  __m128i v69; // [rsp+120h] [rbp+20h]
  _OWORD v70[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v71[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v72[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v73[2]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v74[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v75[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v76[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v77[2]; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v78[2]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v79[2]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v80[2]; // [rsp+270h] [rbp+170h] BYREF
  _OWORD v81[2]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v82[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v83[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v84[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v85[2]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v86[2]; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v87; // [rsp+350h] [rbp+250h] BYREF
  struct std::_Facet_base *v89; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v90; // [rsp+3C8h] [rbp+2C8h] BYREF

  v56 = 0;
  v4 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E5C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E5C4);
    if ( dword_1E5DD76E5C4 == -1 )
    {
      v87 = &qword_1E5DD76E5A0;
      qword_1E5DD76E5B8 = (__int64)std::locale::_Init(1);
      std::_Lockit::_Lockit((std::_Lockit *)&v90, 0);
      v49 = qword_1E5DD76BCD0;
      v57 = (struct std::_Facet_base *)qword_1E5DD76BCD0;
      v50 = qword_1E5DD76E4C8;
      if ( !qword_1E5DD76E4C8 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v89, 0);
        if ( !qword_1E5DD76E4C8 )
          qword_1E5DD76E4C8 = ++dword_1E5DD3E4900;
        std::_Lockit::~_Lockit((std::_Lockit *)&v89);
        v50 = qword_1E5DD76E4C8;
      }
      v51 = (struct std::_Facet_base *)sub_1E5DCC17490(&qword_1E5DD76E5B0, v50);
      if ( !v51 )
      {
        if ( v49 )
        {
          v51 = (struct std::_Facet_base *)v49;
        }
        else
        {
          if ( sub_1E5DCC8A910(&v57, &qword_1E5DD76E5B0) == -1 )
            __scrt_throw_std_bad_alloc();
          v51 = v57;
          v89 = v57;
          std::_Facet_Register(v57);
          (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v51 + 8LL))(v51);
          qword_1E5DD76BCD0 = (__int64)v51;
        }
      }
      std::_Lockit::~_Lockit((std::_Lockit *)&v90);
      qword_1E5DD76E5A0 = (__int64)v51;
      qword_1E5DD76E5A8 = (__int64)sub_1E5DCC35980(&qword_1E5DD76E5B0);
      sub_1E5DCC87000(v53, v52, &unk_1E5DD2630A7);
      atexit(sub_1E5DD18AA10);
      Init_thread_footer(&dword_1E5DD76E5C4);
    }
  }
  *(_OWORD *)a1 = 0;
  v5 = a1 + 3;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v56 = 2;
  v58 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v58) = 95;
  v6 = a2[2];
  if ( (unsigned __int64)a2[3] <= 0xF )
  {
    v8 = (char *)(a1 + 3);
    LODWORD(v6) = (_DWORD)a2 + v6;
    LODWORD(v7) = (_DWORD)a2;
  }
  else
  {
    v7 = *a2;
    v8 = (char *)(a1 + 3);
    v6 += *a2;
  }
  sub_1E5DCC882B0((unsigned int)&v89, (_DWORD)a1, v7, v6);
  v9 = a1 + 2;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v58;
    v5 = v8;
    v9 = a1 + 2;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v5 = a1 + 3;
      v9 = a1 + 2;
    }
    j_j_j__free_base(v10);
  }
  v56 = 1;
  if ( *v5 <= 0xFu )
  {
    v12 = (char *)a1 + a1[2];
    v11 = (char *)a1;
  }
  else
  {
    v11 = (char *)*a1;
    v12 = (char *)(*v9 + *a1);
  }
  if ( v11 != v12 )
  {
    do
    {
      if ( (unsigned __int8)(*v11 - 32) > 0x5Eu )
        break;
      ++v11;
    }
    while ( v11 != v12 );
    if ( v11 != v12 )
    {
      for ( i = v11 + 1; i != v12; ++i )
      {
        if ( (unsigned __int8)(*i - 32) <= 0x5Eu )
          *v11++ = *i;
      }
    }
  }
  v14 = v12 - v11;
  if ( a1[3] <= 0xFu )
  {
    v15 = (char *)(v11 - (char *)a1);
    v16 = a1;
  }
  else
  {
    v15 = &v11[-*a1];
    v16 = (_QWORD *)*a1;
  }
  if ( a1[2] - (_QWORD)v15 < v14 )
    v14 = a1[2] - (_QWORD)v15;
  v17 = a1[2] - v14;
  memcpy((char *)v16 + (_QWORD)v15, (char *)v16 + (_QWORD)v15 + v14, v17 - (_QWORD)v15 + 1);
  for ( a1[2] = v17; v17; v17 = a1[2] )
  {
    v18 = a1;
    v19 = a1[3];
    if ( v19 > 0xF )
      v18 = (_QWORD *)*a1;
    if ( *((_BYTE *)v18 + v17 - 1) != 32 )
    {
      v20 = a1;
      if ( v19 > 0xF )
        v20 = (_QWORD *)*a1;
      if ( *((_BYTE *)v20 + v17 - 1) != 46 )
        break;
    }
    v21 = v17 - 1;
    a1[2] = v21;
    v22 = a1;
    if ( v19 > 0xF )
      v22 = (_QWORD *)*a1;
    *((_BYTE *)v22 + v21) = 0;
  }
  if ( dword_1E5DD76E5C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v4) + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E5C0);
    if ( dword_1E5DD76E5C0 == -1 )
    {
      v60 = 0;
      v61 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
      LODWORD(v60) = 5132099;
      v62 = 0;
      v63 = v61;
      LODWORD(v62) = 5132880;
      v64 = 0;
      v65 = v61;
      LODWORD(v64) = 5788993;
      v66 = 0;
      v67 = v61;
      LODWORD(v66) = 5002574;
      v68 = 0;
      v69 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)&v68, "COM1");
      v70[0] = 0;
      v70[1] = v69;
      strcpy((char *)v70, "COM2");
      v71[0] = 0;
      v71[1] = v69;
      strcpy((char *)v71, "COM3");
      v72[0] = 0;
      v72[1] = v69;
      strcpy((char *)v72, "COM4");
      v73[0] = 0;
      v73[1] = v69;
      strcpy((char *)v73, "COM5");
      v74[0] = 0;
      v74[1] = v69;
      strcpy((char *)v74, "COM6");
      v75[0] = 0;
      v75[1] = v69;
      strcpy((char *)v75, "COM7");
      v76[0] = 0;
      v76[1] = v69;
      strcpy((char *)v76, "COM8");
      v77[0] = 0;
      v77[1] = v69;
      strcpy((char *)v77, "COM9");
      v78[0] = 0;
      v78[1] = v69;
      strcpy((char *)v78, "LPT1");
      v79[0] = 0;
      v79[1] = v69;
      strcpy((char *)v79, "LPT2");
      v80[0] = 0;
      v80[1] = v69;
      strcpy((char *)v80, "LPT3");
      v81[0] = 0;
      v81[1] = v69;
      strcpy((char *)v81, "LPT4");
      v82[0] = 0;
      v82[1] = v69;
      strcpy((char *)v82, "LPT5");
      v83[0] = 0;
      v83[1] = v69;
      strcpy((char *)v83, "LPT6");
      v84[0] = 0;
      v84[1] = v69;
      strcpy((char *)v84, "LPT7");
      v85[0] = 0;
      v85[1] = v69;
      strcpy((char *)v85, "LPT8");
      v86[0] = 0;
      v86[1] = v69;
      strcpy((char *)v86, "LPT9");
      v90 = 0;
      sub_1E5DCC10A00((__int64)&unk_1E5DD76E5D0, &v90);
      sub_1E5DCC886F0(&unk_1E5DD76E5D0, &v60, &v87);
      `eh vector destructor iterator'(&v60, 0x20u, 0x16u, (void (*)(void *))sub_1E5DCC06530);
      atexit(`dynamic initializer for 'initlocks'');
      Init_thread_footer(&dword_1E5DD76E5C0);
    }
  }
  *(_OWORD *)lpMem = 0;
  v55 = 0;
  v23 = a1[2];
  v24 = a1;
  if ( a1[3] > 0xFu )
    v24 = (_OWORD *)*a1;
  v25 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v23 > 0xF )
  {
    v27 = v23 | 0xF;
    if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v27 < 0x16 )
        v27 = 22;
    }
    else
    {
      v27 = 0x7FFFFFFFFFFFFFFFLL;
    }
    lpMem[0] = sub_1E5DCC108E0(v27 + 1);
    v55.m128i_i64[0] = v23;
    v55.m128i_i64[1] = v27;
    memcpy(lpMem[0], v24, v23 + 1);
    v26 = v27;
  }
  else
  {
    v55.m128i_i64[0] = a1[2];
    v26 = 15;
    v55.m128i_i64[1] = 15;
    *(_OWORD *)lpMem = *v24;
  }
  v28 = lpMem;
  v29 = (LPVOID *)lpMem[0];
  if ( v26 > 0xF )
    v28 = (LPVOID *)lpMem[0];
  v30 = lpMem;
  if ( v26 > 0xF )
    v30 = (LPVOID *)lpMem[0];
  v31 = (LPVOID *)((char *)v30 + v23);
  v32 = lpMem;
  if ( v26 > 0xF )
    v32 = (LPVOID *)lpMem[0];
  if ( v32 != v31 )
  {
    v33 = (char *)v28 - (char *)v32;
    v34 = v31;
    do
    {
      *((_BYTE *)v32 + v33) = toupper(*(char *)v32);
      v32 = (LPVOID *)((char *)v32 + 1);
    }
    while ( v32 != v34 );
    v26 = v55.m128i_u64[1];
    v23 = v55.m128i_i64[0];
    v29 = (LPVOID *)lpMem[0];
  }
  v35 = lpMem;
  if ( v26 > 0xF )
    v35 = v29;
  v36 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v23; ++j )
    v36 = 0x100000001B3LL * (*((unsigned __int8 *)v35 + j) ^ (unsigned __int64)v36);
  v38 = 2 * (qword_1E5DD76E600 & v36);
  v39 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v38 + 8);
  if ( v39 == (_QWORD *)qword_1E5DD76E5D8 )
  {
LABEL_72:
    v39 = nullptr;
  }
  else
  {
    v40 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v38);
    while ( 1 )
    {
      v41 = v39 + 2;
      if ( v39[5] > 0xFu )
        v41 = (_QWORD *)*v41;
      v42 = lpMem;
      if ( v26 > 0xF )
        v42 = v29;
      if ( v23 == v39[4] && (!v23 || !memcmp(v42, v41, v23)) )
        break;
      if ( v39 == v40 )
        goto LABEL_72;
      v39 = (_QWORD *)v39[1];
    }
  }
  if ( v39 )
  {
    sub_1E5DCC2A7F0(a1, "_safe", 5u);
    v26 = v55.m128i_u64[1];
    v29 = (LPVOID *)lpMem[0];
  }
  if ( !a1[2] )
  {
    v43 = a1[3];
    if ( v43 < 5 )
    {
      v45 = v43 >> 1;
      if ( v43 <= 0x7FFFFFFFFFFFFFFFLL - (v43 >> 1) )
      {
        v25 = 15;
        if ( v45 + v43 > 0xF )
          v25 = v45 + v43;
      }
      v46 = sub_1E5DCC108E0(v25 + 1);
      a1[2] = 5;
      a1[3] = v25;
      *(_DWORD *)v46 = *(_DWORD *)"blank";
      *((_WORD *)v46 + 2) = (unsigned __int8)aBlank[4];
      *a1 = v46;
    }
    else
    {
      v44 = (char *)a1;
      if ( v43 > 0xF )
        v44 = (char *)*a1;
      a1[2] = 5;
      strcpy(v44, "blank");
    }
    v29 = (LPVOID *)lpMem[0];
    v26 = v55.m128i_u64[1];
  }
  if ( v26 > 0xF )
  {
    v47 = v29;
    if ( v26 + 1 >= 0x1000 )
    {
      v29 = (LPVOID *)*(v29 - 1);
      if ( (unsigned __int64)((char *)v47 - (char *)v29 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v29);
  }
  v55 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpMem[0]) = 0;
  sub_1E5DCC10CE0((__int64)a2);
  return a1;
}

