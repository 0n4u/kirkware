// RVA 0x238370  EA 0x1E5DCE38370  size 921
// name sub_1E5DCE38370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCE38370(__int64 a1, __m128i *a2, __int64 *a3)
{
  _BYTE *v5; // r10
  unsigned __int64 v6; // r9
  __m128i si128; // xmm1
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  size_t v11; // rbp
  LPVOID *v12; // r12
  _BYTE *v13; // rsi
  size_t v14; // r13
  size_t v15; // r15
  unsigned __int64 v16; // rbx
  __int64 *v17; // r14
  void *v18; // rcx
  _BYTE *v19; // rax
  unsigned __int64 v20; // rbx
  size_t v21; // rbp
  LPVOID *v22; // r12
  size_t v23; // r13
  size_t v24; // r15
  unsigned __int64 v25; // rbx
  __int64 *v26; // r14
  _BYTE *v27; // rax
  _BYTE v29[3]; // [rsp+4Dh] [rbp-4Bh] BYREF
  LPVOID lpMem[2]; // [rsp+50h] [rbp-48h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-38h] BYREF

  v5 = v29;
  v6 = *a3;
  do
  {
    *--v5 = v6 % 0xA + 48;
    v6 /= 0xAu;
  }
  while ( v6 );
  *(_OWORD *)lpMem = 0;
  *(_OWORD *)Size = 0;
  if ( v5 == v29 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    *(__m128i *)Size = si128;
    LOBYTE(lpMem[0]) = 0;
  }
  else
  {
    sub_1E5DCC0CA90(lpMem, v5, v29 - v5);
    si128 = _mm_loadu_si128((const __m128i *)Size);
  }
  v8 = *((_DWORD *)a3 + 2);
  if ( !v8 )
    goto LABEL_47;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = Size[0];
      if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] >= 5 )
      {
        v12 = lpMem;
        v13 = lpMem[0];
        v14 = Size[1];
        if ( Size[1] > 0xF )
          v12 = (LPVOID *)lpMem[0];
        *a2 = 0;
        a2[1].m128i_i64[0] = 0;
        a2[1].m128i_i64[1] = 0;
        v15 = v11 + 5;
        v20 = 15;
        v17 = (__int64 *)a2;
        if ( v11 + 5 > 0xF )
        {
          v20 = v15 | 0xF;
          if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v20 < 0x16 )
              v20 = 22;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v17 = sub_1E5DCC108E0(v20 + 1);
          a2->m128i_i64[0] = (__int64)v17;
        }
        a2[1].m128i_i64[0] = v15;
        a2[1].m128i_i64[1] = v20;
        *(_DWORD *)v17 = 1802398060;
        *((_BYTE *)v17 + 4) = 58;
        v18 = (char *)v17 + 5;
LABEL_20:
        memcpy(v18, v12, v11);
        *((_BYTE *)v17 + v15) = 0;
        if ( v14 > 0xF )
        {
          v19 = v13;
          if ( v14 + 1 < 0x1000 || (v13 = *((_BYTE **)v13 - 1), (unsigned __int64)(v19 - v13 - 8) <= 0x1F) )
          {
LABEL_23:
            j_j_j__free_base(v13);
            return a2;
          }
LABEL_50:
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        return a2;
      }
LABEL_49:
      sub_1E5DCC05CE0();
    }
    if ( v10 == 1 )
    {
      v11 = Size[0];
      if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] >= 4 )
      {
        v12 = lpMem;
        v13 = lpMem[0];
        v14 = Size[1];
        if ( Size[1] > 0xF )
          v12 = (LPVOID *)lpMem[0];
        *a2 = 0;
        a2[1].m128i_i64[0] = 0;
        a2[1].m128i_i64[1] = 0;
        v15 = v11 + 4;
        v16 = 15;
        v17 = (__int64 *)a2;
        if ( v11 + 4 > 0xF )
        {
          v16 = v15 | 0xF;
          if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v16 < 0x16 )
              v16 = 22;
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v17 = sub_1E5DCC108E0(v16 + 1);
          a2->m128i_i64[0] = (__int64)v17;
        }
        a2[1].m128i_i64[0] = v15;
        a2[1].m128i_i64[1] = v16;
        *(_DWORD *)v17 = 980314480;
        v18 = (char *)v17 + 4;
        goto LABEL_20;
      }
      goto LABEL_49;
    }
LABEL_47:
    *a2 = *(__m128i *)lpMem;
    a2[1] = si128;
    return a2;
  }
  v21 = Size[0];
  if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] < 5 )
    goto LABEL_49;
  v22 = lpMem;
  v13 = lpMem[0];
  v23 = Size[1];
  if ( Size[1] > 0xF )
    v22 = (LPVOID *)lpMem[0];
  *a2 = 0;
  a2[1].m128i_i64[0] = 0;
  a2[1].m128i_i64[1] = 0;
  v24 = v21 + 5;
  v25 = 15;
  v26 = (__int64 *)a2;
  if ( v21 + 5 > 0xF )
  {
    v25 = v24 | 0xF;
    if ( (v24 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v25 < 0x16 )
        v25 = 22;
    }
    else
    {
      v25 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v26 = sub_1E5DCC108E0(v25 + 1);
    a2->m128i_i64[0] = (__int64)v26;
  }
  a2[1].m128i_i64[0] = v24;
  a2[1].m128i_i64[1] = v25;
  *(_DWORD *)v26 = 1701080942;
  *((_BYTE *)v26 + 4) = 58;
  memcpy((char *)v26 + 5, v22, v21);
  *((_BYTE *)v26 + v24) = 0;
  if ( v23 > 0xF )
  {
    v27 = v13;
    if ( v23 + 1 < 0x1000 )
      goto LABEL_23;
    v13 = *((_BYTE **)v13 - 1);
    if ( (unsigned __int64)(v27 - v13 - 8) <= 0x1F )
      goto LABEL_23;
    goto LABEL_50;
  }
  return a2;
}

