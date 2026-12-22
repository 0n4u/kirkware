// RVA 0x18d0c0  size 1330 B  kind function
// class -
// symbol sub_1E5DCD8D0C0  category unclassified
// body is Hex-Rays output, unmodified: 0018d0c0.c
// RVA 0x18D0C0  EA 0x1E5DCD8D0C0  size 1330
// name sub_1E5DCD8D0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8D0C0(__int128 *a1, __int128 *a2, __int128 *a3, __int64 a4, size_t *a5)
{
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 i; // rbx
  __m128i si128; // xmm6
  size_t v13; // r8
  size_t v14; // r8
  size_t v15; // r8
  __int64 (__fastcall ***v16)(_QWORD, _BYTE *); // rcx
  __int64 v17; // rdx
  _BYTE *v18; // rcx
  const void *v19; // rdx
  __int64 v20; // rdx
  void *v21; // rcx
  char *v22; // rbx
  char *v23; // rdi
  char *v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __int64 result; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v35; // [rsp+58h] [rbp-B0h]
  __int128 v36; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v37; // [rsp+78h] [rbp-90h]
  __int128 v38; // [rsp+88h] [rbp-80h] BYREF
  __m128i v39; // [rsp+98h] [rbp-70h]
  int v40; // [rsp+A8h] [rbp-60h]
  __int128 v41; // [rsp+B0h] [rbp-58h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  __int128 v45; // [rsp+D8h] [rbp-30h]
  __m128i v46; // [rsp+E8h] [rbp-20h]
  _BYTE v47[56]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE *v48; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+148h] [rbp+40h]
  int v51; // [rsp+150h] [rbp+48h]
  __int128 v52; // [rsp+158h] [rbp+50h] BYREF
  __m128i v53; // [rsp+168h] [rbp+60h]
  _QWORD v54[5]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v55[56]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE *v56; // [rsp+1D8h] [rbp+D0h]

  v54[4] = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v54[0] = a1;
  v54[1] = a2;
  v54[2] = a3;
  sub_1E5DCD8FD70(&v33, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v54);
  if ( v33 != qword_1E5DD3D5FC0 )
  {
    v9 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v33);
    v10 = qword_1E5DD3D5FC0;
    for ( i = v9; i != v10; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v9;
  }
  v34 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v35 = si128;
  LOBYTE(v34) = 0;
  v36 = 0;
  v37 = si128;
  LOBYTE(v36) = 0;
  v38 = 0;
  v39 = si128;
  LOBYTE(v38) = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 15;
  LOBYTE(v41) = 0;
  v44 = 0;
  v45 = 0;
  v46 = si128;
  LOBYTE(v45) = 0;
  v48 = nullptr;
  *(_OWORD *)lpMem = 0;
  v50 = 0;
  v51 = -1;
  v52 = 0;
  v53 = si128;
  LOBYTE(v52) = 0;
  if ( &v34 != a1 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((__int64)&v34, a1, v13);
  }
  if ( &v36 != a2 )
  {
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((__int64)&v36, a2, v14);
  }
  if ( &v38 != a3 )
  {
    v15 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((__int64)&v38, a3, v15);
  }
  v40 = 5;
  v56 = nullptr;
  v16 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a4 + 56);
  if ( v16 )
    v56 = (_BYTE *)(**v16)(v16, v55);
  sub_1E5DCD0DE80((__int64)v55, (__int64)v47);
  v18 = v56;
  if ( v56 )
  {
    LOBYTE(v17) = v56 != v55;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v56 + 32LL))(v56, v17);
  }
  v19 = a5;
  if ( &v52 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v19 = (const void *)*a5;
    sub_1E5DCC2A700((__int64)&v52, v19, a5[2]);
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v18, qword_1E5DD3D5FC0, &v34);
  }
  else
  {
    sub_1E5DCD90CB0(v18, qword_1E5DD3D5FC0, &v34);
    qword_1E5DD3D5FC0 += 304;
  }
  v20 = v53.m128i_i64[1];
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v52;
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v21 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v21);
  }
  v53 = si128;
  LOBYTE(v52) = 0;
  v22 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v23 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v22);
        v22 += 32;
      }
      while ( v22 != v23 );
      v22 = (char *)lpMem[0];
    }
    v24 = v22;
    if ( ((v50 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v22 = *((char **)v22 - 1);
      if ( (unsigned __int64)(v24 - v22 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v22);
    *(_OWORD *)lpMem = 0;
    v50 = 0;
  }
  if ( v48 )
  {
    LOBYTE(v20) = v48 != v47;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v48 + 32LL))(v48, v20);
    v48 = nullptr;
  }
  if ( v46.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v45;
    if ( (unsigned __int64)(v46.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v25);
  }
  v46 = si128;
  LOBYTE(v45) = 0;
  if ( v43 > 0xF )
  {
    v26 = (void *)v41;
    if ( v43 + 1 >= 0x1000 )
    {
      v26 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v26);
  }
  v42 = 0;
  v43 = 15;
  LOBYTE(v41) = 0;
  if ( v39.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v38;
    if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v27);
  }
  v39 = si128;
  LOBYTE(v38) = 0;
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v28 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v28 - 8) > 0x1F )
        goto LABEL_66;
    }
    operator_delete(v28);
  }
  v37 = si128;
  LOBYTE(v36) = 0;
  if ( v35.m128i_i64[1] <= 0xFuLL )
    goto LABEL_63;
  v29 = (void *)v34;
  if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
  {
    v29 = *(void **)(v34 - 8);
    if ( (unsigned __int64)(v34 - (_QWORD)v29 - 8) > 0x1F )
LABEL_66:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v29);
LABEL_63:
  v35 = si128;
  LOBYTE(v34) = 0;
  result = sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
  v32 = *(_QWORD *)(a4 + 56);
  if ( v32 )
  {
    LOBYTE(v31) = v32 != a4;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 32LL))(v32, v31);
    *(_QWORD *)(a4 + 56) = 0;
  }
  return result;
}

