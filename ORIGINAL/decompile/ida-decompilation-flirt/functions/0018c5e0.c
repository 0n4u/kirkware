// RVA 0x18C5E0  EA 0x1E5DCD8C5E0  size 1161
// name sub_1E5DCD8C5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8C5E0(__int128 *a1, __int128 *a2, __int128 *a3, int a4, size_t *a5)
{
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // r15
  __int64 i; // rbx
  size_t v14; // r8
  size_t v15; // r8
  size_t v16; // r8
  void *v17; // rdx
  __int64 v18; // rdx
  void *v19; // rcx
  char *v20; // rdi
  char *v21; // rbx
  char *j; // rsi
  char *v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+38h] [rbp-C8h]
  __int128 v32; // [rsp+48h] [rbp-B8h]
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __m128i v36; // [rsp+90h] [rbp-70h]
  __int128 v37; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp-40h]
  __int128 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  __int128 v44; // [rsp+F0h] [rbp-10h]
  __m128i v45; // [rsp+100h] [rbp+0h]
  char v46; // [rsp+110h] [rbp+10h] BYREF
  char *v47; // [rsp+148h] [rbp+48h]
  LPVOID lpMem[2]; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+60h]
  int v50; // [rsp+168h] [rbp+68h]
  __int128 v51; // [rsp+170h] [rbp+70h] BYREF
  __m128i v52; // [rsp+180h] [rbp+80h]
  _DWORD *v53; // [rsp+190h] [rbp+90h]
  __int128 v54; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v55; // [rsp+1B0h] [rbp+B0h]

  v53 = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v9 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  *(_QWORD *)&v31 = a1;
  *((_QWORD *)&v31 + 1) = a2;
  *(_QWORD *)&v32 = a3;
  *((_QWORD *)&v32 + 1) = __PAIR64__(HIDWORD(v55), a4);
  v54 = v31;
  v55 = v32;
  sub_1E5DCD90000(&v30, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v54);
  v10 = qword_1E5DD3D5FC0;
  if ( v30 != qword_1E5DD3D5FC0 )
  {
    v11 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v30);
    v12 = qword_1E5DD3D5FC0;
    for ( i = v11; i != v12; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v11;
  }
  v33 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v33) = 0;
  v35 = 0;
  v36 = si128;
  LOBYTE(v35) = 0;
  v37 = 0;
  v38 = si128;
  LOBYTE(v37) = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 15;
  LOBYTE(v40) = 0;
  v43 = 0;
  v44 = 0;
  v45 = si128;
  LOBYTE(v44) = 0;
  v47 = nullptr;
  *(_OWORD *)lpMem = 0;
  v49 = 0;
  v50 = -1;
  v51 = 0;
  v52 = si128;
  LOBYTE(v51) = 0;
  if ( &v33 != a1 )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v33, a1, v14);
  }
  if ( &v35 != a2 )
  {
    v15 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v35, a2, v15);
  }
  if ( &v37 != a3 )
  {
    v16 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v37, a3, v16);
  }
  v39 = 4;
  v50 = a4;
  v17 = a5;
  if ( &v51 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v17 = (void *)*a5;
    sub_1E5DCC2A700((void **)&v51, v17, a5[2]);
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v10, qword_1E5DD3D5FC0, &v33);
  }
  else
  {
    sub_1E5DCD90CB0(v10, qword_1E5DD3D5FC0, &v33);
    qword_1E5DD3D5FC0 += 304;
  }
  v18 = v52.m128i_i64[1];
  if ( v52.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v51;
    if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v51 - 8);
      if ( (unsigned __int64)(v51 - (_QWORD)v19 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v19);
  }
  v20 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v21 = (char *)lpMem[0];
    for ( j = (char *)lpMem[1]; v21 != j; v21 += 32 )
      sub_1E5DCC10CE0((__int64)v21);
    v23 = v20;
    if ( ((v49 - (_QWORD)v20) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v20 = *((char **)v20 - 1);
      if ( (unsigned __int64)(v23 - v20 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v20);
  }
  if ( v47 )
  {
    LOBYTE(v18) = v47 != &v46;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v47 + 32LL))(v47, v18);
  }
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v24);
  }
  if ( v42 > 0xF )
  {
    v25 = (void *)v40;
    if ( v42 + 1 >= 0x1000 )
    {
      v25 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v25);
  }
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v26);
  }
  if ( v36.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v35;
    if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_59;
    }
    j_j_j__free_base(v27);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v28 = *(void **)(v33 - 8), (unsigned __int64)(v33 - (_QWORD)v28 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v28);
      return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
    }
LABEL_59:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

