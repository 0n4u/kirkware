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
  __int64 *v24; // rcx
  unsigned __int64 v25; // r14
  __int64 v26; // r9
  unsigned __int64 v27; // rdi
  LPVOID *v28; // r14
  LPVOID *v29; // r15
  LPVOID *v30; // r15
  LPVOID *v31; // rbx
  signed __int64 v32; // r14
  LPVOID *v33; // r8
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  _QWORD *v37; // rbx
  _QWORD *v38; // rsi
  _QWORD *v39; // rdx
  LPVOID *v40; // rcx
  LPVOID *v41; // r8
  __int64 v42; // rcx
  unsigned __int64 j; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rbx
  _QWORD *v46; // rsi
  _QWORD *v47; // rdx
  LPVOID *v48; // rcx
  LPVOID *v49; // r8
  __int64 v50; // rcx
  unsigned __int64 k; // rdx
  __int64 v52; // rcx
  _QWORD *v53; // rbx
  _QWORD *v54; // rsi
  _QWORD *v55; // rdx
  LPVOID *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  _QWORD *v59; // rbx
  _QWORD *v60; // rsi
  _QWORD *v61; // rdx
  LPVOID *v62; // rcx
  unsigned __int64 v63; // r8
  _QWORD *v64; // rbx
  LPVOID *v65; // rax
  volatile signed __int32 *v66; // rbx
  void *v67; // rcx
  __int64 *v68; // [rsp+20h] [rbp-128h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-118h] BYREF
  __m128i v70; // [rsp+40h] [rbp-108h]
  int v71; // [rsp+50h] [rbp-F8h]
  __int64 v72; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v73; // [rsp+60h] [rbp-E8h] BYREF
  char *v74; // [rsp+68h] [rbp-E0h]
  __int128 v75; // [rsp+70h] [rbp-D8h] BYREF
  unsigned __int64 v76; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v77; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v78; // [rsp+90h] [rbp-B8h]
  _QWORD *v79; // [rsp+98h] [rbp-B0h]
  __int128 *v80; // [rsp+A0h] [rbp-A8h]
  _OWORD v81[3]; // [rsp+B0h] [rbp-98h] BYREF
  char v82; // [rsp+E0h] [rbp-68h]
  __int64 v83; // [rsp+E8h] [rbp-60h]
  volatile signed __int32 *v84; // [rsp+F0h] [rbp-58h]
  int v85; // [rsp+F8h] [rbp-50h]
  char v86; // [rsp+FCh] [rbp-4Ch]
  __int64 v87; // [rsp+150h] [rbp+8h] BYREF
  int v88; // [rsp+158h] [rbp+10h]
  int v89; // [rsp+168h] [rbp+20h]

  v88 = a2;
  v87 = a1;
  v3 = a2;
  if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 || a2 >= a3 )
    return;
  v75 = 0;
  v76 = 0;
  v77 = 15;
  LOBYTE(v75) = 0;
  memset(v81, 0, sizeof(v81));
  v82 = 0;
  v83 = 0;
  v84 = nullptr;
  v85 = 0;
  v86 = 1;
  *(_OWORD *)lpMem = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v70 = si128;
  LOBYTE(lpMem[0]) = 0;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( a3 < (int)v5 )
    LODWORD(v5) = a3;
  v6 = 0;
  if ( (int)v5 > 0 )
    v6 = v5;
  v89 = v6;
  v71 = a2;
  v7 = _mm_srli_si128(si128, 8).m128i_u64[0];
  v8 = (LPVOID *)lpMem[0];
LABEL_8:
  if ( v3 < v6 )
  {
    v9 = (_QWORD *)(qword_1E5DD769E88 + 24LL * v3);
    v79 = v9;
    v10 = v9[1];
    if ( *v9 == v10 )
      goto LABEL_134;
    v11 = 0xAAAAAAAAAAAAAAABuLL * ((v10 - *v9) >> 2);
    if ( v11 > v76 )
    {
      sub_1E5DCC36B40((unsigned __int64 *)&v75, v11 - v76, 0);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    else
    {
      v76 = v11;
      v12 = &v75;
      if ( v77 > 0xF )
        v12 = (__int128 *)v75;
      *((_BYTE *)v12 + v11) = 0;
    }
    v13 = 0;
    v14 = *v9;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9[1] - *v9) >> 2) )
    {
      v15 = 0;
      do
      {
        v16 = &v75;
        if ( v77 > 0xF )
          v16 = (__int128 *)v75;
        *((_BYTE *)v16 + v13) = *(_BYTE *)(v14 + v15);
        *(_DWORD *)(v14 + v15 + 4) = 0;
        ++v13;
        v15 += 12;
        v14 = *v9;
      }
      while ( v13 < 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9[1] - *v9) >> 2) );
    }
    v17 = &v75;
    if ( v77 > 0xF )
      v17 = (__int128 *)v75;
    v80 = v17;
    v18 = (char *)v17 + v76;
    v74 = (char *)v17 + v76;
    v19 = (__int64)v17;
