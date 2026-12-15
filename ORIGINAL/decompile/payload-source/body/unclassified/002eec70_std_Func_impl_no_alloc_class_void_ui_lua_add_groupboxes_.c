// RVA 0x2eec70  size 226 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support(char_const___char_const__)_::_39_::_lambda_1__void__::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 002eec70.c
// RVA 0x2EEC70  EA 0x1E5DCEEEC70  size 226
// name std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support(char_const___char_const__)_::_39_::_lambda_1__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support_char_const___char_const____::_39_::_lambda_1__void__::vfunc2(
        __int64 a1)
{
  __int64 v1; // rdi
  __m128 v2; // xmm6
  const void **v3; // rax
  unsigned __int8 *v4; // rcx
  const void **v5; // rbx
  const void **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _BYTE v14[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = a1 + 8;
  v2 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v3 = (const void **)sub_1E5DCC0F400((__int64)v14, a1 + 144);
  v4 = (unsigned __int8 *)(v1 + 64);
  if ( *(_QWORD *)(v1 + 88) > 0xFu )
    v4 = *(unsigned __int8 **)(v1 + 64);
  sub_1E5DCE93ED0(v4, _mm_unpacklo_ps(v2, (__m128)*(unsigned int *)(v1 + 128)).m128_i64[0], 1, v3);
  v5 = (const void **)sub_1E5DCC0F400((__int64)v14, v1 + 64);
  v6 = (const void **)sub_1E5DCC0F400((__int64)v15, v1);
  sub_1E5DCE84800(v6, v5);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v8, v7, v9);
  return sub_1E5DCDCDC50(v11, v10, v12);
}

