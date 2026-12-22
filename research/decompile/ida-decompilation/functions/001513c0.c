// RVA 0x1513C0  EA 0x1E5DCD513C0  size 1149
// name sub_1E5DCD513C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD513C0(__int64 a1)
{
  __int64 v2; // rcx
  __int128 *v3; // rdi
  __int128 *v4; // rcx
  __int128 *i; // rsi
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rcx
  __int128 *v9; // rdi
  __int128 *v10; // rcx
  __int128 *j; // rsi
  __int64 v12; // rax
  void *v13; // rcx
  __int128 *v14; // rdx
  __int128 *v15; // rdx
  void *v16; // rcx
  void *v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-198h] BYREF
  __m128i v20; // [rsp+40h] [rbp-188h]
  __int128 v21; // [rsp+50h] [rbp-178h] BYREF
  __m128i si128; // [rsp+60h] [rbp-168h]
  __int128 v23; // [rsp+70h] [rbp-158h] BYREF
  __m128i v24; // [rsp+80h] [rbp-148h]
  _BYTE v25[24]; // [rsp+98h] [rbp-130h] BYREF
  _BYTE v26[16]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v28[232]; // [rsp+C8h] [rbp-100h] BYREF

  v21 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v21) = 0;
  v19 = 0;
  v20 = si128;
  LOBYTE(v19) = 0;
  sub_1E5DCD511A0((__int64)&v21, (__int64)&v19);
  sub_1E5DCC79690((__int64)v26, 1);
  v2 = *(int *)(v27 + 4);
  *(_DWORD *)&v28[v2 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v28[v2 + 16] |= 0x800u;
  v28[*(int *)(v27 + 4) + 80] = 48;
  v3 = &v21;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v3 = (__int128 *)v21;
  v4 = &v21;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v4 = (__int128 *)v21;
  for ( i = (__int128 *)((char *)v4 + si128.m128i_i64[0]); v3 != i; v3 = (__int128 *)((char *)v3 + 1) )
  {
    v6 = sub_1E5DD0A0C5C(v25, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v6)(&v28[*(int *)(v27 + 4) - 8], *(_QWORD *)(v6 + 8));
    sub_1E5DCC37340(&v27);
  }
  sub_1E5DCC39A80((__int64)v28, (__int64)&v23);
  sub_1E5DCC734C0((__int64)v26);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v21;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v21 - 8);
      if ( (unsigned __int64)(v21 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  v21 = v23;
  si128 = v24;
  sub_1E5DCC79690((__int64)v26, 1);
  v8 = *(int *)(v27 + 4);
  *(_DWORD *)&v28[v8 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v28[v8 + 16] |= 0x800u;
  v28[*(int *)(v27 + 4) + 80] = 48;
  v9 = &v19;
  if ( v20.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v19;
  v10 = &v19;
  if ( v20.m128i_i64[1] > 0xFuLL )
    v10 = (__int128 *)v19;
  for ( j = (__int128 *)((char *)v10 + v20.m128i_i64[0]); v9 != j; v9 = (__int128 *)((char *)v9 + 1) )
  {
    v12 = sub_1E5DD0A0C5C(v25, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v12)(&v28[*(int *)(v27 + 4) - 8], *(_QWORD *)(v12 + 8));
    sub_1E5DCC37340(&v27);
  }
  sub_1E5DCC39A80((__int64)v28, (__int64)&v23);
  sub_1E5DCC734C0((__int64)v26);
  if ( v20.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v19;
    if ( (unsigned __int64)(v20.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v13 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_36;
      }
    }
    sub_1E5DD09C290(v13);
  }
  v19 = v23;
  v20 = v24;
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v23) = 0;
  v14 = &v21;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v14 = (__int128 *)v21;
  qword_1E5DD3EA558(a1, v14, si128.m128i_i64[0]);
  v15 = &v19;
  if ( v20.m128i_i64[1] > 0xFuLL )
    v15 = (__int128 *)v19;
  qword_1E5DD3EA558(a1, v15, v20.m128i_i64[0]);
  if ( v20.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v19;
    if ( (unsigned __int64)(v20.m128i_i64[1] + 1) < 0x1000
      || (v16 = *(void **)(v19 - 8), (unsigned __int64)(v19 - (_QWORD)v16 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v16);
      goto LABEL_29;
    }
LABEL_36:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_37;
  }
LABEL_29:
  v20 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v19) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v21;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v17 = *(void **)(v21 - 8), (unsigned __int64)(v21 - (_QWORD)v17 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v17);
      return 2;
    }
LABEL_37:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD5183CLL);
  }
  return 2;
}

