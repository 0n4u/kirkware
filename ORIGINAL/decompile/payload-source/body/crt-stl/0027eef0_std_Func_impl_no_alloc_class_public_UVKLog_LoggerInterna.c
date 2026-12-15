// RVA 0x27eef0  size 338 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_2__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2  category crt-stl
// body is Hex-Rays output, unmodified: 0027eef0.c
// RVA 0x27EEF0  EA 0x1E5DCE7EEF0  size 338
// name std::_Func_impl_no_alloc_class__public:_UVKLog::LoggerInternal::LoggerInternal(void)_::_2_::_lambda_2__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const_&_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_2__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vfunc2()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  __int64 v2; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  v0 = operator_new(0x30u);
  *(_QWORD *)&v5 = v0;
  v6 = 33;
  v1 = 47;
  v7 = 47;
  strcpy((char *)v0, "compiled on: Aug  3 2026 15:01:43");
  v8 = 3;
  v2 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    result = sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v5, &v8);
    v1 = v7;
    v0 = v5;
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 24) = 0;
    result = operator_new(0x30u);
    *(_QWORD *)v2 = result;
    *(_QWORD *)(v2 + 16) = 33;
    *(_QWORD *)(v2 + 24) = 47;
    *(_OWORD *)result = *(_OWORD *)v0;
    *(_OWORD *)(result + 16) = *(_OWORD *)(v0 + 16);
    *(_WORD *)(result + 32) = *(_WORD *)(v0 + 32);
    *(_DWORD *)(v2 + 32) = 3;
    *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
  }
  if ( v1 > 0xF )
  {
    v4 = v0;
    if ( v1 + 1 >= 0x1000 )
    {
      v0 = *(_QWORD *)(v0 - 8);
      if ( v4 - v0 - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete((LPVOID)v0);
  }
  return result;
}

