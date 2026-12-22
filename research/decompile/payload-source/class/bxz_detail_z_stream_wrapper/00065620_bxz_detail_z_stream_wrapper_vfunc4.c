// RVA 0x65620  size 32 B  kind method
// class bxz::detail::z_stream_wrapper  vtable slot 4
// symbol bxz::detail::z_stream_wrapper::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00065620.c
// RVA 0x65620  EA 0x1E5DCC65620  size 32
// name bxz::detail::z_stream_wrapper::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall bxz::detail::z_stream_wrapper::vfunc4(_DWORD *a1)
{
  char result; // al

  if ( a1[25] == -5 )
    return 1;
  result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
  if ( result )
    return 1;
  return result;
}