LABEL_23:
    v8 = (LPVOID *)lpMem[0];
    v7 = v70.m128i_u64[1];
    while ( 1 )
    {
      if ( (char *)v19 == v18 )
      {
        v3 = v88;
LABEL_134:
        v6 = v89;
        v88 = ++v3;
        v71 = v3;
        goto LABEL_8;
      }
      v72 = 0;
      v73 = 0;
      LODWORD(v87) = 0;
      v20 = 0;
      if ( qword_1E5DD76A188 )
      {
        v68 = &v87;
        v21 = qword_1E5DD76A188(v19, v18, &v72, &v73);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        if ( v21 )
          goto LABEL_38;
        v18 = v74;
      }
      v23 = *((_QWORD *)&xmmword_1E5DD76A1B0 + 1);
      for ( i = xmmword_1E5DD76A1B0; i != v23 && (__int64)&v18[-v19] <= 0x8000; i += 24 )
      {
        if ( (unsigned __int8)sub_1E5DCE665B0(v19, (_DWORD)v18, (unsigned int)v81, i, (_DWORD)v68, v19) )
        {
          v20 = 1;
          v24 = *((__int64 **)&v81[0] + 1);
          if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v81[0] + 1) - *(_QWORD *)&v81[0]) >> 3) > 2 )
            v24 = (__int64 *)(*(_QWORD *)&v81[0] + 48LL);
          v72 = *v24;
          v73 = v24[1];
          LODWORD(v87) = *(_DWORD *)(i + 16);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          break;
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v18 = v74;
      }
      if ( !v20 )
      {
        ++v19;
        v18 = v74;
        goto LABEL_23;
      }
