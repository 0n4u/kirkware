// RVA 0x18e2d0  size 1347 B  kind function
// class -
// symbol sub_1E5DCD8E2D0  category unclassified
// body is Hex-Rays output, unmodified: 0018e2d0.c
// RVA 0x18E2D0  EA 0x1E5DCD8E2D0  size 1347
// name sub_1E5DCD8E2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8E2D0(__int128 *a1, __int128 *a2, __int128 *a3, size_t *a4, size_t *a5, size_t *a6)
{
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 i; // rbx
  size_t v13; // r8
  size_t v14; // r8
  size_t v15; // r8
  const void *v16; // rdx
  const void *v17; // rdx
  const void *v18; // rdx
  size_t v19; // r8
  unsigned __int8 *v20; // rdx
  __int64 v21; // r9
  size_t j; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  void *v27; // rcx
  char *v28; // rdi
  char *v29; // rbx
  char *k; // rsi
  char *v31; // rax
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int64 v38[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v39; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __m128i v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+A0h] [rbp-60h]
  __int128 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  __int128 v50; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v51; // [rsp+E0h] [rbp-20h]
  char v52; // [rsp+F0h] [rbp-10h] BYREF
  char *v53; // [rsp+128h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+40h]
  int v56; // [rsp+148h] [rbp+48h]
  __int128 v57; // [rsp+150h] [rbp+50h] BYREF
  __m128i v58; // [rsp+160h] [rbp+60h]
  _QWORD v59[6]; // [rsp+170h] [rbp+70h] BYREF

  v59[4] = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v59[0] = a1;
  v59[1] = a2;
  v59[2] = a3;
  sub_1E5DCD8FD70(v38, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v59);
  if ( v38[0] != qword_1E5DD3D5FC0 )
  {
    v10 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v38[0]);
    v11 = qword_1E5DD3D5FC0;
    for ( i = v10; i != v11; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v10;
  }
  v39 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v39) = 0;
  v41 = 0;
  v42 = si128;
  LOBYTE(v41) = 0;
  v43 = 0;
  v44 = si128;
  LOBYTE(v43) = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 15;
  LOBYTE(v46) = 0;
  v49 = 0;
  v50 = 0;
  v51 = si128;
  LOBYTE(v50) = 0;
  v53 = nullptr;
  *(_OWORD *)lpMem = 0;
  v55 = 0;
  v56 = -1;
  v57 = 0;
  v58 = si128;
  LOBYTE(v57) = 0;
  if ( &v39 != a1 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((__int64)&v39, a1, v13);
  }
  if ( &v41 != a2 )
  {
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((__int64)&v41, a2, v14);
  }
  if ( &v43 != a3 )
  {
    v15 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((__int64)&v43, a3, v15);
  }
  v45 = 3;
  if ( &v46 != (__int128 *)a4 )
  {
    v16 = a4;
    if ( a4[3] > 0xF )
      v16 = (const void *)*a4;
    sub_1E5DCC2A700((__int64)&v46, v16, a4[2]);
  }
  v17 = a5;
  if ( &v50 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v17 = (const void *)*a5;
    sub_1E5DCC2A700((__int64)&v50, v17, a5[2]);
  }
  v18 = a6;
  if ( &v57 != (__int128 *)a6 )
  {
    if ( a6[3] > 0xF )
      v18 = (const void *)*a6;
    sub_1E5DCC2A700((__int64)&v57, v18, a6[2]);
  }
  v19 = a4[2];
  v20 = (unsigned __int8 *)a4;
  if ( a4[3] > 0xF )
    v20 = (unsigned __int8 *)*a4;
  v21 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v19; ++j )
    v21 = 0x100000001B3LL * (v20[j] ^ (unsigned __int64)v21);
  v23 = sub_1E5DCC10F60(&qword_1E5DD76E200, v38, a4, v21)[1];
  v24 = qword_1E5DD76E208;
  if ( v23 )
    v24 = v23;
  if ( v24 == qword_1E5DD76E208 )
  {
    v25 = sub_1E5DCC103C0((__int64)&qword_1E5DD76E200, (__int64)v38, a4);
    v23 = *(_QWORD *)v25;
    *(_BYTE *)(*(_QWORD *)v25 + 48LL) = 0;
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v23, qword_1E5DD3D5FC0, &v39);
  }
  else
  {
    sub_1E5DCD90CB0(v23, qword_1E5DD3D5FC0, &v39);
    qword_1E5DD3D5FC0 += 304;
  }
  v26 = v58.m128i_i64[1];
  if ( v58.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v57;
    if ( (unsigned __int64)(v58.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v57 - 8);
      if ( (unsigned __int64)(v57 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v27);
  }
  v28 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v29 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v29 != k; v29 += 32 )
      std::string::_Tidy_deallocate((__int64)v29);
    v31 = v28;
    if ( ((v55 - (_QWORD)v28) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v28 = *((char **)v28 - 1);
      if ( (unsigned __int64)(v31 - v28 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v28);
  }
  if ( v53 )
  {
    LOBYTE(v26) = v53 != &v52;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v53 + 32LL))(v53, v26);
  }
  if ( v51.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v50;
    if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v50 - 8);
      if ( (unsigned __int64)(v50 - (_QWORD)v32 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v32);
  }
  if ( v48 > 0xF )
  {
    v33 = (void *)v46;
    if ( v48 + 1 >= 0x1000 )
    {
      v33 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v33 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v33);
  }
  if ( v44.m128i_i64[1] > 0xFuLL )
  {
    v34 = (void *)v43;
    if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
    {
      v34 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v34 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v34);
  }
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v35 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v35 - 8) > 0x1F )
        goto LABEL_75;
    }
    operator_delete(v35);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v36 = (void *)v39;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v36 = *(void **)(v39 - 8), (unsigned __int64)(v39 - (_QWORD)v36 - 8) <= 0x1F) )
    {
      operator_delete(v36);
      return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
    }
LABEL_75:
    invalid_parameter_noinfo_noreturn();
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

