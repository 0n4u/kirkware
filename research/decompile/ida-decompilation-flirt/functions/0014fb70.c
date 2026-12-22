// RVA 0x14FB70  EA 0x1E5DCD4FB70  size 1020
// name sub_1E5DCD4FB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4FB70(__int64 a1)
{
  const void *v2; // rax
  const void *v3; // r12
  size_t v4; // rbx
  __int64 v5; // rsi
  size_t v6; // rdi
  _QWORD *v7; // r14
  LPVOID *v8; // r12
  __int64 *v9; // rbx
  void *v10; // rcx
  __m128i v11; // xmm2
  _BYTE *v12; // rcx
  __int128 *v13; // rdx
  void *v14; // rcx
  char *v15; // rax
  __int128 v17; // [rsp+30h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-A8h] BYREF
  size_t v20; // [rsp+60h] [rbp-98h]
  __int64 v21; // [rsp+68h] [rbp-90h]
  __int128 v22; // [rsp+70h] [rbp-88h] BYREF
  size_t v23; // [rsp+80h] [rbp-78h]
  __int64 v24; // [rsp+88h] [rbp-70h]
  _BYTE *v25; // [rsp+90h] [rbp-68h] BYREF
  __m128i v26; // [rsp+A0h] [rbp-58h]
  size_t Size; // [rsp+110h] [rbp+18h] BYREF

  Size = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &Size);
  v3 = v2;
  v4 = Size;
  *(_OWORD *)lpMem = 0;
  v20 = 0;
  v21 = 0;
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
    v20 = v4;
    v21 = v6;
    memcpy(v7, v3, v4);
    *((_BYTE *)v7 + v4) = 0;
  }
  else
  {
    v20 = Size;
    v21 = 15;
    memcpy(lpMem, v2, Size);
    *((_BYTE *)lpMem + v4) = 0;
    v6 = v21;
    v4 = v20;
    v7 = lpMem[0];
  }
  v17 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v17) = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v8 = lpMem;
  if ( v6 > 0xF )
    v8 = (LPVOID *)v7;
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
    *(_QWORD *)&v22 = sub_1E5DCC108E0(v5 + 1);
    v23 = v4;
    v24 = v5;
    memcpy((void *)v22, v8, v4 + 1);
  }
  else
  {
    v23 = v4;
    v24 = 15;
    v22 = *(_OWORD *)v8;
  }
  v9 = sub_1E5DCD4FAB0((__int64 *)&v25, (__int64 *)&v22);
  if ( &v17 == (__int128 *)v9 )
  {
    v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  else
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v17;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v17 - 8);
        if ( (unsigned __int64)(v17 - (_QWORD)v10 - 8) > 0x1F )
          goto LABEL_42;
      }
      j_j_j__free_base(v10);
    }
    v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    si128 = v11;
    LOBYTE(v17) = 0;
    v17 = *(_OWORD *)v9;
    si128 = *((__m128i *)v9 + 1);
    v9[2] = 0;
    v9[3] = 15;
    *(_BYTE *)v9 = 0;
  }
  if ( v26.m128i_i64[1] <= 0xFuLL )
    goto LABEL_29;
  v12 = v25;
  if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
  {
    v12 = *((_BYTE **)v25 - 1);
    if ( (unsigned __int64)(v25 - v12 - 8) > 0x1F )
LABEL_42:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v12);
  v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_29:
  v26 = v11;
  LOBYTE(v25) = 0;
  v13 = &v17;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v13 = (__int128 *)v17;
  qword_1E5DD3EA558(a1, v13, si128.m128i_i64[0]);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v17;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v17 - 8);
      if ( (unsigned __int64)(v17 - (_QWORD)v14 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v17) = 0;
  if ( v6 > 0xF )
  {
    v15 = (char *)v7;
    if ( v6 + 1 >= 0x1000 )
    {
      v7 = (_QWORD *)*(v7 - 1);
      if ( (unsigned __int64)(v15 - (char *)v7 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v7);
  }
  return 1;
}

