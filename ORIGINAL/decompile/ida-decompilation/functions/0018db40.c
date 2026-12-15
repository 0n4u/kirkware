// RVA 0x18DB40  EA 0x1E5DCD8DB40  size 1931
// name sub_1E5DCD8DB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8DB40(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 i; // rdi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned __int64 j; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // rcx
  void *v31; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // r8
  __int64 v34; // rcx
  void *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  void *v38; // rcx
  __int64 v39; // rdx
  void *v40; // rcx
  char *v41; // rdi
  char *v42; // rbx
  char *k; // rsi
  char *v44; // rax
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v54; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  __int128 v56; // [rsp+80h] [rbp-80h] BYREF
  __m128i v57; // [rsp+90h] [rbp-70h]
  __int128 v58; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+C0h] [rbp-40h]
  __int128 v61; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v63; // [rsp+E0h] [rbp-20h]
  __int64 v64; // [rsp+E8h] [rbp-18h]
  __int128 v65; // [rsp+F0h] [rbp-10h]
  __m128i v66; // [rsp+100h] [rbp+0h]
  char v67; // [rsp+110h] [rbp+10h] BYREF
  char *v68; // [rsp+148h] [rbp+48h]
  LPVOID lpMem[2]; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+160h] [rbp+60h]
  int v71; // [rsp+168h] [rbp+68h]
  __int128 v72; // [rsp+170h] [rbp+70h] BYREF
  __m128i v73; // [rsp+180h] [rbp+80h]
  void *v74; // [rsp+190h] [rbp+90h]

  v74 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
