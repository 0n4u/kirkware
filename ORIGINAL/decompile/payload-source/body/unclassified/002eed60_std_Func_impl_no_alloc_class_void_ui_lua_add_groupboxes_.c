// RVA 0x2eed60  size 148 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support(char_const___char_const__)_::_39_::_lambda_1__void__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 002eed60.c
// RVA 0x2EED60  EA 0x1E5DCEEED60  size 148
// name std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support(char_const___char_const__)_::_39_::_lambda_1__void__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support_char_const___char_const____::_39_::_lambda_1__void__::vfunc0(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+40h] [rbp+8h]

  v1 = a1 + 8;
  v3 = sub_1E5DD09BEE4(176);
  *(_QWORD *)v3 = std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support_char_const___char_const____::_39_::_lambda_1__void__::vtable;
  sub_1E5DCC0F400(v3 + 8, v1);
  sub_1E5DCC0F400(v3 + 40, v1 + 32);
  sub_1E5DCC0F400(v3 + 72, v1 + 64);
  sub_1E5DCC0F400(v3 + 104, v1 + 96);
  *(_DWORD *)(v3 + 136) = *(_DWORD *)(v1 + 128);
  sub_1E5DCC0F400(v3 + 144, v1 + 136);
  return v3;
}

