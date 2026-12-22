// RVA 0x18cb50  size 1383 B  kind function
// class -
// symbol sub_1E5DCD8CB50  category unclassified
// body is Hex-Rays output, unmodified: 0018cb50.c
// RVA 0x18CB50  EA 0x1E5DCD8CB50  size 1383
// name sub_1E5DCD8CB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8CB50(__int128 *a1, __int128 *a2, __int128 *a3, int a4, __int64 a5, size_t *a6)
{
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 i; // rbx
  __m128i si128; // xmm6
  size_t v14; // r8
  size_t v15; // r8
  size_t v16; // r8
  __int64 (__fastcall ***v17)(_QWORD, _BYTE *); // rcx
  __int64 v18; // rdx
  _BYTE *v19; // rcx
  const void *v20; // rdx
  __int64 v21; // rdx
  void *v22; // rcx
  char *v23; // rbx
  char *v24; // rdi
  char *v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  __int64 result; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v36; // [rsp+58h] [rbp-B0h]
  __int128 v37; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v38; // [rsp+78h] [rbp-90h]
  __int128 v39; // [rsp+88h] [rbp-80h] BYREF
  __m128i v40; // [rsp+98h] [rbp-70h]
  int v41; // [rsp+A8h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-58h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v44; // [rsp+C8h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-38h]
  __int128 v46; // [rsp+D8h] [rbp-30h]
  __m128i v47; // [rsp+E8h] [rbp-20h]
  _BYTE v48[56]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE *v49; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+148h] [rbp+40h]
  int v52; // [rsp+150h] [rbp+48h]
  __int128 v53; // [rsp+158h] [rbp+50h] BYREF
  __m128i v54; // [rsp+168h] [rbp+60h]
  __int128 v55; // [rsp+178h] [rbp+70h]
  __int128 v56; // [rsp+188h] [rbp+80h]
  void *v57; // [rsp+198h] [rbp+90h]
  __int128 v58; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v59; // [rsp+1B8h] [rbp+B0h]
  _BYTE v60[56]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE *v61; // [rsp+200h] [rbp+F8h]

  v57 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_QWORD *)&v55 = a1;
  *((_QWORD *)&v55 + 1) = a2;
  *(_QWORD *)&v56 = a3;
  *((_QWORD *)&v56 + 1) = __PAIR64__(HIDWORD(v59), a4);
  v58 = v55;
  v59 = v56;
  sub_1E5DCD90000(&v34, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v58);
  if ( v34 != qword_1E5DD3D5FC0 )
  {
    v10 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v34);
    v11 = qword_1E5DD3D5FC0;
    for ( i = v10; i != v11; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v10;
  }
  v35 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v36 = si128;
  LOBYTE(v35) = 0;
  v37 = 0;
  v38 = si128;
  LOBYTE(v37) = 0;
  v39 = 0;
  v40 = si128;
  LOBYTE(v39) = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 15;
  LOBYTE(v42) = 0;
  v45 = 0;
  v46 = 0;
  v47 = si128;
  LOBYTE(v46) = 0;
  v49 = nullptr;
  *(_OWORD *)lpMem = 0;
  v51 = 0;
  v52 = -1;
  v53 = 0;
  v54 = si128;
  LOBYTE(v53) = 0;
  if ( &v35 != a1 )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((__int64)&v35, a1, v14);
  }
  if ( &v37 != a2 )
  {
    v15 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((__int64)&v37, a2, v15);
  }
  if ( &v39 != a3 )
  {
    v16 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((__int64)&v39, a3, v16);
  }
  v41 = 5;
  v52 = a4;
  v61 = nullptr;
  v17 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a5 + 56);
  if ( v17 )
    v61 = (_BYTE *)(**v17)(v17, v60);
  sub_1E5DCD0DE80((__int64)v60, (__int64)v48);
  v19 = v61;
  if ( v61 )
  {
    LOBYTE(v18) = v61 != v60;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v61 + 32LL))(v61, v18);
  }
  v20 = a6;
  if ( &v53 != (__int128 *)a6 )
  {
    if ( a6[3] > 0xF )
      v20 = (const void *)*a6;
    sub_1E5DCC2A700((__int64)&v53, v20, a6[2]);
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v19, qword_1E5DD3D5FC0, &v35);
  }
  else
  {
    sub_1E5DCD90CB0(v19, qword_1E5DD3D5FC0, &v35);
    qword_1E5DD3D5FC0 += 304;
  }
  v21 = v54.m128i_i64[1];
  if ( v54.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v53;
    if ( (unsigned __int64)(v54.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v22 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v22);
  }
  v54 = si128;
  LOBYTE(v53) = 0;
  v23 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v24 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v23);
        v23 += 32;
      }
      while ( v23 != v24 );
      v23 = (char *)lpMem[0];
    }
    v25 = v23;
    if ( ((v51 - (_QWORD)v23) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v23 = *((char **)v23 - 1);
      if ( (unsigned __int64)(v25 - v23 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v23);
    *(_OWORD *)lpMem = 0;
    v51 = 0;
  }
  if ( v49 )
  {
    LOBYTE(v21) = v49 != v48;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v49 + 32LL))(v49, v21);
    v49 = nullptr;
  }
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v26);
  }
  v47 = si128;
  LOBYTE(v46) = 0;
  if ( v44 > 0xF )
  {
    v27 = (void *)v42;
    if ( v44 + 1 >= 0x1000 )
    {
      v27 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v27);
  }
  v43 = 0;
  v44 = 15;
  LOBYTE(v42) = 0;
  if ( v40.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v39;
    if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
    {
      v28 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v28 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v28);
  }
  v40 = si128;
  LOBYTE(v39) = 0;
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v29 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v29 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v29 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v29);
  }
  v38 = si128;
  LOBYTE(v37) = 0;
  if ( v36.m128i_i64[1] <= 0xFuLL )
    goto LABEL_63;
  v30 = (void *)v35;
  if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
  {
    v30 = *(void **)(v35 - 8);
    if ( (unsigned __int64)(v35 - (_QWORD)v30 - 8) > 0x1F )
LABEL_66:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v30);
LABEL_63:
  v36 = si128;
  LOBYTE(v35) = 0;
  result = sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
  v33 = *(_QWORD *)(a5 + 56);
  if ( v33 )
  {
    LOBYTE(v32) = v33 != a5;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 32LL))(v33, v32);
    *(_QWORD *)(a5 + 56) = 0;
  }
  return result;
}

