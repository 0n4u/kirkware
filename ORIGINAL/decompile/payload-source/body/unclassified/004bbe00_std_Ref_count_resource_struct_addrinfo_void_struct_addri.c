// RVA 0x4bbe00  size 46 B  kind function
// class -
// symbol std::_Ref_count_resource_struct_addrinfo___void_(_)(struct_addrinfo__)_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004bbe00.c
// RVA 0x4BBE00  EA 0x1E5DD0BBE00  size 46
// name std::_Ref_count_resource_struct_addrinfo___void_(_)(struct_addrinfo__)_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_resource_struct_addrinfo___void_____struct_addrinfo____::vfunc3(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = sub_1E5DD0BDDFC(a2 + 8, &qword_1E5DD3D6258);
  v4 = 0;
  if ( !v3 )
    return a1 + 16;
  return v4;
}

