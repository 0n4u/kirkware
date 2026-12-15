// RVA 0x281dd0  size 37 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc2  category imgui
// body is Hex-Rays output, unmodified: 00281dd0.c
// RVA 0x281DD0  EA 0x1E5DCE81DD0  size 37
// name std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__public__void_UVKLog::ImGuiConsole::display_bool____::_25_::_lambda_1__void__::vfunc2(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 )
  {
    sub_1E5DD09D5FC(0, a1);
    JUMPOUT(0x1E5DCE81DF4LL);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 16LL))(v2, a1 + 72);
}

