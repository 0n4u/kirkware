// RVA 0x2ee70  size 33 B  kind function
// class -
// symbol nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0002ee70.c
// RVA 0x2EE70  EA 0x1E5DCC2EE70  size 33
// name nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc2(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

