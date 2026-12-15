// RVA 0x18ED50  EA 0x1E5DCD8ED50  size 1769
// name sub_1E5DCD8ED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8ED50(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        size_t *a4,
        __int64 a5,
        unsigned __int8 a6,
        size_t *a7)
{
  int v11; // eax
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 i; // rbx
  __m128i si128; // xmm6
  size_t v16; // r8
  size_t v17; // r8
  size_t v18; // r8
  void *v19; // rdx
  void *v20; // rdx
  size_t v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int8 *v23; // r10
  __int64 v24; // r9
  size_t j; // rcx
  void *v26; // rcx
  LPVOID v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r9
  size_t k; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  void *v43; // rcx
  char *v44; // rbx
  char *v45; // rdi
  char *v46; // rax
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  __int64 v53; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v54; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v55; // [rsp+58h] [rbp-B0h]
  __int128 v56; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v57; // [rsp+78h] [rbp-90h]
  __int128 v58; // [rsp+88h] [rbp-80h] BYREF
  __m128i v59; // [rsp+98h] [rbp-70h]
  int v60; // [rsp+A8h] [rbp-60h]
  __int128 v61; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v63; // [rsp+C8h] [rbp-40h]
  __int64 v64; // [rsp+D0h] [rbp-38h]
  __int128 v65; // [rsp+D8h] [rbp-30h]
  __m128i v66; // [rsp+E8h] [rbp-20h]
  char v67; // [rsp+F8h] [rbp-10h] BYREF
  char *v68; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v70; // [rsp+148h] [rbp+40h]
  int v71; // [rsp+150h] [rbp+48h]
  __int128 v72; // [rsp+158h] [rbp+50h] BYREF
  __m128i v73; // [rsp+168h] [rbp+60h]
  _QWORD v74[5]; // [rsp+178h] [rbp+70h] BYREF
  char v75[8]; // [rsp+1A0h] [rbp+98h] BYREF
  LPVOID v76; // [rsp+1A8h] [rbp+A0h] BYREF
  char v77[64]; // [rsp+1B8h] [rbp+B0h] BYREF

  v74[4] = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v11 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v74[0] = a1;
  v74[1] = a2;
  v74[2] = a3;
  sub_1E5DCD902A0(&v53, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v74);
  if ( v53 != qword_1E5DD3D5FC0 )
  {
    v12 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v53);
    v13 = qword_1E5DD3D5FC0;
    for ( i = v12; i != v13; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v12;
  }
  v54 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v55 = si128;
  LOBYTE(v54) = 0;
  v56 = 0;
  v57 = si128;
  LOBYTE(v56) = 0;
  v58 = 0;
  v59 = si128;
  LOBYTE(v58) = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 15;
  LOBYTE(v61) = 0;
  v64 = 0;
  v65 = 0;
  v66 = si128;
  LOBYTE(v65) = 0;
  v68 = nullptr;
  *(_OWORD *)lpMem = 0;
  v70 = 0;
  v71 = -1;
  v72 = 0;
  v73 = si128;
  LOBYTE(v72) = 0;
  if ( &v54 != a1 )
  {
    v16 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((void **)&v54, a1, v16);
  }
  if ( &v56 != a2 )
  {
    v17 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((void **)&v56, a2, v17);
  }
  if ( &v58 != a3 )
  {
    v18 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((void **)&v58, a3, v18);
  }
  v60 = a6 + 7;
  if ( &v61 != (__int128 *)a4 )
  {
    v19 = a4;
    if ( a4[3] > 0xF )
      v19 = (void *)*a4;
    sub_1E5DCC2A700((void **)&v61, v19, a4[2]);
  }
  if ( lpMem != (LPVOID *)a5 )
    sub_1E5DCC38380((void ***)lpMem, *(void ***)a5, (__int64)(*(_QWORD *)(a5 + 8) - *(_QWORD *)a5) >> 5);
  v20 = a7;
  if ( &v72 != (__int128 *)a7 )
  {
    if ( a7[3] > 0xF )
      v20 = (void *)*a7;
    sub_1E5DCC2A700((void **)&v72, v20, a7[2]);
  }
  v21 = a4[2];
  v22 = a4[3];
  v23 = (unsigned __int8 *)a4;
  if ( a6 )
  {
    if ( v22 > 0xF )
      v23 = (unsigned __int8 *)*a4;
    v24 = 0xCBF29CE484222325uLL;
    for ( j = 0; j < v21; ++j )
      v24 = 0x100000001B3LL * (v23[j] ^ (unsigned __int64)v24);
    v26 = (void *)sub_1E5DCC10F60(&dword_1E5DD3CE940, &v53, a4, v24)[1];
    v27 = qword_1E5DD3CE948;
    if ( v26 )
      v27 = v26;
    if ( v27 == qword_1E5DD3CE948 )
    {
      v28 = sub_1E5DCC0EFC0((__int64)v75);
      v29 = sub_1E5DCCD1BA0(&dword_1E5DD3CE940, (__int64)&v53, a4);
      v30 = *(_QWORD *)v29 + 48LL;
      if ( v30 != v28 )
      {
        sub_1E5DCCD5470((_QWORD *)(*(_QWORD *)v29 + 48LL));
        *(_DWORD *)v30 = *(_DWORD *)v28;
        v31 = *(_QWORD *)(v30 + 8);
        *(_QWORD *)(v30 + 8) = *(_QWORD *)(v28 + 8);
        *(_QWORD *)(v28 + 8) = v31;
        v32 = *(_QWORD *)(v30 + 16);
        *(_QWORD *)(v30 + 16) = *(_QWORD *)(v28 + 16);
        *(_QWORD *)(v28 + 16) = v32;
        v33 = *(_QWORD *)(v30 + 24);
        *(_QWORD *)(v30 + 24) = *(_QWORD *)(v28 + 24);
        *(_QWORD *)(v28 + 24) = v33;
        v34 = *(_QWORD *)(v30 + 32);
        *(_QWORD *)(v30 + 32) = *(_QWORD *)(v28 + 32);
        *(_QWORD *)(v28 + 32) = v34;
        v35 = *(_QWORD *)(v30 + 40);
        *(_QWORD *)(v30 + 40) = *(_QWORD *)(v28 + 40);
        *(_QWORD *)(v28 + 40) = v35;
        v36 = *(_QWORD *)(v30 + 48);
        *(_QWORD *)(v30 + 48) = *(_QWORD *)(v28 + 48);
        *(_QWORD *)(v28 + 48) = v36;
        v37 = *(_QWORD *)(v30 + 56);
        *(_QWORD *)(v30 + 56) = *(_QWORD *)(v28 + 56);
        *(_QWORD *)(v28 + 56) = v37;
      }
      sub_1E5DCC0E9C0((__int64)v77);
      sub_1E5DCC0EC70(&v76);
    }
  }
  else
  {
    if ( v22 > 0xF )
      v23 = (unsigned __int8 *)*a4;
    v38 = 0xCBF29CE484222325uLL;
    for ( k = 0; k < v21; ++k )
      v38 = 0x100000001B3LL * (v23[k] ^ (unsigned __int64)v38);
    v26 = (void *)sub_1E5DCC10F60(&qword_1E5DD76CA70, &v53, a4, v38)[1];
    v40 = qword_1E5DD76CA78;
    if ( v26 )
      v40 = (__int64)v26;
    if ( v40 == qword_1E5DD76CA78 )
    {
      v41 = sub_1E5DCC0FF00((__int64)&qword_1E5DD76CA70, (__int64)&v53, a4);
      v26 = *(void **)v41;
      *(_DWORD *)(*(_QWORD *)v41 + 48LL) = 0;
    }
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v26, qword_1E5DD3D5FC0, &v54);
  }
  else
  {
    sub_1E5DCD90CB0(v26, qword_1E5DD3D5FC0, &v54);
    qword_1E5DD3D5FC0 += 304;
  }
  v42 = v73.m128i_i64[1];
  if ( v73.m128i_i64[1] > 0xFuLL )
  {
    v43 = (void *)v72;
    if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
    {
      v43 = *(void **)(v72 - 8);
      if ( (unsigned __int64)(v72 - (_QWORD)v43 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v43);
  }
  v73 = si128;
  LOBYTE(v72) = 0;
  v44 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v45 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v44);
        v44 += 32;
      }
      while ( v44 != v45 );
      v44 = (char *)lpMem[0];
    }
    v46 = v44;
    if ( ((v70 - (_QWORD)v44) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v44 = *((char **)v44 - 1);
      if ( (unsigned __int64)(v46 - v44 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v44);
    *(_OWORD *)lpMem = 0;
    v70 = 0;
  }
  if ( v68 )
  {
    LOBYTE(v42) = v68 != &v67;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v68 + 32LL))(v68, v42);
    v68 = nullptr;
  }
  if ( v66.m128i_i64[1] > 0xFuLL )
  {
    v47 = (void *)v65;
    if ( (unsigned __int64)(v66.m128i_i64[1] + 1) >= 0x1000 )
    {
      v47 = *(void **)(v65 - 8);
      if ( (unsigned __int64)(v65 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v47);
  }
  v66 = si128;
  LOBYTE(v65) = 0;
  if ( v63 > 0xF )
  {
    v48 = (void *)v61;
    if ( v63 + 1 >= 0x1000 )
    {
      v48 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v48 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v48);
  }
  v62 = 0;
  v63 = 15;
  LOBYTE(v61) = 0;
  if ( v59.m128i_i64[1] > 0xFuLL )
  {
    v49 = (void *)v58;
    if ( (unsigned __int64)(v59.m128i_i64[1] + 1) >= 0x1000 )
    {
      v49 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v49 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v49);
  }
  v59 = si128;
  LOBYTE(v58) = 0;
  if ( v57.m128i_i64[1] > 0xFuLL )
  {
    v50 = (void *)v56;
    if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
    {
      v50 = *(void **)(v56 - 8);
      if ( (unsigned __int64)(v56 - (_QWORD)v50 - 8) > 0x1F )
        goto LABEL_85;
    }
    j_j_j__free_base(v50);
  }
  v57 = si128;
  LOBYTE(v56) = 0;
  if ( v55.m128i_i64[1] > 0xFuLL )
  {
    v51 = (void *)v54;
    if ( (unsigned __int64)(v55.m128i_i64[1] + 1) < 0x1000
      || (v51 = *(void **)(v54 - 8), (unsigned __int64)(v54 - (_QWORD)v51 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v51);
      goto LABEL_84;
    }
LABEL_85:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_84:
  v55 = si128;
  LOBYTE(v54) = 0;
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

