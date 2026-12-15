// RVA 0x27f100  size 85 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_1__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2  category unknown
// body is Hex-Rays output, unmodified: 0027f100.c
// RVA 0x27F100  EA 0x1E5DCE7F100  size 85
// name std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_1__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_1__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vfunc2(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(v1 + 280);
  v3 = *(_QWORD *)(v1 + 272);
  if ( v3 != v2 )
  {
    do
    {
      std::string::_Tidy_deallocate(v3);
      v3 += 40;
    }
    while ( v3 != v2 );
    result = *(_QWORD *)(v1 + 272);
    *(_QWORD *)(v1 + 280) = result;
  }
  return result;
}

