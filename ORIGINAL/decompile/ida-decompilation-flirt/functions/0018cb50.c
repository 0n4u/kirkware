// RVA 0x18CB50  EA 0x1E5DCD8CB50  size 1383
// name sub_1E5DCD8CB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8CB50(__int128 *a1, __int128 *a2, __int128 *a3, int a4, __int64 a5, size_t *a6)
{
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // r15
  __int64 i; // rbx
  __m128i si128; // xmm6
  size_t v15; // r8
  size_t v16; // r8
  size_t v17; // r8
  __int64 (__fastcall ***v18)(_QWORD, _BYTE *); // rcx
  __int64 v19; // rdx
  _BYTE *v20; // rcx
  void *v21; // rdx
  __int64 v22; // rdx
  void *v23; // rcx
  char *v24; // rbx
  char *v25; // rdi
  char *v26; // rax
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  int result; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v36; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v37; // [rsp+58h] [rbp-B0h]
  __int128 v38; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v39; // [rsp+78h] [rbp-90h]
  __int128 v40; // [rsp+88h] [rbp-80h] BYREF
  __m128i v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A8h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-58h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  __int128 v47; // [rsp+D8h] [rbp-30h]
  __m128i v48; // [rsp+E8h] [rbp-20h]
  _BYTE v49[56]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE *v50; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+148h] [rbp+40h]
  int v53; // [rsp+150h] [rbp+48h]
  __int128 v54; // [rsp+158h] [rbp+50h] BYREF
  __m128i v55; // [rsp+168h] [rbp+60h]
  __int128 v56; // [rsp+178h] [rbp+70h]
  __int128 v57; // [rsp+188h] [rbp+80h]
  _DWORD *v58; // [rsp+198h] [rbp+90h]
  __int128 v59; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v60; // [rsp+1B8h] [rbp+B0h]
  _BYTE v61[56]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE *v62; // [rsp+200h] [rbp+F8h]

  v58 = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v10 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  *(_QWORD *)&v56 = a1;
  *((_QWORD *)&v56 + 1) = a2;
  *(_QWORD *)&v57 = a3;
  *((_QWORD *)&v57 + 1) = __PAIR64__(HIDWORD(v60), a4);
  v59 = v56;
  v60 = v57;
  sub_1E5DCD90000(&v35, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v59);
  if ( v35 != qword_1E5DD3D5FC0 )
  {
    v11 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v35);
    v12 = qword_1E5DD3D5FC0;
    for ( i = v11; i != v12; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v11;
  }
  v36 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v37 = si128;
  LOBYTE(v36) = 0;
  v38 = 0;
  v39 = si128;
  LOBYTE(v38) = 0;
  v40 = 0;
  v41 = si128;
  LOBYTE(v40) = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 15;
  LOBYTE(v43) = 0;
  v46 = 0;
  v47 = 0;
  v48 = si128;
  LOBYTE(v47) = 0;
  v50 = nullptr;
  *(_OWORD *)lpMem = 0;
  v52 = 0;
  v53 = -1;
  v54 = 0;
  v55 = si128;
  LOBYTE(v54) = 0;
  if ( &v36 != a1 )
  {
    v15 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v36, a1, v15);
  }
  if ( &v38 != a2 )
  {
    v16 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v38, a2, v16);
  }
  if ( &v40 != a3 )
  {
    v17 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v40, a3, v17);
  }
  v42 = 5;
  v53 = a4;
  v62 = nullptr;
  v18 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a5 + 56);
  if ( v18 )
    v62 = (_BYTE *)(**v18)(v18, v61);
  sub_1E5DCD0DE80((__int64)v61, (__int64)v49);
  v20 = v62;
  if ( v62 )
  {
    LOBYTE(v19) = v62 != v61;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v62 + 32LL))(v62, v19);
  }
  v21 = a6;
  if ( &v54 != (__int128 *)a6 )
  {
    if ( a6[3] > 0xF )
      v21 = (void *)*a6;
    sub_1E5DCC2A700((void **)&v54, v21, a6[2]);
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v20, qword_1E5DD3D5FC0, &v36);
  }
  else
  {
    sub_1E5DCD90CB0(v20, qword_1E5DD3D5FC0, &v36);
    qword_1E5DD3D5FC0 += 304;
  }
  v22 = v55.m128i_i64[1];
  if ( v55.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v54;
    if ( (unsigned __int64)(v55.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v23);
  }
  v55 = si128;
  LOBYTE(v54) = 0;
  v24 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v25 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v24);
        v24 += 32;
      }
      while ( v24 != v25 );
      v24 = (char *)lpMem[0];
    }
    v26 = v24;
    if ( ((v52 - (_QWORD)v24) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v24 = *((char **)v24 - 1);
      if ( (unsigned __int64)(v26 - v24 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v24);
    *(_OWORD *)lpMem = 0;
    v52 = 0;
  }
  if ( v50 )
  {
    LOBYTE(v22) = v50 != v49;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v50 + 32LL))(v50, v22);
    v50 = nullptr;
  }
  if ( v48.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v47;
    if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v27);
  }
  v48 = si128;
  LOBYTE(v47) = 0;
  if ( v45 > 0xF )
  {
    v28 = (void *)v43;
    if ( v45 + 1 >= 0x1000 )
    {
      v28 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v28 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v28);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(v43) = 0;
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v29 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v29 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v29 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v29);
  }
  v41 = si128;
  LOBYTE(v40) = 0;
  if ( v39.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v38;
    if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v30 - 8) > 0x1F )
        goto LABEL_66;
    }
    j_j_j__free_base(v30);
  }
  v39 = si128;
  LOBYTE(v38) = 0;
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_63;
  v31 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v31 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v31 - 8) > 0x1F )
LABEL_66:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v31);
LABEL_63:
  v37 = si128;
  LOBYTE(v36) = 0;
  result = Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
  v34 = *(_QWORD *)(a5 + 56);
  if ( v34 )
  {
    LOBYTE(v33) = v34 != a5;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 32LL))(v34, v33);
    *(_QWORD *)(a5 + 56) = 0;
  }
  return result;
}

