// RVA 0x8f9c0  size 303 B  kind function
// class -
// symbol sub_1E5DCC8F9C0  category unknown
// body is Hex-Rays output, unmodified: 0008f9c0.c
// RVA 0x8F9C0  EA 0x1E5DCC8F9C0  size 303
// name sub_1E5DCC8F9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC8F9C0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *v5; // rcx
  void *v6; // rsi
  _BYTE *v7; // rax
  size_t v8; // r8
  void *v9; // rcx
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-30h]

  v5 = a3;
  if ( a3[3] > 0xFu )
    v5 = (_QWORD *)*a3;
  v6 = (void *)sub_1E5DD0CD020(v5);
  v7 = (_BYTE *)sub_1E5DD0CCFF0(v6, ",");
  *a2 = 0;
  a2[1] = 0;
  for ( a2[2] = 0; v7; v7 = (_BYTE *)sub_1E5DD0CCFF0(0, ",") )
  {
    v11 = 0;
    v12 = 0;
    v8 = -1;
    do
      ++v8;
    while ( v7[v8] );
    std::string::string(&v11, v7, v8);
    sub_1E5DCC384D0(a2, &v11);
    if ( *((_QWORD *)&v12 + 1) > 0xFu )
    {
      v9 = (void *)v11;
      if ( (unsigned __int64)(*((_QWORD *)&v12 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
  }
  sub_1E5DD0C58E0(v6);
  std::string::_Tidy_deallocate((__int64)a3);
  return a2;
}

