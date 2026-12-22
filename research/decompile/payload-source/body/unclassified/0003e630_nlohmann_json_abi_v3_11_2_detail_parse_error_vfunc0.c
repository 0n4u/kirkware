// RVA 0x3e630  size 89 B  kind function
// class -
// symbol nlohmann::json_abi_v3_11_2::detail::parse_error::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0003e630.c
// RVA 0x3E630  EA 0x1E5DCC3E630  size 89
// name nlohmann::json_abi_v3_11_2::detail::parse_error::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::vfunc0(_QWORD *lpMem, char a2)
{
  lpMem[4] = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 5);
  *lpMem = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 1);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

