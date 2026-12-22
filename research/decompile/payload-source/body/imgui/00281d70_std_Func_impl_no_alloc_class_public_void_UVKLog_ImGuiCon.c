// RVA 0x281d70  size 73 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc4  category imgui
// body is Hex-Rays output, unmodified: 00281d70.c
// RVA 0x281D70  EA 0x1E5DCE81D70  size 73
// name std::_Func_impl_no_alloc_class__public:_void_UVKLog::ImGuiConsole::display(bool__)_::_25_::_lambda_1__void__::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__public__void_UVKLog::ImGuiConsole::display_bool____::_25_::_lambda_1__void__::vfunc4(
        LPVOID lpMem,
        char a2)
{
  __int64 v4; // rdx
  __int64 result; // rax

  std::string::_Tidy_deallocate((__int64)lpMem + 72);
  result = sub_1E5DCCCA000((__int64)lpMem + 8, v4);
  if ( a2 )
    return operator_delete(lpMem);
  return result;
}

