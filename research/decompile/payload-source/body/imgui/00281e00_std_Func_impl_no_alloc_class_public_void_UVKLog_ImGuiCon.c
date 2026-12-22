// RVA 0x281e00  size 107 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc0  category imgui
// body is Hex-Rays output, unmodified: 00281e00.c
// RVA 0x281E00  EA 0x1E5DCE81E00  size 107
// name std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Func_impl_no_alloc_class__public__void_UVKLog::ImGuiConsole::display_bool____::_25_::_lambda_1__void__::vfunc0(
        __int64 a1)
{
  _QWORD *v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = (_QWORD *)sub_1E5DD09BEE4(104);
  *v2 = std::_Func_impl_no_alloc_class__public__void_UVKLog::ImGuiConsole::display_bool____::_25_::_lambda_1__void__::vtable;
  v2[8] = 0;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    v2[8] = (**v3)(v3, (__int64)(v2 + 1));
  sub_1E5DCC0F400((__int64)(v2 + 9), a1 + 72);
  return v2;
}

