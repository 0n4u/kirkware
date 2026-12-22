// RVA 0x19c1b0  size 1282 B  kind function
// class -
// symbol sub_1E5DCD9C1B0  category unclassified
// body is Hex-Rays output, unmodified: 0019c1b0.c
// RVA 0x19C1B0  EA 0x1E5DCD9C1B0  size 1282
// name sub_1E5DCD9C1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD9C1B0(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // r8
  _BYTE *v6; // r15
  LPVOID *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r14
  char v10; // r15
  LPVOID *v11; // rax
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rcx
  void *v14; // r12
  LPVOID *v15; // rax
  LPVOID *v16; // rax
  size_t v17; // r12
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rcx
  char *v20; // r15
  LPVOID *v21; // rax
  LPVOID *v22; // r15
  LPVOID *v23; // rax
  char v24; // di
  char v25; // di
  void *v26; // rcx
  void *v27; // rcx
  LPVOID *v28; // rax
  _BYTE *v30; // [rsp+38h] [rbp-31h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  __int128 v33; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp+7h]
  unsigned __int64 v35; // [rsp+78h] [rbp+Fh]
  _BYTE *v37; // [rsp+D8h] [rbp+6Fh]
  size_t v38; // [rsp+E0h] [rbp+77h]
  unsigned __int64 v39; // [rsp+E8h] [rbp+7Fh]

  *(_OWORD *)lpMem = 0;
  v2 = 0;
  si128.m128i_i64[0] = 0;
  v3 = 15;
  si128.m128i_i64[1] = 15;
  LOBYTE(lpMem[0]) = 0;
  v4 = a2;
  if ( a2[3] <= 0xFu )
  {
    v6 = a2;
    v37 = a2;
    v5 = a2;
  }
  else
  {
    v4 = (_QWORD *)*a2;
    v5 = (_QWORD *)*a2;
    v6 = (_BYTE *)*a2;
    v37 = (_BYTE *)*a2;
  }
  v30 = (char *)v5 + a2[2];
  v7 = (LPVOID *)lpMem[0];
  if ( v4 == (_QWORD *)v30 )
    goto LABEL_55;
  v8 = 0x400000035000101LL;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  do
  {
    v10 = *v6;
    if ( v10 != 47 && ((unsigned __int8)(v10 - 34) > 0x3Au || !_bittest64(&v8, (char)(v10 - 34))) && v10 != 124 )
    {
      if ( v2 < v3 )
      {
        si128.m128i_i64[0] = v2 + 1;
        v11 = lpMem;
        if ( v3 > 0xF )
          v11 = v7;
        *((_BYTE *)v11 + v2) = v10;
        *((_BYTE *)v11 + v2 + 1) = 0;
        v3 = si128.m128i_u64[1];
        v2 = si128.m128i_i64[0];
        v7 = (LPVOID *)lpMem[0];
        goto LABEL_44;
      }
      v38 = v2;
      v39 = v2;
      if ( v2 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_73;
      ++v2;
      v12 = v3;
      v3 = v2 | 0xF;
      if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = v12 >> 1;
        if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
        {
          if ( v3 < v13 + v12 )
            v3 = v13 + v12;
        }
        else
        {
          v3 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v3 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v14 = (void *)operator_new(v3 + 1);
      si128.m128i_i64[0] = v2;
      si128.m128i_i64[1] = v3;
      if ( v12 <= 0xF )
      {
        memmove(v14, lpMem, v38);
        *((_BYTE *)v14 + v39) = v10;
        *((_BYTE *)v14 + v39 + 1) = 0;
        v7 = (LPVOID *)v14;
        lpMem[0] = v14;
      }
      else
      {
        memmove(v14, v7, v38);
        *((_BYTE *)v14 + v39) = v10;
        *((_BYTE *)v14 + v39 + 1) = 0;
        v15 = v7;
        if ( v12 + 1 >= 0x1000 )
        {
          v7 = (LPVOID *)*(v7 - 1);
          if ( (unsigned __int64)((char *)v15 - (char *)v7 - 8) > 0x1F )
            goto LABEL_75;
        }
        operator_delete(v7);
        v7 = (LPVOID *)v14;
        lpMem[0] = v14;
      }
LABEL_43:
      v8 = 0x400000035000101LL;
      goto LABEL_44;
    }
    if ( v2 >= v3 )
    {
      v17 = v2;
      if ( v2 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_73:
        std::_Xlength_error();
      ++v2;
      v18 = v3;
      v3 = v2 | 0xF;
      if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = v18 >> 1;
        if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
        {
          if ( v3 < v19 + v18 )
            v3 = v19 + v18;
        }
        else
        {
          v3 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v3 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v20 = (char *)operator_new(v3 + 1);
      si128.m128i_i64[0] = v2;
      si128.m128i_i64[1] = v3;
      if ( v18 <= 0xF )
      {
        memmove(v20, lpMem, v17);
        *(_WORD *)&v20[v17] = 95;
      }
      else
      {
        memmove(v20, v7, v17);
        *(_WORD *)&v20[v17] = 95;
        v21 = v7;
        if ( v18 + 1 >= 0x1000 )
        {
          v7 = (LPVOID *)*(v7 - 1);
          if ( (unsigned __int64)((char *)v21 - (char *)v7 - 8) > 0x1F )
            goto LABEL_75;
        }
        operator_delete(v7);
      }
      lpMem[0] = v20;
      v7 = (LPVOID *)v20;
      goto LABEL_43;
    }
    si128.m128i_i64[0] = v2 + 1;
    v16 = lpMem;
    if ( v3 > 0xF )
      v16 = v7;
    *(_WORD *)((char *)v16 + v2) = 95;
    v3 = si128.m128i_u64[1];
    v2 = si128.m128i_i64[0];
    v7 = (LPVOID *)lpMem[0];
LABEL_44:
    v6 = v37 + 1;
    v37 = v6;
  }
  while ( v6 != v30 );
  if ( !v2 )
  {
LABEL_55:
    *(_OWORD *)lpMem = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(lpMem[0]) = 0;
    v23 = lpMem;
    v24 = 1;
    goto LABEL_56;
  }
  v33 = 0;
  v22 = lpMem;
  if ( v3 > 0xF )
    v22 = v7;
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v2 > 0xF )
  {
    if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v2 | 0xF;
      if ( (v2 | 0xF) < 0x16 )
        v9 = 22;
    }
    *(_QWORD *)&v33 = operator_new(v9 + 1);
    v34 = v2;
    v35 = v9;
    memmove((void *)v33, v22, v2 + 1);
    v23 = (LPVOID *)&v33;
    v24 = 2;
  }
  else
  {
    v34 = v2;
    v35 = 15;
    v33 = *(_OWORD *)v22;
    v23 = (LPVOID *)&v33;
    v24 = 2;
  }
LABEL_56:
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v23;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v23 + 1);
  *(_BYTE *)v23 = 0;
  v23[2] = nullptr;
  v23[3] = (LPVOID)15;
  v25 = v24 | 4;
  if ( (v25 & 2) != 0 )
  {
    v25 &= ~2u;
    if ( v35 > 0xF )
    {
      v26 = (void *)v33;
      if ( v35 + 1 >= 0x1000 )
      {
        v26 = *(void **)(v33 - 8);
        if ( (unsigned __int64)(v33 - (_QWORD)v26 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v26);
    }
  }
  if ( (v25 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v27 = lpMem[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v27 - 8) > 0x1F )
LABEL_75:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v27);
  }
  if ( v3 > 0xF )
  {
    v28 = v7;
    if ( v3 + 1 >= 0x1000 )
    {
      v7 = (LPVOID *)*(v7 - 1);
      if ( (unsigned __int64)((char *)v28 - (char *)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  return a1;
}

