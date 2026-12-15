// RVA 0x262810  size 2300 B  kind function
// class -
// symbol sub_1E5DCE62810  category crt-stl
// body is Hex-Rays output, unmodified: 00262810.c
// RVA 0x262810  EA 0x1E5DCE62810  size 2300
// name sub_1E5DCE62810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE62810(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  __m128i si128; // xmm1
  unsigned __int64 v5; // rax
  int v6; // ecx
  unsigned __int64 v7; // r13
  LPVOID *v8; // r12
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int128 *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int128 *v16; // rax
  __int128 *v17; // rdx
  char *v18; // rcx
  __int64 v19; // rsi
  char v20; // r14
  char v21; // al
  __int64 i; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  unsigned __int64 v25; // r14
  size_t v26; // rdi
  LPVOID *v27; // r14
  LPVOID *v28; // r15
  LPVOID *v29; // r15
  LPVOID *v30; // rbx
  signed __int64 v31; // r14
  LPVOID *v32; // r8
  size_t v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rbx
  _QWORD *v37; // rsi
  _QWORD *v38; // rdx
  LPVOID *v39; // rcx
  LPVOID *v40; // r8
  __int64 v41; // rcx
  size_t j; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // rsi
  _QWORD *v46; // rdx
  LPVOID *v47; // rcx
  LPVOID *v48; // r8
  __int64 v49; // rcx
  size_t k; // rdx
  __int64 v51; // rcx
  _QWORD *v52; // rbx
  _QWORD *v53; // rsi
  _QWORD *v54; // rdx
  LPVOID *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  _QWORD *v58; // rbx
  _QWORD *v59; // rsi
  _QWORD *v60; // rdx
  LPVOID *v61; // rcx
  unsigned __int64 v62; // r8
  _QWORD *v63; // rbx
  LPVOID *v64; // rax
  volatile signed __int32 *v65; // rbx
  void *v66; // rcx
  __int64 *v67; // [rsp+20h] [rbp-128h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-118h] BYREF
  __m128i v69; // [rsp+40h] [rbp-108h]
  int v70; // [rsp+50h] [rbp-F8h]
  const void *v71; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v72; // [rsp+60h] [rbp-E8h] BYREF
  char *v73; // [rsp+68h] [rbp-E0h]
  __int128 v74; // [rsp+70h] [rbp-D8h] BYREF
  unsigned __int64 v75; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v76; // [rsp+88h] [rbp-C0h]
  __int64 v77; // [rsp+90h] [rbp-B8h]
  _QWORD *v78; // [rsp+98h] [rbp-B0h]
  __int128 *v79; // [rsp+A0h] [rbp-A8h]
  _OWORD v80[3]; // [rsp+B0h] [rbp-98h] BYREF
  char v81; // [rsp+E0h] [rbp-68h]
  __int64 v82; // [rsp+E8h] [rbp-60h]
  volatile signed __int32 *v83; // [rsp+F0h] [rbp-58h]
  int v84; // [rsp+F8h] [rbp-50h]
  char v85; // [rsp+FCh] [rbp-4Ch]
  __int64 v86; // [rsp+150h] [rbp+8h] BYREF
  int v87; // [rsp+158h] [rbp+10h]
  int v88; // [rsp+168h] [rbp+20h]

  v87 = a2;
  v86 = a1;
  v3 = a2;
  if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 || a2 >= a3 )
    return;
  v74 = 0;
  v75 = 0;
  v76 = 15;
  LOBYTE(v74) = 0;
  memset(v80, 0, sizeof(v80));
  v81 = 0;
  v82 = 0;
  v83 = nullptr;
  v84 = 0;
  v85 = 1;
  *(_OWORD *)lpMem = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v69 = si128;
  LOBYTE(lpMem[0]) = 0;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( a3 < (int)v5 )
    LODWORD(v5) = a3;
  v6 = 0;
  if ( (int)v5 > 0 )
    v6 = v5;
  v88 = v6;
  v70 = a2;
  v7 = _mm_srli_si128(si128, 8).m128i_u64[0];
  v8 = (LPVOID *)lpMem[0];
LABEL_8:
  if ( v3 < v6 )
  {
    v9 = (_QWORD *)(qword_1E5DD769E88 + 24LL * v3);
    v78 = v9;
    v10 = v9[1];
    if ( *v9 == v10 )
      goto LABEL_134;
    v11 = 0xAAAAAAAAAAAAAAABuLL * ((v10 - *v9) >> 2);
    if ( v11 > v75 )
    {
      sub_1E5DCC36B40((void **)&v74, v11 - v75, 0);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    else
    {
      v75 = v11;
      v12 = &v74;
      if ( v76 > 0xF )
        v12 = (__int128 *)v74;
      *((_BYTE *)v12 + v11) = 0;
    }
    v13 = 0;
    v14 = *v9;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9[1] - *v9) >> 2) )
    {
      v15 = 0;
      do
      {
        v16 = &v74;
        if ( v76 > 0xF )
          v16 = (__int128 *)v74;
        *((_BYTE *)v16 + v13) = *(_BYTE *)(v14 + v15);
        *(_DWORD *)(v14 + v15 + 4) = 0;
        ++v13;
        v15 += 12;
        v14 = *v9;
      }
      while ( v13 < 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9[1] - *v9) >> 2) );
    }
    v17 = &v74;
    if ( v76 > 0xF )
      v17 = (__int128 *)v74;
    v79 = v17;
    v18 = (char *)v17 + v75;
    v73 = (char *)v17 + v75;
    v19 = (__int64)v17;
