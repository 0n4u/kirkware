// RVA 0x18ED50  EA 0x1E5DCD8ED50  size 1769
// name sub_1E5DCD8ED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8ED50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        __int64 *a7)
{
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 i; // rbx
  __m128i si128; // xmm6
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // r9
  unsigned __int64 j; // rcx
  void *v25; // rcx
  LPVOID v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r9
  unsigned __int64 k; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  void *v42; // rcx
  char *v43; // rbx
  char *v44; // rdi
  char *v45; // rax
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  __int64 v52; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v53; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v54; // [rsp+58h] [rbp-B0h]
  __int128 v55; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v56; // [rsp+78h] [rbp-90h]
  __int128 v57; // [rsp+88h] [rbp-80h] BYREF
  __m128i v58; // [rsp+98h] [rbp-70h]
  int v59; // [rsp+A8h] [rbp-60h]
  __int128 v60; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v62; // [rsp+C8h] [rbp-40h]
  __int64 v63; // [rsp+D0h] [rbp-38h]
  __int128 v64; // [rsp+D8h] [rbp-30h]
  __m128i v65; // [rsp+E8h] [rbp-20h]
  char v66; // [rsp+F8h] [rbp-10h] BYREF
  char *v67; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v69; // [rsp+148h] [rbp+40h]
  int v70; // [rsp+150h] [rbp+48h]
  __int128 v71; // [rsp+158h] [rbp+50h] BYREF
  __m128i v72; // [rsp+168h] [rbp+60h]
  _QWORD v73[5]; // [rsp+178h] [rbp+70h] BYREF
  char v74[8]; // [rsp+1A0h] [rbp+98h] BYREF
  LPVOID v75; // [rsp+1A8h] [rbp+A0h] BYREF
  char v76[64]; // [rsp+1B8h] [rbp+B0h] BYREF

  v73[4] = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
LABEL_86:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v73[0] = a1;
  v73[1] = a2;
  v73[2] = a3;
  sub_1E5DCD902A0(&v52, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0, v73);
  if ( v52 != qword_1E5DD3D5FC0 )
  {
    v11 = sub_1E5DCCD1390(qword_1E5DD3D5FC0, qword_1E5DD3D5FC0, v52);
    v12 = qword_1E5DD3D5FC0;
    for ( i = v11; i != v12; i += 304 )
      sub_1E5DCCD32C0(i);
    qword_1E5DD3D5FC0 = v11;
  }
  v53 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v54 = si128;
  LOBYTE(v53) = 0;
  v55 = 0;
  v56 = si128;
  LOBYTE(v55) = 0;
  v57 = 0;
  v58 = si128;
  LOBYTE(v57) = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 15;
  LOBYTE(v60) = 0;
  v63 = 0;
  v64 = 0;
  v65 = si128;
  LOBYTE(v64) = 0;
  v67 = nullptr;
  *(_OWORD *)lpMem = 0;
  v69 = 0;
  v70 = -1;
  v71 = 0;
  v72 = si128;
  LOBYTE(v71) = 0;
  if ( &v53 != (__int128 *)a1 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      a1 = *(_QWORD *)a1;
    sub_1E5DCC2A700((__int64)&v53, a1, v15);
  }
  if ( &v55 != (__int128 *)a2 )
  {
    v16 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      a2 = *(_QWORD *)a2;
    sub_1E5DCC2A700((__int64)&v55, a2, v16);
  }
  if ( &v57 != (__int128 *)a3 )
  {
    v17 = *(_QWORD *)(a3 + 16);
    if ( *(_QWORD *)(a3 + 24) > 0xFu )
      a3 = *(_QWORD *)a3;
    sub_1E5DCC2A700((__int64)&v57, a3, v17);
  }
  v59 = a6 + 7;
  if ( &v60 != (__int128 *)a4 )
  {
    v18 = a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v18 = *(_QWORD *)a4;
    sub_1E5DCC2A700((__int64)&v60, v18, *(_QWORD *)(a4 + 16));
  }
  if ( lpMem != (LPVOID *)a5 )
    sub_1E5DCC38380((__int64 *)lpMem, *(__int64 **)a5, (__int64)(*(_QWORD *)(a5 + 8) - *(_QWORD *)a5) >> 5);
  v19 = (__int64)a7;
  if ( &v71 != (__int128 *)a7 )
  {
    if ( (unsigned __int64)a7[3] > 0xF )
      v19 = *a7;
    sub_1E5DCC2A700((__int64)&v71, v19, a7[2]);
  }
  v20 = *(_QWORD *)(a4 + 16);
  v21 = *(_QWORD *)(a4 + 24);
  v22 = a4;
  if ( a6 )
  {
    if ( v21 > 0xF )
      v22 = *(_QWORD *)a4;
    v23 = 0xCBF29CE484222325uLL;
    for ( j = 0; j < v20; ++j )
      v23 = 0x100000001B3LL * (*(unsigned __int8 *)(j + v22) ^ (unsigned __int64)v23);
    v25 = (void *)sub_1E5DCC10F60(&dword_1E5DD3CE940, &v52, (_QWORD *)a4, v23)[1];
    v26 = qword_1E5DD3CE948;
    if ( v25 )
      v26 = v25;
    if ( v26 == qword_1E5DD3CE948 )
    {
      v27 = sub_1E5DCC0EFC0((__int64)v74);
      v28 = sub_1E5DCCD1BA0(&dword_1E5DD3CE940, (__int64)&v52, (_QWORD *)a4);
      v29 = *(_QWORD *)v28 + 48LL;
      if ( v29 != v27 )
      {
        sub_1E5DCCD5470((_QWORD *)(*(_QWORD *)v28 + 48LL));
        *(_DWORD *)v29 = *(_DWORD *)v27;
        v30 = *(_QWORD *)(v29 + 8);
        *(_QWORD *)(v29 + 8) = *(_QWORD *)(v27 + 8);
        *(_QWORD *)(v27 + 8) = v30;
        v31 = *(_QWORD *)(v29 + 16);
        *(_QWORD *)(v29 + 16) = *(_QWORD *)(v27 + 16);
        *(_QWORD *)(v27 + 16) = v31;
        v32 = *(_QWORD *)(v29 + 24);
        *(_QWORD *)(v29 + 24) = *(_QWORD *)(v27 + 24);
        *(_QWORD *)(v27 + 24) = v32;
        v33 = *(_QWORD *)(v29 + 32);
        *(_QWORD *)(v29 + 32) = *(_QWORD *)(v27 + 32);
        *(_QWORD *)(v27 + 32) = v33;
        v34 = *(_QWORD *)(v29 + 40);
        *(_QWORD *)(v29 + 40) = *(_QWORD *)(v27 + 40);
        *(_QWORD *)(v27 + 40) = v34;
        v35 = *(_QWORD *)(v29 + 48);
        *(_QWORD *)(v29 + 48) = *(_QWORD *)(v27 + 48);
        *(_QWORD *)(v27 + 48) = v35;
        v36 = *(_QWORD *)(v29 + 56);
        *(_QWORD *)(v29 + 56) = *(_QWORD *)(v27 + 56);
        *(_QWORD *)(v27 + 56) = v36;
      }
      sub_1E5DCC0E9C0((__int64)v76);
      sub_1E5DCC0EC70(&v75);
    }
  }
  else
  {
    if ( v21 > 0xF )
      v22 = *(_QWORD *)a4;
    v37 = 0xCBF29CE484222325uLL;
    for ( k = 0; k < v20; ++k )
      v37 = 0x100000001B3LL * (*(unsigned __int8 *)(v22 + k) ^ (unsigned __int64)v37);
    v25 = (void *)sub_1E5DCC10F60(&qword_1E5DD76CA70, &v52, (_QWORD *)a4, v37)[1];
    v39 = qword_1E5DD76CA78;
    if ( v25 )
      v39 = (__int64)v25;
    if ( v39 == qword_1E5DD76CA78 )
    {
      v40 = sub_1E5DCC0FF00((__int64)&qword_1E5DD76CA70, (__int64)&v52, (_QWORD *)a4);
      v25 = *(void **)v40;
      *(_DWORD *)(*(_QWORD *)v40 + 48LL) = 0;
    }
  }
  if ( qword_1E5DD3D5FC0 == qword_1E5DD3D5FC8 )
  {
    sub_1E5DCD90890(v25, qword_1E5DD3D5FC0, &v53);
  }
  else
  {
    sub_1E5DCD90CB0(v25, qword_1E5DD3D5FC0, &v53);
    qword_1E5DD3D5FC0 += 304;
  }
  v41 = v72.m128i_i64[1];
  if ( v72.m128i_i64[1] > 0xFuLL )
  {
    v42 = (void *)v71;
    if ( (unsigned __int64)(v72.m128i_i64[1] + 1) >= 0x1000 )
    {
      v42 = *(void **)(v71 - 8);
      if ( (unsigned __int64)(v71 - (_QWORD)v42 - 8) > 0x1F )
        goto LABEL_85;
    }
    sub_1E5DD09C290(v42);
  }
  v72 = si128;
  LOBYTE(v71) = 0;
  v43 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v44 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v43);
        v43 += 32;
      }
      while ( v43 != v44 );
      v43 = (char *)lpMem[0];
    }
    v45 = v43;
    if ( ((v69 - (_QWORD)v43) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v43 = *((char **)v43 - 1);
      if ( (unsigned __int64)(v45 - v43 - 8) > 0x1F )
        goto LABEL_85;
    }
    sub_1E5DD09C290(v43);
    *(_OWORD *)lpMem = 0;
    v69 = 0;
  }
  if ( v67 )
  {
    LOBYTE(v41) = v67 != &v66;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v67 + 32LL))(v67, v41);
    v67 = nullptr;
  }
  if ( v65.m128i_i64[1] > 0xFuLL )
  {
    v46 = (void *)v64;
    if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *(void **)(v64 - 8);
      if ( (unsigned __int64)(v64 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_85;
    }
    sub_1E5DD09C290(v46);
  }
  v65 = si128;
  LOBYTE(v64) = 0;
  if ( v62 > 0xF )
  {
    v47 = (void *)v60;
    if ( v62 + 1 >= 0x1000 )
    {
      v47 = *(void **)(v60 - 8);
      if ( (unsigned __int64)(v60 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_85;
    }
    sub_1E5DD09C290(v47);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(v60) = 0;
  if ( v58.m128i_i64[1] > 0xFuLL )
  {
    v48 = (void *)v57;
    if ( (unsigned __int64)(v58.m128i_i64[1] + 1) >= 0x1000 )
    {
      v48 = *(void **)(v57 - 8);
      if ( (unsigned __int64)(v57 - (_QWORD)v48 - 8) > 0x1F )
        goto LABEL_85;
    }
    sub_1E5DD09C290(v48);
  }
  v58 = si128;
  LOBYTE(v57) = 0;
  if ( v56.m128i_i64[1] <= 0xFuLL )
    goto LABEL_80;
  v49 = (void *)v55;
  if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
  {
    v49 = *(void **)(v55 - 8);
    if ( (unsigned __int64)(v55 - (_QWORD)v49 - 8) > 0x1F )
    {
LABEL_85:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_86;
    }
  }
  sub_1E5DD09C290(v49);
LABEL_80:
  v56 = si128;
  LOBYTE(v55) = 0;
  if ( v54.m128i_i64[1] > 0xFuLL )
  {
    v50 = (void *)v53;
    if ( (unsigned __int64)(v54.m128i_i64[1] + 1) < 0x1000
      || (v50 = *(void **)(v53 - 8), (unsigned __int64)(v53 - (_QWORD)v50 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v50);
      goto LABEL_84;
    }
    goto LABEL_85;
  }
LABEL_84:
  v54 = si128;
  LOBYTE(v53) = 0;
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

