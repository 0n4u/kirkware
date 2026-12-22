// RVA 0x2c3990  size 423 B  kind function
// class -
// symbol sub_1E5DCEC3990  category crt-stl
// body is Hex-Rays output, unmodified: 002c3990.c
// RVA 0x2C3990  EA 0x1E5DCEC3990  size 423
// name sub_1E5DCEC3990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEC3990(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rcx
  size_t v4; // r14
  const void *v5; // r15
  size_t v6; // rbp
  unsigned __int64 v7; // rbx
  __int128 *v8; // rsi
  __int128 *v9; // rcx
  __int128 *v10; // rcx
  void *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  size_t v14; // [rsp+40h] [rbp-38h]
  unsigned __int64 v15; // [rsp+48h] [rbp-30h]

  v3 = (_QWORD *)(a2[5] + 32LL * *((int *)a2 + 8));
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  sub_1E5DCC8FAF0((__int64)v3);
  v4 = a2[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v4 < 0xE )
    std::_Xlength_error();
  v5 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v5 = (const void *)*a2;
  v13 = 0;
  v6 = v4 + 14;
  v7 = 15;
  v8 = &v13;
  if ( v4 + 14 > 0xF )
  {
    v7 = v6 | 0xF;
    if ( (v6 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v7 < 0x16 )
        v7 = 22;
    }
    else
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v8 = (__int128 *)operator_new(v7 + 1);
    *(_QWORD *)&v13 = v8;
  }
  v14 = v4 + 14;
  v15 = v7;
  qmemcpy(v8, "saved config: ", 14);
  memmove((char *)v8 + 14, v5, v4);
  *((_BYTE *)v8 + v6) = 0;
  v9 = &v13;
  if ( v15 > 0xF )
    v9 = (__int128 *)v13;
  sub_1E5DCE826E0(v9, 0);
  v10 = &v13;
  if ( v15 > 0xF )
    v10 = (__int128 *)v13;
  sub_1E5DCE7CD20((__int64)v10, 0);
  sub_1E5DCC2A450(a2 + 5);
  std::string::_Tidy_deallocate((__int64)a2);
  operator_delete(a2);
  if ( v15 > 0xF )
  {
    v11 = (void *)v13;
    if ( v15 + 1 >= 0x1000 )
    {
      v11 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  return 0;
}

