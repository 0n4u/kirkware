// RVA 0x7E650  EA 0x1E5DCC7E650  size 596
// name sub_1E5DCC7E650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC7E650(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax
  __int64 v5; // r9
  LPVOID *v6; // rbx
  LPVOID *v7; // r14
  unsigned __int64 v8; // r13
  LPVOID *v9; // rsi
  unsigned __int64 v10; // rdi
  LPVOID *v11; // rsi
  unsigned __int8 v12; // al
  LPVOID *v13; // rbx
  LPVOID *v14; // rsi
  unsigned __int64 v15; // r15
  LPVOID *v16; // rax
  LPVOID *v17; // r12
  unsigned __int8 v18; // al
  __int64 v19; // rbx
  LPVOID *v20; // rdx
  unsigned __int64 v21; // r12
  LPVOID *v22; // rcx
  unsigned __int64 v23; // r8
  bool v24; // bl
  LPVOID *v25; // rax
  LPVOID *v26; // rax
  LPVOID *v27; // rax
  LPVOID v29[2]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-39h]
  unsigned __int64 v31; // [rsp+48h] [rbp-31h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i si128; // [rsp+60h] [rbp-19h]
  _BYTE v34[32]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v35[32]; // [rsp+90h] [rbp+17h] BYREF

  v3 = (const WCHAR *)sub_1E5DCC7AE70(a1, (__int64)v34);
  sub_1E5DCC7AA90(v3, (unsigned __int64 *)v29);
  sub_1E5DCC877E0(v34);
  v4 = (const WCHAR *)sub_1E5DCC7AE70(a2, (__int64)v35);
  sub_1E5DCC7AA90(v4, (unsigned __int64 *)lpMem);
  sub_1E5DCC877E0(v35);
  v6 = v29;
  v7 = (LPVOID *)v29[0];
  v8 = v31;
  if ( v31 > 0xF )
    v6 = (LPVOID *)v29[0];
  v9 = v29;
  if ( v31 > 0xF )
    v9 = (LPVOID *)v29[0];
  v10 = v30;
  v11 = (LPVOID *)((char *)v9 + v30);
  if ( v6 != v11 )
  {
    do
    {
      v12 = *(_BYTE *)v6;
      if ( *(_BYTE *)v6 == 92 )
      {
        *(_BYTE *)v6 = 47;
        v12 = 47;
      }
      *(_BYTE *)v6 = sub_1E5DD0C718C(v12);
      v6 = (LPVOID *)((char *)v6 + 1);
    }
    while ( v6 != v11 );
    v8 = v31;
    v10 = v30;
    v7 = (LPVOID *)v29[0];
  }
  v13 = lpMem;
  v14 = (LPVOID *)lpMem[0];
  v15 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v13 = (LPVOID *)lpMem[0];
  v16 = lpMem;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v16 = (LPVOID *)lpMem[0];
  v17 = (LPVOID *)((char *)v16 + si128.m128i_i64[0]);
  if ( v13 != (LPVOID *)((char *)v16 + si128.m128i_i64[0]) )
  {
    do
    {
      v18 = *(_BYTE *)v13;
      if ( *(_BYTE *)v13 == 92 )
      {
        *(_BYTE *)v13 = 47;
        v18 = 47;
      }
      *(_BYTE *)v13 = sub_1E5DD0C718C(v18);
      v13 = (LPVOID *)((char *)v13 + 1);
    }
    while ( v13 != v17 );
    v8 = v31;
    v10 = v30;
    v7 = (LPVOID *)v29[0];
    v15 = si128.m128i_u64[1];
    v14 = (LPVOID *)lpMem[0];
  }
  v19 = si128.m128i_i64[0];
  if ( si128.m128i_i64[0] < v10 )
    goto LABEL_36;
  v20 = v29;
  if ( v8 > 0xF )
    v20 = v7;
  v21 = v10;
  if ( si128.m128i_i64[0] < v10 )
    v21 = si128.m128i_i64[0];
  v22 = lpMem;
  if ( v15 > 0xF )
    v22 = v14;
  v23 = v21;
  if ( v10 < v21 )
    v23 = v10;
  if ( (unsigned int)sub_1E5DD16BBF0(v22, v20, v23, v5) || v21 < v10 || v21 > v10 )
  {
LABEL_36:
    v24 = 0;
  }
  else if ( v19 == v10 )
  {
    v24 = 1;
  }
  else
  {
    v25 = lpMem;
    if ( v15 > 0xF )
      v25 = v14;
    v24 = *((_BYTE *)v25 + v10) == 47;
  }
  if ( v15 > 0xF )
  {
    v26 = v14;
    if ( v15 + 1 >= 0x1000 )
    {
      v14 = (LPVOID *)*(v14 - 1);
      if ( (unsigned __int64)((char *)v26 - (char *)v14 - 8) > 0x1F )
        goto LABEL_47;
    }
    sub_1E5DD09C290(v14);
    v8 = v31;
    v7 = (LPVOID *)v29[0];
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpMem[0]) = 0;
  if ( v8 > 0xF )
  {
    v27 = v7;
    if ( v8 + 1 < 0x1000 || (v7 = (LPVOID *)*(v7 - 1), (unsigned __int64)((char *)v27 - (char *)v7 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v7);
      return v24;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_47:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCC7E8A3LL);
  }
  return v24;
}

