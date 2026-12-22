// RVA 0x45ec0  size 53 B  kind function
// class -
// symbol sub_1E5DCC45EC0  category unknown
// body is Hex-Rays output, unmodified: 00045ec0.c
// RVA 0x45EC0  EA 0x1E5DCC45EC0  size 53
// name sub_1E5DCC45EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC45EC0(_QWORD *a1, __int64 a2)
{
  sub_1E5DCC43A20((__int64)a1, a2);
  *a1 = &nlohmann::json_abi_v3_11_2::detail::parse_error::vtable;
  a1[7] = *(_QWORD *)(a2 + 56);
  return a1;
}

