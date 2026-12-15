// RVA 0x2ec20  size 205 B  kind function
// class -
// symbol sub_1E5DCC2EC20  category unknown
// body is Hex-Rays output, unmodified: 0002ec20.c
// RVA 0x2EC20  EA 0x1E5DCC2EC20  size 205
// name sub_1E5DCC2EC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2EC20(_QWORD *a1, __m128i *a2, _BYTE *a3)
{
  size_t v6; // r8
  void *v7; // rcx
  __m128i v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h]

  v10 = 0;
  v11 = 0;
  v6 = -1;
  do
    ++v6;
  while ( a3[v6] );
  std::string::string(&v10, a3, v6);
  v9 = *a2;
  sub_1E5DCC2E9F0((__int64)a1, &v9, (__int64)&v10);
  if ( *((_QWORD *)&v11 + 1) > 0xFu )
  {
    v7 = (void *)v10;
    if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) >= 0x1000 )
    {
      v7 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  *a1 = &std::system_error::vtable;
  return a1;
}

