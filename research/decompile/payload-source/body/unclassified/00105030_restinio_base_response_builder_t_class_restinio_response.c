// RVA 0x105030  size 52 B  kind function
// class -
// symbol restinio::base_response_builder_t_class_restinio::response_builder_t_struct_restinio::restinio_controlled_output_t__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00105030.c
// RVA 0x105030  EA 0x1E5DCD05030  size 52
// name restinio::base_response_builder_t_class_restinio::response_builder_t_struct_restinio::restinio_controlled_output_t__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall restinio::base_response_builder_t_class_restinio::response_builder_t_struct_restinio::restinio_controlled_output_t__::vfunc0(
        LPVOID lpMem,
        char a2)
{
  sub_1E5DCCF42B0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

