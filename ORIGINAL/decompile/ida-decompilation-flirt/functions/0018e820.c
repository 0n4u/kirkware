// RVA 0x18E820  EA 0x1E5DCD8E820  size 1315
// name sub_1E5DCD8E820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8E820(__int128 *a1, __int128 *a2, __int128 *a3, size_t *a4, size_t *a5)
{
  int v9; // eax
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 i; // rbx
  size_t v13; // r8
  size_t v14; // r8
  size_t v15; // r8
  void *v16; // rdx
  void *v17; // rdx
  size_t v18; // r8
  unsigned __int8 *v19; // rdx
  __int64 v20; // r9
  size_t j; // rcx
  _QWORD *v22; // rcx
  LPVOID v23; // rax
  _BYTE *v24; // rax
  __int64 v25; // rdx
  void *v26; // rcx
  char *v27; // rdi
  char *v28; // rbx
  char *k; // rsi
  char *v30; // rax
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  __int64 v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  __m128i v43; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  __int128 v49; // [rsp+D0h] [rbp-30h]
  __m128i v50; // [rsp+E0h] [rbp-20h]
  char v51; // [rsp+F0h] [rbp-10h] BYREF
  char *v52; // [rsp+128h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  __int128 v56; // [rsp+150h] [rbp+50h] BYREF
  __m128i v57; // [rsp+160h] [rbp+60h]
  _QWORD v58[6]; // [rsp+170h] [rbp+70h] BYREF

  v58[4] = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v9 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v58[0] = a1;
  v58[1] = a2;
  v58[2] = a3;
  sub_1E5DCD8FD70(v37, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v58);
  if ( v37[0] != qword_1E5DD3D5FC0 )
  {
    v10 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v37[0]);
    v11 = qword_1E5DD3D5FC0;
    for ( i = v10; i != v11; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v10;
  }
  v38 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v38) = 0;
  v40 = 0;
  v41 = si128;
  LOBYTE(v40) = 0;
  v42 = 0;
  v43 = si128;
  LOBYTE(v42) = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 15;
  LOBYTE(v45) = 0;
  v48 = 0;
  v49 = 0;
  v50 = si128;
  LOBYTE(v49) = 0;
  v52 = nullptr;
  *(_OWORD *)lpMem = 0;
  v54 = 0;
  v55 = -1;
  v56 = 0;
  v57 = si128;
  LOBYTE(v56) = 0;
  if ( &v38 != a1 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v38, a1, v13);
  }
  if ( &v40 != a2 )
  {
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v40, a2, v14);
  }
  if ( &v42 != a3 )
  {
    v15 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v42, a3, v15);
  }
  v44 = 6;
  if ( &v45 != (__int128 *)a4 )
  {
    v16 = a4;
    if ( a4[3] > 0xF )
      v16 = (void *)*a4;
    sub_1E5DCC2A700((void **)&v45, v16, a4[2]);
  }
  v17 = a5;
  if ( &v56 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v17 = (void *)*a5;
    sub_1E5DCC2A700((void **)&v56, v17, a5[2]);
  }
  v18 = a4[2];
  v19 = (unsigned __int8 *)a4;
  if ( a4[3] > 0xF )
    v19 = (unsigned __int8 *)*a4;
  v20 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v18; ++j )
    v20 = 0x100000001B3LL * (v19[j] ^ (unsigned __int64)v20);
  v22 = (_QWORD *)sub_1E5DCC10F60(&qword_1E5DD76E260, v37, a4, v20)[1];
  v23 = qword_1E5DD76E268;
  if ( v22 )
    v23 = v22;
  if ( v23 == qword_1E5DD76E268 )
  {
    v22 = *(_QWORD **)sub_1E5DCCD16C0(&qword_1E5DD76E260, (__int64)v37, a4);
    v24 = v22 + 6;
    if ( v22[9] > 0xFu )
      v24 = (_BYTE *)v22[6];
    v22[8] = 0;
    *v24 = 0;
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v22, qword_1E5DD3D5FC0, &v38);
  }
  else
  {
    sub_1E5DCD90CB0(v22, qword_1E5DD3D5FC0, &v38);
    qword_1E5DD3D5FC0 += 304;
  }
  v25 = v57.m128i_i64[1];
  if ( v57.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v56;
    if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v56 - 8);
      if ( (unsigned __int64)(v56 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v26);
  }
  v27 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v28 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v28 != k; v28 += 32 )
      sub_1E5DCC10CE0((__int64)v28);
    v30 = v27;
    if ( ((v54 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v27 = *((char **)v27 - 1);
      if ( (unsigned __int64)(v30 - v27 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v27);
  }
  if ( v52 )
  {
    LOBYTE(v25) = v52 != &v51;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v52 + 32LL))(v52, v25);
  }
  if ( v50.m128i_i64[1] > 0xFuLL )
  {
    v31 = (void *)v49;
    if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
    {
      v31 = *(void **)(v49 - 8);
      if ( (unsigned __int64)(v49 - (_QWORD)v31 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v31);
  }
  if ( v47 > 0xF )
  {
    v32 = (void *)v45;
    if ( v47 + 1 >= 0x1000 )
    {
      v32 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v32 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v32);
  }
  if ( v43.m128i_i64[1] > 0xFuLL )
  {
    v33 = (void *)v42;
    if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
    {
      v33 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v33 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v33);
  }
  if ( v41.m128i_i64[1] > 0xFuLL )
  {
    v34 = (void *)v40;
    if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
    {
      v34 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v34 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v34);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v35 = *(void **)(v38 - 8), (unsigned __int64)(v38 - (_QWORD)v35 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v35);
      return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
    }
LABEL_73:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

