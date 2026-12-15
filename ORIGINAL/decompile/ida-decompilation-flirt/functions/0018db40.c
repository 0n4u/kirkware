// RVA 0x18DB40  EA 0x1E5DCD8DB40  size 1931
// name sub_1E5DCD8DB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8DB40(__int128 *a1, __int128 *a2, __int128 *a3, size_t *a4, size_t *a5)
{
  int v9; // eax
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 i; // rdi
  size_t v13; // rdi
  size_t v14; // r8
  size_t v15; // r8
  size_t v16; // r8
  void *v17; // rdx
  void *v18; // rdx
  size_t v19; // r8
  unsigned __int8 *v20; // rdx
  __int64 v21; // r9
  size_t j; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  _BYTE *v25; // rdx
  size_t v26; // r8
  __int64 v27; // rcx
  void *v28; // rcx
  _BYTE *v29; // rdx
  size_t v30; // r8
  __int64 v31; // rcx
  void *v32; // rcx
  _BYTE *v33; // rdx
  size_t v34; // r8
  __int64 v35; // rcx
  void *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rdx
  void *v41; // rcx
  char *v42; // rdi
  char *v43; // rbx
  char *k; // rsi
  char *v45; // rax
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  __int128 v52; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v55; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  __int128 v57; // [rsp+80h] [rbp-80h] BYREF
  __m128i v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v60; // [rsp+B0h] [rbp-50h]
  int v61; // [rsp+C0h] [rbp-40h]
  __int128 v62; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  __int128 v66; // [rsp+F0h] [rbp-10h]
  __m128i v67; // [rsp+100h] [rbp+0h]
  char v68; // [rsp+110h] [rbp+10h] BYREF
  char *v69; // [rsp+148h] [rbp+48h]
  LPVOID lpMem[2]; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+160h] [rbp+60h]
  int v72; // [rsp+168h] [rbp+68h]
  __int128 v73; // [rsp+170h] [rbp+70h] BYREF
  __m128i v74; // [rsp+180h] [rbp+80h]
  _DWORD *v75; // [rsp+190h] [rbp+90h]

  v75 = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v9 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  *(_QWORD *)&v52 = a1;
  *((_QWORD *)&v52 + 1) = a2;
  *(_QWORD *)&v53 = a3;
  sub_1E5DCD8FD70(v54, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v52);
  if ( v54[0] != qword_1E5DD3D5FC0 )
  {
    v10 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v54[0]);
    v11 = qword_1E5DD3D5FC0;
    for ( i = v10; i != v11; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v10;
  }
  v55 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v55) = 0;
  v57 = 0;
  v58 = si128;
  LOBYTE(v57) = 0;
  v59 = 0;
  v60 = si128;
  LOBYTE(v59) = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 15;
  LOBYTE(v62) = 0;
  v65 = 0;
  v66 = 0;
  v67 = si128;
  LOBYTE(v66) = 0;
  v69 = nullptr;
  *(_OWORD *)lpMem = 0;
  v71 = 0;
  v13 = -1;
  v72 = -1;
  v73 = 0;
  v74 = si128;
  LOBYTE(v73) = 0;
  if ( &v55 != a1 )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v55, a1, v14);
  }
  if ( &v57 != a2 )
  {
    v15 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v57, a2, v15);
  }
  if ( &v59 != a3 )
  {
    v16 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v59, a3, v16);
  }
  v61 = 2;
  if ( &v62 != (__int128 *)a4 )
  {
    v17 = a4;
    if ( a4[3] > 0xF )
      v17 = (void *)*a4;
    sub_1E5DCC2A700((void **)&v62, v17, a4[2]);
  }
  v18 = a5;
  if ( &v73 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v18 = (void *)*a5;
    sub_1E5DCC2A700((void **)&v73, v18, a5[2]);
  }
  v19 = a4[2];
  v20 = (unsigned __int8 *)a4;
  if ( a4[3] > 0xF )
    v20 = (unsigned __int8 *)*a4;
  v21 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v19; ++j )
    v21 = 0x100000001B3LL * (v20[j] ^ (unsigned __int64)v21);
  v23 = sub_1E5DCC10F60(&dword_1E5DD3CE860, v54, a4, v21)[1];
  v24 = qword_1E5DD3CE868;
  if ( v23 )
    v24 = v23;
  if ( v24 == qword_1E5DD3CE868 )
  {
    v25 = a4;
    if ( a4[3] > 0xF )
      v25 = (_BYTE *)*a4;
    v52 = 0;
    v53 = 0;
    v26 = -1;
    do
      ++v26;
    while ( v25[v26] );
    sub_1E5DCC0CA90(&v52, v25, v26);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v27, (__int64)v54, (size_t *)&v52) + 48LL) = 1065353216;
    if ( *((_QWORD *)&v53 + 1) > 0xFu )
    {
      v28 = (void *)v52;
      if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
      {
        v28 = *(void **)(v52 - 8);
        if ( (unsigned __int64)(v52 - (_QWORD)v28 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v28);
    }
    v29 = a4;
    if ( a4[3] > 0xF )
      v29 = (_BYTE *)*a4;
    v52 = 0;
    v53 = 0;
    v30 = -1;
    do
      ++v30;
    while ( v29[v30] );
    sub_1E5DCC0CA90(&v52, v29, v30);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v31, (__int64)v54, (size_t *)&v52) + 52LL) = 1065353216;
    if ( *((_QWORD *)&v53 + 1) > 0xFu )
    {
      v32 = (void *)v52;
      if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
      {
        v32 = *(void **)(v52 - 8);
        if ( (unsigned __int64)(v52 - (_QWORD)v32 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v32);
    }
    v33 = a4;
    if ( a4[3] > 0xF )
      v33 = (_BYTE *)*a4;
    v52 = 0;
    v53 = 0;
    v34 = -1;
    do
      ++v34;
    while ( v33[v34] );
    sub_1E5DCC0CA90(&v52, v33, v34);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v35, (__int64)v54, (size_t *)&v52) + 56LL) = 1065353216;
    if ( *((_QWORD *)&v53 + 1) > 0xFu )
    {
      v36 = (void *)v52;
      if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
      {
        v36 = *(void **)(v52 - 8);
        if ( (unsigned __int64)(v52 - (_QWORD)v36 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v36);
    }
    if ( a4[3] > 0xF )
      a4 = (size_t *)*a4;
    v52 = 0;
    v53 = 0;
    do
      ++v13;
    while ( *((_BYTE *)a4 + v13) );
    sub_1E5DCC0CA90(&v52, a4, v13);
    v38 = sub_1E5DCC200C0(v37, (__int64)v54, (size_t *)&v52);
    v23 = *(_QWORD *)v38;
    *(_DWORD *)(*(_QWORD *)v38 + 60LL) = 1065353216;
    if ( *((_QWORD *)&v53 + 1) > 0xFu )
    {
      v39 = (void *)v52;
      if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
      {
        v39 = *(void **)(v52 - 8);
        if ( (unsigned __int64)(v52 - (_QWORD)v39 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v39);
    }
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v23, qword_1E5DD3D5FC0, &v55);
  }
  else
  {
    sub_1E5DCD90CB0(v23, qword_1E5DD3D5FC0, &v55);
    qword_1E5DD3D5FC0 += 304;
  }
  v40 = v74.m128i_i64[1];
  if ( v74.m128i_i64[1] > 0xFuLL )
  {
    v41 = (void *)v73;
    if ( (unsigned __int64)(v74.m128i_i64[1] + 1) >= 0x1000 )
    {
      v41 = *(void **)(v73 - 8);
      if ( (unsigned __int64)(v73 - (_QWORD)v41 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v41);
  }
  v42 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v43 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v43 != k; v43 += 32 )
      sub_1E5DCC10CE0((__int64)v43);
    v45 = v42;
    if ( ((v71 - (_QWORD)v42) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v42 = *((char **)v42 - 1);
      if ( (unsigned __int64)(v45 - v42 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v42);
  }
  if ( v69 )
  {
    LOBYTE(v40) = v69 != &v68;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v69 + 32LL))(v69, v40);
  }
  if ( v67.m128i_i64[1] > 0xFuLL )
  {
    v46 = (void *)v66;
    if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v46);
  }
  if ( v64 > 0xF )
  {
    v47 = (void *)v62;
    if ( v64 + 1 >= 0x1000 )
    {
      v47 = *(void **)(v62 - 8);
      if ( (unsigned __int64)(v62 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v47);
  }
  if ( v60.m128i_i64[1] > 0xFuLL )
  {
    v48 = (void *)v59;
    if ( (unsigned __int64)(v60.m128i_i64[1] + 1) >= 0x1000 )
    {
      v48 = *(void **)(v59 - 8);
      if ( (unsigned __int64)(v59 - (_QWORD)v48 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v48);
  }
  if ( v58.m128i_i64[1] > 0xFuLL )
  {
    v49 = (void *)v57;
    if ( (unsigned __int64)(v58.m128i_i64[1] + 1) >= 0x1000 )
    {
      v49 = *(void **)(v57 - 8);
      if ( (unsigned __int64)(v57 - (_QWORD)v49 - 8) > 0x1F )
        goto LABEL_102;
    }
    j_j_j__free_base(v49);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v50 = (void *)v55;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v50 = *(void **)(v55 - 8), (unsigned __int64)(v55 - (_QWORD)v50 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v50);
      return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
    }
LABEL_102:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

