// RVA 0x7f5e0  size 384 B  kind function
// class -
// symbol sub_1E5DCC7F5E0  category unclassified
// body is Hex-Rays output, unmodified: 0007f5e0.c
// RVA 0x7F5E0  EA 0x1E5DCC7F5E0  size 384
// name sub_1E5DCC7F5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F5E0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __m128i *p_WideCharStr; // r14
  unsigned __int64 v11; // r15
  char *v12; // rbx
  int *v13; // rax
  int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  __m128i *v18; // rax
  _QWORD *v20; // [rsp+30h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-70h]
  __m128i WideCharStr; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-58h]
  unsigned __int64 v24; // [rsp+58h] [rbp-50h]
  __m128i v25[4]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a2[2];
  v7 = a2;
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  v20 = v7;
  v21 = v6;
  sub_1E5DCC881C0(&WideCharStr, &v20, 0);
  v8 = a3[2];
  v9 = a3;
  if ( a3[3] > 0xFu )
    v9 = (_QWORD *)*a3;
  v20 = v9;
  v21 = v8;
  sub_1E5DCC881C0(v25, &v20, 0);
  p_WideCharStr = &WideCharStr;
  if ( v24 > 7 )
    p_WideCharStr = (__m128i *)WideCharStr.m128i_i64[0];
  v11 = v23;
  v12 = &p_WideCharStr->m128i_i8[2 * v23];
  v13 = sub_1E5DCC7A4E0(p_WideCharStr->m128i_i32, v12);
  if ( v13 != (int *)v12 )
  {
    do
    {
      v15 = *(unsigned __int16 *)v13;
      if ( (_WORD)v15 != 92 && (_WORD)v15 != 47 )
        break;
      v13 = (int *)((char *)v13 + 2);
    }
    while ( v13 != (int *)v12 );
    if ( v13 != (int *)v12 )
    {
      do
      {
        v14 = (int *)(v12 - 2);
        v15 = *((unsigned __int16 *)v12 - 1);
        if ( (_WORD)v15 == 92 )
          break;
        if ( (_WORD)v15 == 47 )
          break;
        v12 -= 2;
      }
      while ( v13 != v14 );
    }
  }
  v17 = (v12 - (char *)p_WideCharStr) >> 1;
  if ( v11 < v17 )
    sub_1E5DCC20E30(v15, v14, v16);
  v23 = v17;
  v18 = &WideCharStr;
  if ( v24 > 7 )
    v18 = (__m128i *)WideCharStr.m128i_i64[0];
  v18->m128i_i16[v17] = 0;
  sub_1E5DCC7A660(&WideCharStr, v25);
  sub_1E5DCC877E0(v25);
  sub_1E5DCC7AA90((const WCHAR *)&WideCharStr, a1);
  sub_1E5DCC877E0(&WideCharStr);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

