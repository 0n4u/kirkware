// RVA 0x10f160  size 46 B  kind function
// class -
// symbol std::_Ref_count_resource_void___struct_asio::detail::socket_ops::noop_deleter_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0010f160.c
// RVA 0x10F160  EA 0x1E5DCD0F160  size 46
// name std::_Ref_count_resource_void___struct_asio::detail::socket_ops::noop_deleter_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_resource_void___struct_asio::detail::socket_ops::noop_deleter_::vfunc3(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = sub_1E5DD0BDDFC(a2 + 8, &qword_1E5DD3D7368);
  v4 = 0;
  if ( !v3 )
    return a1 + 16;
  return v4;
}

