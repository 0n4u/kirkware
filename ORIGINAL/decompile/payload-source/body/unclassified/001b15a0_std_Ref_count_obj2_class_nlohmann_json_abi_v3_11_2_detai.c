// RVA 0x1b15a0  size 43 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 001b15a0.c
// RVA 0x1B15A0  EA 0x1E5DCDB15A0  size 43
// name std::_Ref_count_obj2_class_nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Ref_count_obj2_class_nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____::vfunc2(
        _QWORD *a1,
        char a2)
{
  *a1 = std::_Ref_count_obj2_class_nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

