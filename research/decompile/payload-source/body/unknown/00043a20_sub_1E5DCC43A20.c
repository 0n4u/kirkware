// RVA 0x43a20  size 119 B  kind function
// class -
// symbol sub_1E5DCC43A20  category unknown
// body is Hex-Rays output, unmodified: 00043a20.c
// RVA 0x43A20  EA 0x1E5DCC43A20  size 119
// name sub_1E5DCC43A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43A20(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::exception::vtable;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = &std::exception::vtable;
  *(_OWORD *)(a1 + 40) = 0;
  sub_1E5DD0BD930(a2 + 40);
  *(_QWORD *)(a1 + 32) = &std::runtime_error::vtable;
  return a1;
}

