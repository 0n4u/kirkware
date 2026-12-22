// RVA 0x2e9f0  size 473 B  kind function
// class -
// symbol sub_1E5DCC2E9F0  category unknown
// body is Hex-Rays output, unmodified: 0002e9f0.c
// RVA 0x2E9F0  EA 0x1E5DCC2E9F0  size 473
// name sub_1E5DCC2E9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E9F0(__int64 a1, __m128i *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __m128i v7; // xmm6
  unsigned __int64 v8; // rcx
  __int128 **v9; // rdx
  __int128 *v10; // rcx
  __int128 *v11; // rax
  void *v12; // rcx
  __int128 *v14; // [rsp+30h] [rbp-78h] BYREF
  char v15; // [rsp+38h] [rbp-70h]
  size_t v16; // [rsp+40h] [rbp-68h]
  unsigned __int64 v17; // [rsp+48h] [rbp-60h]
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  __int128 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp-38h] BYREF

  v5 = sub_1E5DCC0F400((__int64)&v20, a3);
  v6 = v5;
  v7 = *a2;
  if ( *(_QWORD *)(v5 + 16) )
    sub_1E5DCC2A7F0((void **)v5, ": ", 2u);
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  (*(void (__fastcall **)(unsigned __int64, __int128 **, _QWORD))(*(_QWORD *)v8 + 16LL))(
    v8,
    &v14,
    (unsigned int)_mm_cvtsi128_si32(v7));
  v9 = &v14;
  if ( v17 > 0xF )
    v9 = (__int128 **)v14;
  sub_1E5DCC2A7F0((void **)v6, v9, v16);
  if ( v17 > 0xF )
  {
    v10 = v14;
    if ( v17 + 1 >= 0x1000 )
    {
      v10 = *((__int128 **)v14 - 1);
      if ( (unsigned __int64)((char *)v14 - (char *)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  v18 = 0;
  v19 = 0;
  v18 = *(_OWORD *)v6;
  v19 = *(_OWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 24) = 15;
  *(_BYTE *)v6 = 0;
  v11 = &v18;
  if ( *((_QWORD *)&v19 + 1) > 0xFu )
    v11 = (__int128 *)v18;
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  v14 = v11;
  v15 = 1;
  sub_1E5DD0BD930(&v14);
  *(_QWORD *)a1 = &std::runtime_error::vtable;
  if ( *((_QWORD *)&v19 + 1) > 0xFu )
  {
    v12 = (void *)v18;
    if ( (unsigned __int64)(*((_QWORD *)&v19 + 1) + 1LL) >= 0x1000 )
    {
      v12 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  *(_QWORD *)a1 = &std::_System_error::vtable;
  *(__m128i *)(a1 + 24) = v7;
  return a1;
}

