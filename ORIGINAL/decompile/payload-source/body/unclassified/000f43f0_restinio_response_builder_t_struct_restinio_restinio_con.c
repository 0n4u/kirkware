// RVA 0xf43f0  size 105 B  kind function
// class -
// symbol restinio::response_builder_t_struct_restinio::restinio_controlled_output_t_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000f43f0.c
// RVA 0xF43F0  EA 0x1E5DCCF43F0  size 105
// name restinio::response_builder_t_struct_restinio::restinio_controlled_output_t_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::response_builder_t_struct_restinio::restinio_controlled_output_t_::vfunc0(
        _QWORD *a1,
        char a2)
{
  sub_1E5DCD040B0(a1 + 17);
  sub_1E5DCC7C950((__int64)(a1 + 13));
  sub_1E5DCCDF960(a1 + 1);
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

