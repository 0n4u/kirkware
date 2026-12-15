// RVA 0x18e820  size 1315 B  kind function
// class -
// symbol sub_1E5DCD8E820  category unclassified
// body is Hex-Rays output, unmodified: 0018e820.c
// RVA 0x18E820  EA 0x1E5DCD8E820  size 1315
// name sub_1E5DCD8E820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8E820(__int128 *a1, __int128 *a2, __int128 *a3, size_t *a4, size_t *a5)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 i; // rbx
  size_t v12; // r8
  size_t v13; // r8
  size_t v14; // r8
  const void *v15; // rdx
  const void *v16; // rdx
  size_t v17; // r8
  unsigned __int8 *v18; // rdx
  __int64 v19; // r9
  size_t j; // rcx
  _QWORD *v21; // rcx
  LPVOID v22; // rax
  _BYTE *v23; // rax
  __int64 v24; // rdx
  void *v25; // rcx
  char *v26; // rdi
  char *v27; // rbx
  char *k; // rsi
  char *v29; // rax
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v39; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v40; // [rsp+70h] [rbp-90h]
  __int128 v41; // [rsp+80h] [rbp-80h] BYREF
  __m128i v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int128 v48; // [rsp+D0h] [rbp-30h]
  __m128i v49; // [rsp+E0h] [rbp-20h]
  char v50; // [rsp+F0h] [rbp-10h] BYREF
  char *v51; // [rsp+128h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+40h]
  int v54; // [rsp+148h] [rbp+48h]
  __int128 v55; // [rsp+150h] [rbp+50h] BYREF
  __m128i v56; // [rsp+160h] [rbp+60h]
  _QWORD v57[6]; // [rsp+170h] [rbp+70h] BYREF

  v57[4] = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v57[0] = a1;
  v57[1] = a2;
  v57[2] = a3;
  sub_1E5DCD8FD70(v36, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v57);
  if ( v36[0] != qword_1E5DD3D5FC0 )
  {
    v9 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v36[0]);
    v10 = qword_1E5DD3D5FC0;
    for ( i = v9; i != v10; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v9;
  }
  v37 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v37) = 0;
  v39 = 0;
  v40 = si128;
  LOBYTE(v39) = 0;
  v41 = 0;
  v42 = si128;
  LOBYTE(v41) = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 15;
  LOBYTE(v44) = 0;
  v47 = 0;
  v48 = 0;
  v49 = si128;
  LOBYTE(v48) = 0;
  v51 = nullptr;
  *(_OWORD *)lpMem = 0;
  v53 = 0;
  v54 = -1;
  v55 = 0;
  v56 = si128;
  LOBYTE(v55) = 0;
  if ( &v37 != a1 )
  {
    v12 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((__int64)&v37, a1, v12);
  }
  if ( &v39 != a2 )
  {
    v13 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((__int64)&v39, a2, v13);
  }
  if ( &v41 != a3 )
  {
    v14 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((__int64)&v41, a3, v14);
  }
  v43 = 6;
  if ( &v44 != (__int128 *)a4 )
  {
    v15 = a4;
    if ( a4[3] > 0xF )
      v15 = (const void *)*a4;
    sub_1E5DCC2A700((__int64)&v44, v15, a4[2]);
  }
  v16 = a5;
  if ( &v55 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v16 = (const void *)*a5;
    sub_1E5DCC2A700((__int64)&v55, v16, a5[2]);
  }
  v17 = a4[2];
  v18 = (unsigned __int8 *)a4;
  if ( a4[3] > 0xF )
    v18 = (unsigned __int8 *)*a4;
  v19 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v17; ++j )
    v19 = 0x100000001B3LL * (v18[j] ^ (unsigned __int64)v19);
  v21 = (_QWORD *)sub_1E5DCC10F60(&qword_1E5DD76E260, v36, a4, v19)[1];
  v22 = qword_1E5DD76E268;
  if ( v21 )
    v22 = v21;
  if ( v22 == qword_1E5DD76E268 )
  {
    v21 = *(_QWORD **)sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v36, a4);
    v23 = v21 + 6;
    if ( v21[9] > 0xFu )
      v23 = (_BYTE *)v21[6];
    v21[8] = 0;
    *v23 = 0;
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v21, qword_1E5DD3D5FC0, &v37);
  }
  else
  {
    sub_1E5DCD90CB0(v21, qword_1E5DD3D5FC0, &v37);
    qword_1E5DD3D5FC0 += 304;
  }
  v24 = v56.m128i_i64[1];
  if ( v56.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v55;
    if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v55 - 8);
      if ( (unsigned __int64)(v55 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v25);
  }
  v26 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v27 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v27 != k; v27 += 32 )
      std::string::_Tidy_deallocate((__int64)v27);
    v29 = v26;
    if ( ((v53 - (_QWORD)v26) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v26 = *((char **)v26 - 1);
      if ( (unsigned __int64)(v29 - v26 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v26);
  }
  if ( v51 )
  {
    LOBYTE(v24) = v51 != &v50;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v51 + 32LL))(v51, v24);
  }
  if ( v49.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v48;
    if ( (unsigned __int64)(v49.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v30 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v30);
  }
  if ( v46 > 0xF )
  {
    v31 = (void *)v44;
    if ( v46 + 1 >= 0x1000 )
    {
      v31 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v31 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v31);
  }
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v32 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v32);
  }
  if ( v40.m128i_i64[1] > 0xFuLL )
  {
    v33 = (void *)v39;
    if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
    {
      v33 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v33 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v33);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v34 = (void *)v37;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v34 = *(void **)(v37 - 8), (unsigned __int64)(v37 - (_QWORD)v34 - 8) <= 0x1F) )
    {
      operator_delete(v34);
      return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
    }
LABEL_73:
    invalid_parameter_noinfo_noreturn();
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

