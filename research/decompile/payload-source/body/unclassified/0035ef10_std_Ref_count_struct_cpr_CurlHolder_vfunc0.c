// RVA 0x35ef10  size 47 B  kind function
// class -
// symbol std::_Ref_count_struct_cpr::CurlHolder_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0035ef10.c
// RVA 0x35EF10  EA 0x1E5DCF5EF10  size 47
// name std::_Ref_count_struct_cpr::CurlHolder_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_struct_cpr::CurlHolder_::vfunc0(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    sub_1E5DCF60970(*(_QWORD *)(a1 + 16));
    return operator_delete(v1);
  }
  return result;
}

