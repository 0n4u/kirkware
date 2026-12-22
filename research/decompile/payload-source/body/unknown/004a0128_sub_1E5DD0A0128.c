// RVA 0x4a0128  size 318 B  kind function
// class -
// symbol sub_1E5DD0A0128  category unknown
// body is Hex-Rays output, unmodified: 004a0128.c
// RVA 0x4A0128  EA 0x1E5DD0A0128  size 318
// name sub_1E5DD0A0128
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A0128(_QWORD *a1, __int32 a2, __int64 a3, const void *a4)
{
  size_t v8; // rax
  void *v9; // rcx
  __m128i v11; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR Parameter[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h]

  v11.m128i_i32[1] = HIDWORD(a1);
  *(_OWORD *)Parameter = 0;
  v13 = 0;
  v8 = sub_1E5DD16BF60(a4);
  std::string::string(Parameter, a4, v8);
  v11.m128i_i32[0] = a2;
  v11.m128i_i64[1] = a3;
  sub_1E5DCC2E9F0((__int64)a1, &v11, (__int64)Parameter);
  if ( *((_QWORD *)&v13 + 1) > 0xFu )
  {
    v9 = (void *)Parameter[0];
    if ( (unsigned __int64)(*((_QWORD *)&v13 + 1) + 1LL) >= 0x1000 )
    {
      v9 = *(void **)(Parameter[0] - 8);
      if ( Parameter[0] - (unsigned __int64)v9 - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  *a1 = &std::system_error::vtable;
  return a1;
}

