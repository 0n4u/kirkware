// RVA 0x27eca0  size 179 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_7__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2  category unknown
// body is Hex-Rays output, unmodified: 0027eca0.c
// RVA 0x27ECA0  EA 0x1E5DCE7ECA0  size 179
// name std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_7__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_7__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vfunc2()
{
  char *v0; // rdx

  byte_1E5DD3EA5AF = byte_1E5DD3EA5AF == 0;
  if ( !byte_1E5DD3EA5AF )
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "disabled fast load", 0);
    }
    else if ( !dword_1E5DD76E4C0 )
    {
      return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "disabled fast load", 0);
    }
    v0 = "disabled fast load";
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, v0, 0);
  }
  v0 = "enabled fast load";
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "enabled fast load", 0);
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "enabled fast load", 0);
  }
  if ( dword_1E5DD76E4C0 )
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, v0, 0);
  return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "enabled fast load", 0);
}

