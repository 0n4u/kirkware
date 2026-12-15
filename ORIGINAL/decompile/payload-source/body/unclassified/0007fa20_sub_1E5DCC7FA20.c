// RVA 0x7fa20  size 457 B  kind function
// class -
// symbol sub_1E5DCC7FA20  category unclassified
// body is Hex-Rays output, unmodified: 0007fa20.c
// RVA 0x7FA20  EA 0x1E5DCC7FA20  size 457
// name sub_1E5DCC7FA20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7FA20(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int *v8; // rcx
  char *v9; // rdi
  char *v10; // rbx
  int *v11; // rax
  int *v12; // rdx
  __int16 v13; // cx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __m128i *v16; // rax
  void *v17; // rcx
  _QWORD *v19; // [rsp+30h] [rbp-79h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h]
  WCHAR WideCharStr[8]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h]
  unsigned __int64 v23; // [rsp+58h] [rbp-51h]
  __m128i v24; // [rsp+68h] [rbp-41h] BYREF
  __int64 v25; // [rsp+78h] [rbp-31h]
  unsigned __int64 v26; // [rsp+80h] [rbp-29h]
  _QWORD v27[4]; // [rsp+88h] [rbp-21h] BYREF
  __m128i v28[5]; // [rsp+A8h] [rbp-1h] BYREF

  v6 = a2[2];
  v7 = a2;
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  v19 = v7;
  v20 = v6;
  sub_1E5DCC881C0(WideCharStr, &v19, 0);
  v8 = (int *)WideCharStr;
  if ( v23 > 7 )
    v8 = *(int **)WideCharStr;
  v9 = (char *)v8 + 2 * v22;
  v10 = v9;
  v11 = sub_1E5DCC7A4E0(v8, v9);
  if ( v11 != (int *)v9 )
  {
    do
    {
      if ( *(_WORD *)v11 != 92 && *(_WORD *)v11 != 47 )
        break;
      v11 = (int *)((char *)v11 + 2);
    }
    while ( v11 != (int *)v9 );
    if ( v11 != (int *)v9 )
    {
      do
      {
        v12 = (int *)(v10 - 2);
        v13 = *((_WORD *)v10 - 1);
        if ( v13 == 92 )
          break;
        if ( v13 == 47 )
          break;
        v10 -= 2;
      }
      while ( v11 != v12 );
    }
  }
  v24 = 0;
  v25 = 0;
  v26 = 0;
  sub_1E5DCC86CD0(&v24, v10, (v9 - v10) >> 1);
  v14 = a3[2];
  v15 = a3;
  if ( a3[3] > 0xFu )
    v15 = (_QWORD *)*a3;
  v19 = v15;
  v20 = v14;
  sub_1E5DCC881C0(v27, &v19, 0);
  v16 = sub_1E5DCC7B790(v28, v27, &v24);
  sub_1E5DCC7C8A0((__int64)WideCharStr, (__int64)v16);
  sub_1E5DCC877E0(v28);
  sub_1E5DCC877E0(v27);
  if ( v26 > 7 )
  {
    v17 = (void *)v24.m128i_i64[0];
    if ( 2 * v26 + 2 >= 0x1000 )
    {
      v17 = *(void **)(v24.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v24.m128i_i64[0] - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  sub_1E5DCC7AA90(WideCharStr, a1);
  sub_1E5DCC877E0(WideCharStr);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