LABEL_38:
      v25 = v73 - v72;
      v78 = v73 - v72;
      if ( (_DWORD)v87 == 7 )
      {
        sub_1E5DCC2A700((__int64)lpMem, v72, v73 - v72);
        v8 = (LPVOID *)lpMem[0];
        v7 = v70.m128i_u64[1];
        v27 = v70.m128i_i64[0];
        if ( !byte_1E5DD76A1A8 )
        {
          v28 = lpMem;
          if ( v70.m128i_i64[1] > 0xFuLL )
            v28 = (LPVOID *)lpMem[0];
          v29 = lpMem;
          if ( v70.m128i_i64[1] > 0xFuLL )
            v29 = (LPVOID *)lpMem[0];
          v30 = (LPVOID *)((char *)v29 + v70.m128i_i64[0]);
          v31 = lpMem;
          if ( v70.m128i_i64[1] > 0xFuLL )
            v31 = (LPVOID *)lpMem[0];
          if ( v31 != v30 )
          {
            v32 = (char *)v28 - (char *)v31;
            do
            {
              *((_BYTE *)v31 + v32) = sub_1E5DD0C71B8((unsigned int)*(char *)v31);
              v31 = (LPVOID *)((char *)v31 + 1);
            }
            while ( v31 != v30 );
            v7 = v70.m128i_u64[1];
            v27 = v70.m128i_i64[0];
            v8 = (LPVOID *)lpMem[0];
          }
          v25 = v78;
        }
        v33 = lpMem;
        v34 = 0;
        if ( (*(_BYTE *)(*v79 + 12 * (v19 - (_QWORD)v80) + 8) & 4) != 0 )
        {
          if ( v7 > 0xF )
            v33 = v8;
          v57 = 0xCBF29CE484222325uLL;
          if ( v27 )
          {
            do
              v57 = 0x100000001B3LL * (*((unsigned __int8 *)v33 + v34++) ^ (unsigned __int64)v57);
            while ( v34 < v27 );
          }
          v58 = 2 * (qword_1E5DD76A110 & v57);
          v59 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v58 + 8);
          if ( v59 == (_QWORD *)qword_1E5DD76A0E8 )
          {
LABEL_124:
            v59 = nullptr;
          }
          else
          {
            v60 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v58);
            while ( 1 )
            {
              v61 = v59 + 2;
              if ( v59[5] > 0xFu )
                v61 = (_QWORD *)*v61;
              v62 = lpMem;
              if ( v7 > 0xF )
                v62 = v8;
              if ( v27 == v59[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v62, v61, v27, v26)) )
                break;
              if ( v59 == v60 )
                goto LABEL_124;
              v59 = (_QWORD *)v59[1];
            }
          }
          if ( !v59 )
            goto LABEL_108;
        }
        else
        {
          if ( v7 > 0xF )
            v33 = v8;
          v35 = 0xCBF29CE484222325uLL;
          if ( v27 )
          {
            do
              v35 = 0x100000001B3LL * (*((unsigned __int8 *)v33 + v34++) ^ (unsigned __int64)v35);
            while ( v34 < v27 );
          }
          v36 = 2 * (qword_1E5DD76A090 & v35);
          v37 = *(_QWORD **)(qword_1E5DD76A078 + 8 * v36 + 8);
          if ( v37 == (_QWORD *)qword_1E5DD76A068 )
          {
LABEL_68:
            v37 = nullptr;
          }
          else
          {
            v38 = *(_QWORD **)(qword_1E5DD76A078 + 8 * v36);
            while ( 1 )
            {
              v39 = v37 + 2;
              if ( v37[5] > 0xFu )
                v39 = (_QWORD *)*v39;
              v40 = lpMem;
              if ( v7 > 0xF )
                v40 = v8;
              if ( v27 == v37[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v40, v39, v27, v26)) )
                break;
              if ( v37 == v38 )
                goto LABEL_68;
              v37 = (_QWORD *)v37[1];
            }
          }
          if ( v37 )
          {
            LODWORD(v87) = 1;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            goto LABEL_128;
          }
          v41 = lpMem;
          if ( v7 > 0xF )
            v41 = v8;
          v42 = 0xCBF29CE484222325uLL;
          for ( j = 0; j < v27; ++j )
            v42 = 0x100000001B3LL * (*((unsigned __int8 *)v41 + j) ^ (unsigned __int64)v42);
          v44 = 2 * (qword_1E5DD76A0D0 & v42);
          v45 = *(_QWORD **)(qword_1E5DD76A0B8 + 8 * v44 + 8);
          if ( v45 == (_QWORD *)qword_1E5DD76A0A8 )
          {
LABEL_87:
            v45 = nullptr;
          }
          else
          {
            v46 = *(_QWORD **)(qword_1E5DD76A0B8 + 8 * v44);
            while ( 1 )
            {
              v47 = v45 + 2;
              if ( v45[5] > 0xFu )
                v47 = (_QWORD *)*v47;
              v48 = lpMem;
              if ( v7 > 0xF )
                v48 = v8;
              if ( v27 == v45[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v48, v47, v27, v26)) )
                break;
              if ( v45 == v46 )
                goto LABEL_87;
              v45 = (_QWORD *)v45[1];
            }
          }
          if ( v45 )
          {
            LODWORD(v87) = 8;
LABEL_108:
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            goto LABEL_128;
          }
          v49 = lpMem;
          if ( v7 > 0xF )
            v49 = v8;
          v50 = 0xCBF29CE484222325uLL;
          for ( k = 0; k < v27; ++k )
            v50 = 0x100000001B3LL * (*((unsigned __int8 *)v49 + k) ^ (unsigned __int64)v50);
          v52 = 2 * (qword_1E5DD76A110 & v50);
          v53 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v52 + 8);
          if ( v53 == (_QWORD *)qword_1E5DD76A0E8 )
          {
LABEL_106:
            v53 = nullptr;
          }
          else
          {
            v54 = *(_QWORD **)(qword_1E5DD76A0F8 + 8 * v52);
            while ( 1 )
            {
              v55 = v53 + 2;
              if ( v53[5] > 0xFu )
                v55 = (_QWORD *)*v55;
              v56 = lpMem;
              if ( v7 > 0xF )
                v56 = v8;
              if ( v27 == v53[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v56, v55, v27, v26)) )
                break;
              if ( v53 == v54 )
                goto LABEL_106;
              v53 = (_QWORD *)v53[1];
            }
          }
          if ( !v53 )
            goto LABEL_108;
        }
        LODWORD(v87) = 9;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      else
      {
        v7 = v70.m128i_u64[1];
        v8 = (LPVOID *)lpMem[0];
      }
LABEL_128:
      v63 = 0;
      if ( v25 )
      {
        v64 = v79;
        do
        {
          *(_DWORD *)(*v64 + 12 * (v72 + v63 - (_QWORD)v80) + 4) = v87;
          ++v63;
        }
        while ( v63 < v25 );
        v7 = v70.m128i_u64[1];
        v8 = (LPVOID *)lpMem[0];
      }
      v19 = v73;
      v18 = v74;
    }
  }
  if ( v7 > 0xF )
  {
    v65 = v8;
    if ( v7 + 1 < 0x1000 || (v8 = (LPVOID *)*(v8 - 1), (unsigned __int64)((char *)v65 - (char *)v8 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v8);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      goto LABEL_139;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_149:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCE6310BLL);
  }
LABEL_139:
  v70 = si128;
  LOBYTE(lpMem[0]) = 0;
  v66 = v84;
  if ( v84 )
  {
    if ( _InterlockedExchangeAdd(v84 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v66)(v66);
      if ( _InterlockedExchangeAdd(v66 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 8LL))(v66);
    }
  }
  sub_1E5DCC389A0((__int64)v81);
  if ( v77 > 0xF )
  {
    v67 = (void *)v75;
    if ( v77 + 1 >= 0x1000 )
    {
      v67 = *(void **)(v75 - 8);
      if ( (unsigned __int64)(v75 - (_QWORD)v67 - 8) > 0x1F )
        goto LABEL_149;
    }
    sub_1E5DD09C290(v67);
  }
}