LABEL_103:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_QWORD *)&v51 = a1;
  *((_QWORD *)&v51 + 1) = a2;
  *(_QWORD *)&v52 = a3;
  sub_1E5DCD8FD70(v53, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, &v51);
  if ( v53[0] != qword_1E5DD3D5FC0 )
  {
    v9 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v53[0]);
    v10 = qword_1E5DD3D5FC0;
    for ( i = v9; i != v10; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v9;
  }
  v54 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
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
  v12 = -1;
  v71 = -1;
  v72 = 0;
  v73 = si128;
  LOBYTE(v72) = 0;
  if ( &v54 != (__int128 *)a1 )
  {
    v13 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      a1 = *(_QWORD *)a1;
    sub_1E5DCC2A700((__int64)&v54, a1, v13);
  }
  if ( &v56 != (__int128 *)a2 )
  {
    v14 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      a2 = *(_QWORD *)a2;
    sub_1E5DCC2A700((__int64)&v56, a2, v14);
  }
  if ( &v58 != (__int128 *)a3 )
  {
    v15 = *(_QWORD *)(a3 + 16);
    if ( *(_QWORD *)(a3 + 24) > 0xFu )
      a3 = *(_QWORD *)a3;
    sub_1E5DCC2A700((__int64)&v58, a3, v15);
  }
  v60 = 2;
  if ( &v61 != (__int128 *)a4 )
  {
    v16 = a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v16 = *(_QWORD *)a4;
    sub_1E5DCC2A700((__int64)&v61, v16, *(_QWORD *)(a4 + 16));
  }
  v17 = (__int64)a5;
  if ( &v72 != (__int128 *)a5 )
  {
    if ( (unsigned __int64)a5[3] > 0xF )
      v17 = *a5;
    sub_1E5DCC2A700((__int64)&v72, v17, a5[2]);
  }
  v18 = *(_QWORD *)(a4 + 16);
  v19 = a4;
  if ( *(_QWORD *)(a4 + 24) > 0xFu )
    v19 = *(_QWORD *)a4;
  v20 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v18; ++j )
    v20 = 0x100000001B3LL * (*(unsigned __int8 *)(v19 + j) ^ (unsigned __int64)v20);
  v22 = sub_1E5DCC10F60(&dword_1E5DD3CE860, v53, (_QWORD *)a4, v20)[1];
  v23 = qword_1E5DD3CE868;
  if ( v22 )
    v23 = v22;
  if ( v23 == qword_1E5DD3CE868 )
  {
    v24 = a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v24 = *(_QWORD *)a4;
    v51 = 0;
    v52 = 0;
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(v24 + v25) );
    sub_1E5DCC0CA90((__int64 *)&v51, v24, v25);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v26, (__int64)v53, &v51) + 48LL) = 1065353216;
    if ( *((_QWORD *)&v52 + 1) > 0xFu )
    {
      v27 = (void *)v51;
      if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
      {
        v27 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v27 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v27);
    }
    v28 = a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v28 = *(_QWORD *)a4;
    v51 = 0;
    v52 = 0;
    v29 = -1;
    do
      ++v29;
    while ( *(_BYTE *)(v28 + v29) );
    sub_1E5DCC0CA90((__int64 *)&v51, v28, v29);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v30, (__int64)v53, &v51) + 52LL) = 1065353216;
    if ( *((_QWORD *)&v52 + 1) > 0xFu )
    {
      v31 = (void *)v51;
      if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
      {
        v31 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v31 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v31);
    }
    v32 = a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v32 = *(_QWORD *)a4;
    v51 = 0;
    v52 = 0;
    v33 = -1;
    do
      ++v33;
    while ( *(_BYTE *)(v32 + v33) );
    sub_1E5DCC0CA90((__int64 *)&v51, v32, v33);
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v34, (__int64)v53, &v51) + 56LL) = 1065353216;
    if ( *((_QWORD *)&v52 + 1) > 0xFu )
    {
      v35 = (void *)v51;
      if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
      {
        v35 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v35 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v35);
    }
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      a4 = *(_QWORD *)a4;
    v51 = 0;
    v52 = 0;
    do
      ++v12;
    while ( *(_BYTE *)(a4 + v12) );
    sub_1E5DCC0CA90((__int64 *)&v51, a4, v12);
    v37 = sub_1E5DCC200C0(v36, (__int64)v53, &v51);
    v22 = *(_QWORD *)v37;
    *(_DWORD *)(*(_QWORD *)v37 + 60LL) = 1065353216;
    if ( *((_QWORD *)&v52 + 1) > 0xFu )
    {
      v38 = (void *)v51;
      if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
      {
        v38 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v38 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCD8E2CALL);
        }
      }
      sub_1E5DD09C290(v38);
    }
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v22, qword_1E5DD3D5FC0, &v54);
  }
  else
  {
    sub_1E5DCD90CB0(v22, qword_1E5DD3D5FC0, &v54);
    qword_1E5DD3D5FC0 += 304;
  }
  v39 = v73.m128i_i64[1];
  if ( v73.m128i_i64[1] > 0xFuLL )
  {
    v40 = (void *)v72;
    if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
    {
      v40 = *(void **)(v72 - 8);
      if ( (unsigned __int64)(v72 - (_QWORD)v40 - 8) > 0x1F )
        goto LABEL_102;
    }
    sub_1E5DD09C290(v40);
  }
  v41 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v42 = (char *)lpMem[0];
    for ( k = (char *)lpMem[1]; v42 != k; v42 += 32 )
      sub_1E5DCC10CE0((__int64)v42);
    v44 = v41;
    if ( ((v70 - (_QWORD)v41) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v41 = *((char **)v41 - 1);
      if ( (unsigned __int64)(v44 - v41 - 8) > 0x1F )
        goto LABEL_102;
    }
    sub_1E5DD09C290(v41);
  }
  if ( v68 )
  {
    LOBYTE(v39) = v68 != &v67;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v68 + 32LL))(v68, v39);
  }
  if ( v66.m128i_i64[1] > 0xFuLL )
  {
    v45 = (void *)v65;
    if ( (unsigned __int64)(v66.m128i_i64[1] + 1) >= 0x1000 )
    {
      v45 = *(void **)(v65 - 8);
      if ( (unsigned __int64)(v65 - (_QWORD)v45 - 8) > 0x1F )
        goto LABEL_102;
    }
    sub_1E5DD09C290(v45);
  }
  if ( v63 > 0xF )
  {
    v46 = (void *)v61;
    if ( v63 + 1 >= 0x1000 )
    {
      v46 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_102;
    }
    sub_1E5DD09C290(v46);
  }
  if ( v59.m128i_i64[1] > 0xFuLL )
  {
    v47 = (void *)v58;
    if ( (unsigned __int64)(v59.m128i_i64[1] + 1) >= 0x1000 )
    {
      v47 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_102;
    }
    sub_1E5DD09C290(v47);
  }
  if ( v57.m128i_i64[1] <= 0xFuLL )
    goto LABEL_97;
  v48 = (void *)v56;
  if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
  {
    v48 = *(void **)(v56 - 8);
    if ( (unsigned __int64)(v56 - (_QWORD)v48 - 8) > 0x1F )
    {
LABEL_102:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_103;
    }
  }
  sub_1E5DD09C290(v48);
LABEL_97:
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v49 = (void *)v54;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v49 = *(void **)(v54 - 8), (unsigned __int64)(v54 - (_QWORD)v49 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v49);
      return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
    }
    goto LABEL_102;
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

