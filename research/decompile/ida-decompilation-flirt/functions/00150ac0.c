// RVA 0x150AC0  EA 0x1E5DCD50AC0  size 1748
// name sub_1E5DCD50AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD50AC0(__int64 a1)
{
  const void *v2; // rax
  const void *v3; // r12
  size_t v4; // rbx
  __int64 v5; // rsi
  size_t v6; // rdi
  _QWORD *v7; // r14
  __m128i si128; // xmm6
  LPVOID *v9; // r12
  char *v10; // rax
  __int128 *v11; // r8
  __int128 *v12; // rcx
  __int128 *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rcx
  __int128 *v17; // rsi
  __int128 *v18; // rcx
  __int128 *i; // r15
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // xmm1_8
  __int128 *v23; // rdx
  void *v24; // rcx
  char *v25; // rax
  __int128 v27; // [rsp+40h] [rbp-218h] BYREF
  __m128i v28; // [rsp+50h] [rbp-208h]
  __int128 v29; // [rsp+60h] [rbp-1F8h] BYREF
  size_t v30; // [rsp+70h] [rbp-1E8h]
  unsigned __int64 v31; // [rsp+78h] [rbp-1E0h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-1D8h] BYREF
  size_t v33; // [rsp+90h] [rbp-1C8h]
  __int64 v34; // [rsp+98h] [rbp-1C0h]
  __int128 v35; // [rsp+A0h] [rbp-1B8h] BYREF
  __m128i v36; // [rsp+B0h] [rbp-1A8h]
  __int128 v37; // [rsp+C0h] [rbp-198h] BYREF
  __m128i v38; // [rsp+D0h] [rbp-188h]
  __int128 *v39; // [rsp+E0h] [rbp-178h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+F8h] [rbp-160h] BYREF
  _BYTE v41[16]; // [rsp+110h] [rbp-148h] BYREF
  __int64 v42; // [rsp+120h] [rbp-138h] BYREF
  _BYTE v43[232]; // [rsp+128h] [rbp-130h] BYREF
  size_t Size; // [rsp+270h] [rbp+18h] BYREF
  unsigned __int64 v45; // [rsp+278h] [rbp+20h] BYREF

  Size = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &Size);
  v3 = v2;
  v4 = Size;
  *(_OWORD *)lpMem = 0;
  v33 = 0;
  v34 = 0;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( Size > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( Size > 0xF )
  {
    v6 = Size | 0xF;
    if ( (Size | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v7 = sub_1E5DCC108E0(v6 + 1);
    lpMem[0] = v7;
    v33 = v4;
    v34 = v6;
    memcpy(v7, v3, v4);
    *((_BYTE *)v7 + v4) = 0;
  }
  else
  {
    v33 = Size;
    v34 = 15;
    memcpy(lpMem, v2, Size);
    *((_BYTE *)lpMem + v4) = 0;
    v6 = v34;
    v4 = v33;
    v7 = lpMem[0];
  }
  v27 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v28 = si128;
  LOBYTE(v27) = 0;
  v37 = 0;
  v38 = si128;
  LOBYTE(v37) = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v9 = lpMem;
  if ( v6 > 0xF )
    v9 = (LPVOID *)v7;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v4 > 0xF )
  {
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v4 | 0xF;
      if ( (v4 | 0xF) < 0x16 )
        v5 = 22;
    }
    *(_QWORD *)&v29 = sub_1E5DCC108E0(v5 + 1);
    v30 = v4;
    v31 = v5;
    memcpy((void *)v29, v9, v4 + 1);
  }
  else
  {
    v30 = v4;
    v31 = 15;
    v29 = *(_OWORD *)v9;
  }
  v39 = &v29;
  sub_1E5DCC16EF0(&v35, v4, 0);
  v10 = (char *)&v37;
  if ( v38.m128i_i64[1] > 0xFuLL )
    v10 = (char *)v37;
  v11 = &v29;
  if ( v31 > 0xF )
    LODWORD(v11) = v29;
  v12 = &v35;
  if ( v36.m128i_i64[1] > 0xFuLL )
    LODWORD(v12) = v35;
  if ( (unsigned int)sub_1E5DD055090((_DWORD)v12, v4, (_DWORD)v11, v30, v10, (__int64)&v45, 0, 1) )
  {
    sub_1E5DCC17240((__int64)pExceptionObject, (__int64)"sodium.base64.decode: Error decoding base64");
    throw (std::runtime_error *)pExceptionObject;
  }
  if ( v45 != v4 )
  {
    if ( v45 > v36.m128i_i64[0] )
    {
      sub_1E5DCC36B40(&v35, v45 - v36.m128i_i64[0], 0);
    }
    else
    {
      v36.m128i_i64[0] = v45;
      v13 = &v35;
      if ( v36.m128i_i64[1] > 0xFuLL )
        v13 = (__int128 *)v35;
      *((_BYTE *)v13 + v45) = 0;
    }
  }
  sub_1E5DCC10CE0((__int64)&v29);
  if ( v28.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v27;
    if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v27 - 8);
      if ( (unsigned __int64)(v27 - (_QWORD)v14 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  v27 = v35;
  v28 = v36;
  v36.m128i_i64[0] = 0;
  v36.m128i_i64[1] = 15;
  LOBYTE(v35) = 0;
  if ( v38.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v37;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v15 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
  }
  v38 = si128;
  LOBYTE(v37) = 0;
  sub_1E5DCC79690((__int64)v41, 1);
  v16 = *(int *)(v42 + 4);
  *(_DWORD *)&v43[v16 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v43[v16 + 16] |= 0x800u;
  v43[*(int *)(v42 + 4) + 80] = 48;
  v17 = &v27;
  if ( v28.m128i_i64[1] > 0xFuLL )
    v17 = (__int128 *)v27;
  v18 = &v27;
  if ( v28.m128i_i64[1] > 0xFuLL )
    v18 = (__int128 *)v27;
  for ( i = (__int128 *)((char *)v18 + v28.m128i_i64[0]); v17 != i; v17 = (__int128 *)((char *)v17 + 1) )
  {
    v20 = std::setprecision(&v39, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v20)(&v43[*(int *)(v42 + 4) - 8], *(_QWORD *)(v20 + 8));
    sub_1E5DCC37340(&v42);
  }
  sub_1E5DCC39A80((__int64)v43, (__int64)&v37);
  sub_1E5DCC734C0((__int64)v41);
  if ( v28.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v27;
    if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v27 - 8);
      if ( (unsigned __int64)(v27 - (_QWORD)v21 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v21);
  }
  v27 = v37;
  v22 = v38.m128i_i64[0];
  v28 = v38;
  v38 = si128;
  LOBYTE(v37) = 0;
  v23 = &v27;
  if ( _mm_srli_si128(v28, 8).m128i_u64[0] > 0xF )
    v23 = (__int128 *)v27;
  qword_1E5DD3EA558(a1, v23, v22);
  if ( v28.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v27;
    if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v27 - 8);
      if ( (unsigned __int64)(v27 - (_QWORD)v24 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v24);
  }
  v28 = si128;
  LOBYTE(v27) = 0;
  if ( v6 > 0xF )
  {
    v25 = (char *)v7;
    if ( v6 + 1 >= 0x1000 )
    {
      v7 = (_QWORD *)*(v7 - 1);
      if ( (unsigned __int64)(v25 - (char *)v7 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v7);
  }
  return 1;
}