LABEL_23:
    v8 = (LPVOID *)lpMem[0];
    v7 = v69.m128i_u64[1];
    while ( 1 )
    {
      if ( (char *)v19 == v18 )
      {
        v3 = v87;
LABEL_134:
        v6 = v88;
        v87 = ++v3;
        v70 = v3;
        goto LABEL_8;
      }
      v71 = nullptr;
      v72 = 0;
      LODWORD(v86) = 0;
      v20 = 0;
      if ( qword_1E5DD76A188 )
      {
        v67 = &v86;
        v21 = qword_1E5DD76A188(v19, v18, &v71, &v72);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        if ( v21 )
          goto LABEL_38;
        v18 = v73;
      }
      v23 = *((_QWORD *)&xmmword_1E5DD76A1B0 + 1);
      for ( i = xmmword_1E5DD76A1B0; i != v23 && (__int64)&v18[-v19] <= 0x8000; i += 24 )
      {
        if ( (unsigned __int8)sub_1E5DCE665B0(v19, (_DWORD)v18, (unsigned int)v80, i, (_DWORD)v67, v19) )
        {
          v20 = 1;
          v24 = *((_QWORD *)&v80[0] + 1);
          if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v80[0] + 1) - *(_QWORD *)&v80[0]) >> 3) > 2 )
            v24 = *(_QWORD *)&v80[0] + 48LL;
          v71 = *(const void **)v24;
          v72 = *(_QWORD *)(v24 + 8);
          LODWORD(v86) = *(_DWORD *)(i + 16);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          break;
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v18 = v73;
      }
      if ( !v20 )
      {
        ++v19;
        v18 = v73;
        goto LABEL_23;
      }
