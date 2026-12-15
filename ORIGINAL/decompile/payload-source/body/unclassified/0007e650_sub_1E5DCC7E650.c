// RVA 0x7e650  size 596 B  kind function
// class -
// symbol sub_1E5DCC7E650  category unclassified
// body is Hex-Rays output, unmodified: 0007e650.c
// RVA 0x7E650  EA 0x1E5DCC7E650  size 596
// name sub_1E5DCC7E650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC7E650(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax
  LPVOID *v5; // rbx
  LPVOID *v6; // r14
  unsigned __int64 v7; // r13
  LPVOID *v8; // rsi
  unsigned __int64 v9; // rdi
  LPVOID *v10; // rsi
  unsigned __int8 v11; // al
  LPVOID *v12; // rbx
  LPVOID *v13; // rsi
  unsigned __int64 v14; // r15
  LPVOID *v15; // rax
  LPVOID *v16; // r12
  unsigned __int8 v17; // al
  __int64 v18; // rbx
  LPVOID *v19; // rdx
  size_t v20; // r12
  LPVOID *v21; // rcx
  size_t v22; // r8
  bool v23; // bl
  LPVOID *v24; // rax
  LPVOID *v25; // rax
  LPVOID *v26; // rax
  LPVOID v28[2]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v29; // [rsp+40h] [rbp-39h]
  unsigned __int64 v30; // [rsp+48h] [rbp-31h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i si128; // [rsp+60h] [rbp-19h]
  _BYTE v33[32]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v34[32]; // [rsp+90h] [rbp+17h] BYREF

  v3 = (const WCHAR *)sub_1E5DCC7AE70(a1, (__int64)v33);
  sub_1E5DCC7AA90(v3, (__int64)v28);
  sub_1E5DCC877E0(v33);
  v4 = (const WCHAR *)sub_1E5DCC7AE70(a2, (__int64)v34);
  sub_1E5DCC7AA90(v4, (__int64)lpMem);
  sub_1E5DCC877E0(v34);
  v5 = v28;
  v6 = (LPVOID *)v28[0];
  v7 = v30;
  if ( v30 > 0xF )
    v5 = (LPVOID *)v28[0];
  v8 = v28;
  if ( v30 > 0xF )
    v8 = (LPVOID *)v28[0];
  v9 = v29;
  v10 = (LPVOID *)((char *)v8 + v29);
  if ( v5 != v10 )
  {
    do
    {
      v11 = *(_BYTE *)v5;
      if ( *(_BYTE *)v5 == 92 )
      {
        *(_BYTE *)v5 = 47;
        v11 = 47;
      }
      *(_BYTE *)v5 = sub_1E5DD0C718C(v11);
      v5 = (LPVOID *)((char *)v5 + 1);
    }
    while ( v5 != v10 );
    v7 = v30;
    v9 = v29;
    v6 = (LPVOID *)v28[0];
  }
  v12 = lpMem;
  v13 = (LPVOID *)lpMem[0];
  v14 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v12 = (LPVOID *)lpMem[0];
  v15 = lpMem;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v15 = (LPVOID *)lpMem[0];
  v16 = (LPVOID *)((char *)v15 + si128.m128i_i64[0]);
  if ( v12 != (LPVOID *)((char *)v15 + si128.m128i_i64[0]) )
  {
    do
    {
      v17 = *(_BYTE *)v12;
      if ( *(_BYTE *)v12 == 92 )
      {
        *(_BYTE *)v12 = 47;
        v17 = 47;
      }
      *(_BYTE *)v12 = sub_1E5DD0C718C(v17);
      v12 = (LPVOID *)((char *)v12 + 1);
    }
    while ( v12 != v16 );
    v7 = v30;
    v9 = v29;
    v6 = (LPVOID *)v28[0];
    v14 = si128.m128i_u64[1];
    v13 = (LPVOID *)lpMem[0];
  }
  v18 = si128.m128i_i64[0];
  if ( si128.m128i_i64[0] < v9 )
    goto LABEL_36;
  v19 = v28;
  if ( v7 > 0xF )
    v19 = v6;
  v20 = v9;
  if ( si128.m128i_i64[0] < v9 )
    v20 = si128.m128i_i64[0];
  v21 = lpMem;
  if ( v14 > 0xF )
    v21 = v13;
  v22 = v20;
  if ( v9 < v20 )
    v22 = v9;
  if ( !memcmp(v21, v19, v22) && v20 >= v9 && v20 <= v9 )
  {
    if ( v18 == v9 )
    {
      v23 = 1;
    }
    else
    {
      v24 = lpMem;
      if ( v14 > 0xF )
        v24 = v13;
      v23 = *((_BYTE *)v24 + v9) == 47;
    }
  }
  else
  {
LABEL_36:
    v23 = 0;
  }
  if ( v14 > 0xF )
  {
    v25 = v13;
    if ( v14 + 1 >= 0x1000 )
    {
      v13 = (LPVOID *)*(v13 - 1);
      if ( (unsigned __int64)((char *)v25 - (char *)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
    v7 = v30;
    v6 = (LPVOID *)v28[0];
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpMem[0]) = 0;
  if ( v7 > 0xF )
  {
    v26 = v6;
    if ( v7 + 1 >= 0x1000 )
    {
      v6 = (LPVOID *)*(v6 - 1);
      if ( (unsigned __int64)((char *)v26 - (char *)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
  }
  return v23;
}

