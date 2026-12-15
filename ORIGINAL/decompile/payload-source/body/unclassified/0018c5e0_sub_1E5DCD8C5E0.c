// RVA 0x18c5e0  size 1161 B  kind function
// class -
// symbol sub_1E5DCD8C5E0  category unclassified
// body is Hex-Rays output, unmodified: 0018c5e0.c
// RVA 0x18C5E0  EA 0x1E5DCD8C5E0  size 1161
// name sub_1E5DCD8C5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8C5E0(__int128 *a1, __int128 *a2, __int128 *a3, int a4, size_t *a5)
{
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 i; // rbx
  size_t v13; // r8
  size_t v14; // r8
  size_t v15; // r8
  const void *v16; // rdx
  __int64 v17; // rdx
  void *v18; // rcx
  char *v19; // rdi
  char *v20; // rbx
  char *j; // rsi
  char *v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+38h] [rbp-C8h]
  __int128 v31; // [rsp+48h] [rbp-B8h]
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  __int128 v34; // [rsp+80h] [rbp-80h] BYREF
  __m128i v35; // [rsp+90h] [rbp-70h]
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-40h]
  __int128 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int128 v43; // [rsp+F0h] [rbp-10h]
  __m128i v44; // [rsp+100h] [rbp+0h]
  char v45; // [rsp+110h] [rbp+10h] BYREF
  char *v46; // [rsp+148h] [rbp+48h]
  LPVOID lpMem[2]; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+60h]
  int v49; // [rsp+168h] [rbp+68h]
  __int128 v50; // [rsp+170h] [rbp+70h] BYREF
  __m128i v51; // [rsp+180h] [rbp+80h]
  void *v52; // [rsp+190h] [rbp+90h]
  __int128 v53; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v54; // [rsp+1B0h] [rbp+B0h]

  v52 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_QWORD *)&v30 = a1;
  *((_QWORD *)&v30 + 1) = a2;
  *(_QWORD *)&v31 = a3;
  *((_QWORD *)&v31 + 1) = __PAIR64__(HIDWORD(v54), a4);
  v53 = v30;
  v54 = v31;
  sub_1E5DCD90000(&v29, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v53);
  v9 = qword_1E5DD3D5FC0;
  if ( v29 != qword_1E5DD3D5FC0 )
  {
    v10 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v29);
    v11 = qword_1E5DD3D5FC0;
    for ( i = v10; i != v11; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v10;
  }
  v32 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v32) = 0;
  v34 = 0;
  v35 = si128;
  LOBYTE(v34) = 0;
  v36 = 0;
  v37 = si128;
  LOBYTE(v36) = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 15;
  LOBYTE(v39) = 0;
  v42 = 0;
  v43 = 0;
  v44 = si128;
  LOBYTE(v43) = 0;
  v46 = nullptr;
  *(_OWORD *)lpMem = 0;
  v48 = 0;
  v49 = -1;
  v50 = 0;
  v51 = si128;
  LOBYTE(v50) = 0;
  if ( &v32 != a1 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      a1 = *(__int128 **)a1;
    sub_1E5DCC2A700((__int64)&v32, a1, v13);
  }
  if ( &v34 != a2 )
  {
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 0xFu )
      a2 = *(__int128 **)a2;
    sub_1E5DCC2A700((__int64)&v34, a2, v14);
  }
  if ( &v36 != a3 )
  {
    v15 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) > 0xFu )
      a3 = *(__int128 **)a3;
    sub_1E5DCC2A700((__int64)&v36, a3, v15);
  }
  v38 = 4;
  v49 = a4;
  v16 = a5;
  if ( &v50 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v16 = (const void *)*a5;
    sub_1E5DCC2A700((__int64)&v50, v16, a5[2]);
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v9, qword_1E5DD3D5FC0, &v32);
  }
  else
  {
    sub_1E5DCD90CB0(v9, qword_1E5DD3D5FC0, &v32);
    qword_1E5DD3D5FC0 += 304;
  }
  v17 = v51.m128i_i64[1];
  if ( v51.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v50;
    if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v50 - 8);
      if ( (unsigned __int64)(v50 - (_QWORD)v18 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v18);
  }
  v19 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v20 = (char *)lpMem[0];
    for ( j = (char *)lpMem[1]; v20 != j; v20 += 32 )
      std::string::_Tidy_deallocate((__int64)v20);
    v22 = v19;
    if ( ((v48 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v19 = *((char **)v19 - 1);
      if ( (unsigned __int64)(v22 - v19 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v19);
  }
  if ( v46 )
  {
    LOBYTE(v17) = v46 != &v45;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v46 + 32LL))(v46, v17);
  }
  if ( v44.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v43;
    if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v23);
  }
  if ( v41 > 0xF )
  {
    v24 = (void *)v39;
    if ( v41 + 1 >= 0x1000 )
    {
      v24 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v24);
  }
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v25);
  }
  if ( v35.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v34;
    if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v34 - 8);
      if ( (unsigned __int64)(v34 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_59;
    }
    operator_delete(v26);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v32;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v27 = *(void **)(v32 - 8), (unsigned __int64)(v32 - (_QWORD)v27 - 8) <= 0x1F) )
    {
      operator_delete(v27);
      return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
    }
LABEL_59:
    invalid_parameter_noinfo_noreturn();
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