LABEL_38:
      v25 = v72 - (_QWORD)v71;
      v77 = v72 - (_QWORD)v71;
      if ( (_DWORD)v86 == 7 )
      {
        sub_1E5DCC2A700((__int64)lpMem, v71, v72 - (_QWORD)v71);
        v8 = (LPVOID *)lpMem[0];
        v7 = v69.m128i_u64[1];
        v26 = v69.m128i_i64[0];
        if ( !byte_1E5DD76A1A8 )
        {
          v27 = lpMem;
          if ( v69.m128i_i64[1] > 0xFuLL )
            v27 = (LPVOID *)lpMem[0];
          v28 = lpMem;
          if ( v69.m128i_i64[1] > 0xFuLL )
            v28 = (LPVOID *)lpMem[0];
          v29 = (LPVOID *)((char *)v28 + v69.m128i_i64[0]);
          v30 = lpMem;
          if ( v69.m128i_i64[1] > 0xFuLL )
            v30 = (LPVOID *)lpMem[0];
          if ( v30 != v29 )
          {
            v31 = (char *)v27 - (char *)v30;
            do
            {
              *((_BYTE *)v30 + v31) = sub_1E5DD0C71B8((unsigned int)*(char *)v30);
              v30 = (LPVOID *)((char *)v30 + 1);
            }
            while ( v30 != v29 );
            v7 = v69.m128i_u64[1];
            v26 = v69.m128i_i64[0];
            v8 = (LPVOID *)lpMem[0];
          }
          v25 = v77;
        }
        v32 = lpMem;
        v33 = 0;
        if ( (*(_BYTE *)(*v78 + 12 * (v19 - (_QWORD)v79) + 8) & 4) != 0 )
        {
          if ( v7 > 0xF )
            v32 = v8;
          v56 = 0xCBF29CE484222325uLL;
          if ( v26 )
          {
            do
              v56 = 0x100000001B3LL * (*((unsigned __int8 *)v32 + v33++) ^ (unsigned __int64)v56);
            while ( v33 < v26 );
          }
          v57 = 2 * (qword_1E5DD76A110 & v56);
          v58 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v57 + 8);
          if ( v58 == (_QWORD *)qword_1E5DD76A0E8 )
          {
LABEL_124:
            v58 = nullptr;
          }
          else
          {
            v59 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v57);
            while ( 1 )
            {
              v60 = v58 + 2;
              if ( v58[5] > 0xFu )
                v60 = (_QWORD *)*v60;
              v61 = lpMem;
              if ( v7 > 0xF )
                v61 = v8;
              if ( v26 == v58[4] && (!v26 || !memcmp(v61, v60, v26)) )
                break;
              if ( v58 == v59 )
                goto LABEL_124;
              v58 = (_QWORD *)v58[1];
            }
          }
          if ( !v58 )
            goto LABEL_108;
        }
        else
        {
          if ( v7 > 0xF )
            v32 = v8;
          v34 = 0xCBF29CE484222325uLL;
          if ( v26 )
          {
            do
              v34 = 0x100000001B3LL * (*((unsigned __int8 *)v32 + v33++) ^ (unsigned __int64)v34);
            while ( v33 < v26 );
          }
          v35 = 2 * (qword_1E5DD76A090 & v34);
          v36 = *(_QWORD **)(qword_1E5DD76A078 + 8 * v35 + 8);
          if ( v36 == (_QWORD *)qword_1E5DD76A068 )
          {
LABEL_68:
            v36 = nullptr;
          }
          else
          {
            v37 = *(_QWORD **)(qword_1E5DD76A078 + 8 * v35);
            while ( 1 )
            {
              v38 = v36 + 2;
              if ( v36[5] > 0xFu )
                v38 = (_QWORD *)*v38;
              v39 = lpMem;
              if ( v7 > 0xF )
                v39 = v8;
              if ( v26 == v36[4] && (!v26 || !memcmp(v39, v38, v26)) )
                break;
              if ( v36 == v37 )
                goto LABEL_68;
              v36 = (_QWORD *)v36[1];
            }
          }
          if ( v36 )
          {
            LODWORD(v86) = 1;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            goto LABEL_128;
          }
          v40 = lpMem;
          if ( v7 > 0xF )
            v40 = v8;
          v41 = 0xCBF29CE484222325uLL;
          for ( j = 0; j < v26; ++j )
            v41 = 0x100000001B3LL * (*((unsigned __int8 *)v40 + j) ^ (unsigned __int64)v41);
          v43 = 2 * (qword_1E5DD76A0D0 & v41);
          v44 = *(_QWORD **)(qword_1E5DD76A0B8 + 8 * v43 + 8);
          if ( v44 == (_QWORD *)qword_1E5DD76A0A8 )
          {
LABEL_87:
            v44 = nullptr;
          }
          else
          {
            v45 = *(_QWORD **)(qword_1E5DD76A0B8 + 8 * v43);
            while ( 1 )
            {
              v46 = v44 + 2;
              if ( v44[5] > 0xFu )
                v46 = (_QWORD *)*v46;
              v47 = lpMem;
              if ( v7 > 0xF )
                v47 = v8;
              if ( v26 == v44[4] && (!v26 || !memcmp(v47, v46, v26)) )
                break;
              if ( v44 == v45 )
                goto LABEL_87;
              v44 = (_QWORD *)v44[1];
            }
          }
          if ( v44 )
          {
            LODWORD(v86) = 8;
LABEL_108:
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            goto LABEL_128;
          }
          v48 = lpMem;
          if ( v7 > 0xF )
            v48 = v8;
          v49 = 0xCBF29CE484222325uLL;
          for ( k = 0; k < v26; ++k )
            v49 = 0x100000001B3LL * (*((unsigned __int8 *)v48 + k) ^ (unsigned __int64)v49);
          v51 = 2 * (qword_1E5DD76A110 & v49);
          v52 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v51 + 8);
          if ( v52 == (_QWORD *)qword_1E5DD76A0E8 )
          {
LABEL_106:
            v52 = nullptr;
          }
          else
          {
            v53 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v51);
            while ( 1 )
            {
              v54 = v52 + 2;
              if ( v52[5] > 0xFu )
                v54 = (_QWORD *)*v54;
              v55 = lpMem;
              if ( v7 > 0xF )
                v55 = v8;
              if ( v26 == v52[4] && (!v26 || !memcmp(v55, v54, v26)) )
                break;
              if ( v52 == v53 )
                goto LABEL_106;
              v52 = (_QWORD *)v52[1];
            }
          }
          if ( !v52 )
            goto LABEL_108;
        }
        LODWORD(v86) = 9;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      else
      {
        v7 = v69.m128i_u64[1];
        v8 = (LPVOID *)lpMem[0];
      }
LABEL_128:
      v62 = 0;
      if ( v25 )
      {
        v63 = v78;
        do
        {
          *(_DWORD *)(*v63 + 12 * ((_QWORD)v71 + v62 - (_QWORD)v79) + 4) = v86;
          ++v62;
        }
        while ( v62 < v25 );
        v7 = v69.m128i_u64[1];
        v8 = (LPVOID *)lpMem[0];
      }
      v19 = v72;
      v18 = v73;
    }
  }
  if ( v7 > 0xF )
  {
    v64 = v8;
    if ( v7 + 1 >= 0x1000 )
    {
      v8 = (LPVOID *)*(v8 - 1);
      if ( (unsigned __int64)((char *)v64 - (char *)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v69 = si128;
  LOBYTE(lpMem[0]) = 0;
  v65 = v83;
  if ( v83 )
  {
    if ( _InterlockedExchangeAdd(v83 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v65)(v65);
      if ( _InterlockedExchangeAdd(v65 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 8LL))(v65);
    }
  }
  sub_1E5DCC389A0((__int64)v80);
  if ( v76 > 0xF )
  {
    v66 = (void *)v74;
    if ( v76 + 1 >= 0x1000 )
    {
      v66 = *(void **)(v74 - 8);
      if ( (unsigned __int64)(v74 - (_QWORD)v66 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v66);
  }
}

