// RVA 0x65670  size 52 B  kind method
// class bxz::detail::z_stream_wrapper  vtable slot 0
// symbol bxz::detail::z_stream_wrapper::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00065670.c
// RVA 0x65670  EA 0x1E5DCC65670  size 52
// name bxz::detail::z_stream_wrapper::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall bxz::detail::z_stream_wrapper::vfunc0(LPVOID lpMem, char a2)
{
  sub_1E5DCC653C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

