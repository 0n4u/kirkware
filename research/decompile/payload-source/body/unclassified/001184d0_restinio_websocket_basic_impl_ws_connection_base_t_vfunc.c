// RVA 0x1184d0  size 13 B  kind function
// class -
// symbol restinio::websocket::basic::impl::ws_connection_base_t::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 001184d0.c
// RVA 0x1184D0  EA 0x1E5DCD184D0  size 13
// name restinio::websocket::basic::impl::ws_connection_base_t::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::websocket::basic::impl::ws_connection_base_t::vfunc7(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)(a1 + 32) = a1;
  return result;
}

