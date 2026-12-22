// RVA 0x18E2D0  EA 0x1E5DCD8E2D0  size 1347
// name sub_1E5DCD8E2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8E2D0(__int128 *a1, __int128 *a2, __int128 *a3, size_t *a4, size_t *a5, size_t *a6)
{
  int v10; // eax
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 i; // rbx
  size_t v14; // r8
  size_t v15; // r8
  size_t v16; // r8
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  size_t v20; // r8
  unsigned __int8 *v21; // rdx
  __int64 v22; // r9
  size_t j; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  void *v28; // rcx
  char *v29; // rdi
  char *v30; // rbx
  char *k; // rsi
  char *v32; // rax
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __int64 v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v40; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v42; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v43; // [rsp+70h] [rbp-90h]
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  __m128i v45; // [rsp+90h] [rbp-70h]
  int v46; // [rsp+A0h] [rbp-60h]
  __int128 v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int128 v51; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v52; // [rsp+E0h] [rbp-20h]
  char v53; // [rsp+F0h] [rbp-10h] BYREF
  char *v54; // [rsp+128h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  __int128 v58; // [rsp+150h] [rbp+50h] BYREF
  __m128i v59; // [rsp+160h] [rbp+60h]
  _QWORD v60[6]; // [rsp+170h] [rbp+70h] BYREF

  v60[4] = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v10 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v60[0] = a1;
  v60[1] = a2;
  v60[2] = a3;
  sub_1E5DCD8FD70(v39, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v60);
  if ( v39[0] != qword_1E5DD3D5FC0 )
  {
    v11 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v39[0]);
    v12 = qword_1E5DD3D5FC0;
    for ( i = v11; i != v12; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v11;
  }
  v40 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v40) = 0;
  v42 = 0;
  v43 = si128;
  LOBYTE(v42) = 0;
  v44 = 0;
  v45 = si128;
  LOBYTE(v44) = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 15;
  LOBYTE(v47) = 0;
  v50 = 0;
  v51 = 0;
  v52 = si128;
  LOBYTE(v51) = 0;
  v54 = nullptr;
  *(_OWORD *)lpMem = 0;
  v56 = 0;
  v57 = -1;
  v58 = 0;
  v59 = si128;
  LOBYTE(v58) = 0;
  if ( &v40 != a1 )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v40, a1, v14);
  }
  if ( &v42 != a2 )
  {
    v15 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v42, a2, v15);
  }
  if ( &v44 != a3 )
  {
    v16 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v44, a3, v16);
  }
  v46 = 3;
  if ( &v47 != (__int128 *)a4 )
  {
    v17 = a4;
    if ( a4[3] > 0xF )
      v17 = (void *)*a4;
    sub_1E5DCC2A700((void **)&v47, v17, a4[2]);
  }
  v18 = a5;
  if ( &v51 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v18 = (void *)*a5;
    sub_1E5DCC2A700((void **)&v51, v18, a5[2]);
  }
  v19 = a6;
  if ( &v58 != (__int128 *)a6 )
  {
    if ( a6[3] > 0xF )
      v19 = (void *)*a6;
    sub_1E5DCC2A700((void **)&v58, v19, a6[2]);
  }
  v20 = a4[2];
  v21 = (unsigned __int8 *)a4;
  if ( a4[3] > 0xF )
    v21 = (unsigned __int8 *)*a4;
  v22 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v20; ++j )
    v22 = 0x100000001B3LL * (v21[j] ^ (unsigned __int64)v22);
  v24 = sub_1E5DCC10F60(&qword_1E5DD76E200, v39, a4, v22)[1];
  v25 = qword_1E5DD76E208;
  if ( v24 )
    v25 = v24;
  if ( v25 == qword_1E5DD76E208 )
  {
    v26 = sub_1E5DCC103C0((__int64)&qword_1E5DD76E200, (__int64)v39, a4);
    v24 = *(_QWORD *)v26;
    *(_BYTE *)(*(_QWORD *)v26 + 48LL) = 0;
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v24, qword_1E5DD3D5FC0, &v40);
  }
  else
  {
    sub_1E5DCD90CB0(v24, qword_1E5DD3D5FC0, &v40);
    qword_1E5DD3D5FC0 += 304;
  }
  v27 = v59.m128i_i64[1];
  if ( v59.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v58;
    if ( (unsigned __int64)(v59.m128i_i64[1] + 1) >= 0x1000 )
    {
      v28 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v28 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v28);
  }
  v29 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v30 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v30 != k; v30 += 32 )
      sub_1E5DCC10CE0((__int64)v30);
    v32 = v29;
    if ( ((v56 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v29 = *((char **)v29 - 1);
      if ( (unsigned __int64)(v32 - v29 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v29);
  }
  if ( v54 )
  {
    LOBYTE(v27) = v54 != &v53;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v54 + 32LL))(v54, v27);
  }
  if ( v52.m128i_i64[1] > 0xFuLL )
  {
    v33 = (void *)v51;
    if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
    {
      v33 = *(void **)(v51 - 8);
      if ( (unsigned __int64)(v51 - (_QWORD)v33 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v33);
  }
  if ( v49 > 0xF )
  {
    v34 = (void *)v47;
    if ( v49 + 1 >= 0x1000 )
    {
      v34 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v34 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v34);
  }
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v35 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v35 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v35);
  }
  if ( v43.m128i_i64[1] > 0xFuLL )
  {
    v36 = (void *)v42;
    if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
    {
      v36 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v36 - 8) > 0x1F )
        goto LABEL_75;
    }
    j_j_j__free_base(v36);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v37 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v37 = *(void **)(v40 - 8), (unsigned __int64)(v40 - (_QWORD)v37 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v37);
      return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
    }
LABEL_75:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

