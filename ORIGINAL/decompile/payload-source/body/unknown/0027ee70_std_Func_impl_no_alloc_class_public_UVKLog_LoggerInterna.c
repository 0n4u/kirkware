// RVA 0x27ee70  size 85 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_3__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2  category unknown
// body is Hex-Rays output, unmodified: 0027ee70.c
// RVA 0x27EE70  EA 0x1E5DCE7EE70  size 85
// name std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_3__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_3__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vfunc2(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 3;
  v2 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
    return sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), a2, &v4);
  result = sub_1E5DCC0F400(*((__int64 *)&xmmword_1E5DD76E490 + 1), a2);
  *(_DWORD *)(v2 + 32) = 3;
  *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
  return result;
}

