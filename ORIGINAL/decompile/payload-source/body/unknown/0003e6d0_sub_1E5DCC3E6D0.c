// RVA 0x3e6d0  size 97 B  kind function
// class -
// symbol sub_1E5DCC3E6D0  category unknown
// body is Hex-Rays output, unmodified: 0003e6d0.c
// RVA 0x3E6D0  EA 0x1E5DCC3E6D0  size 97
// name sub_1E5DCC3E6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3E6D0(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = a3;
  *(_OWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::exception::vtable;
  v6 = 1;
  *(_QWORD *)(a1 + 32) = &std::exception::vtable;
  *(_OWORD *)(a1 + 40) = 0;
  sub_1E5DD0BD930(&v5);
  *(_QWORD *)(a1 + 32) = &std::runtime_error::vtable;
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::vtable;
  return a1;
}

