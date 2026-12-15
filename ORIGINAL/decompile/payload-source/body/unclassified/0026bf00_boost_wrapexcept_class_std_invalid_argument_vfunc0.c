// RVA 0x26bf00  size 91 B  kind function
// class -
// symbol boost::wrapexcept_class_std::invalid_argument_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0026bf00.c
// RVA 0x26BF00  EA 0x1E5DCE6BF00  size 91
// name boost::wrapexcept_class_std::invalid_argument_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall boost::wrapexcept_class_std::invalid_argument_::vfunc0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = sub_1E5DD09BEE4(72);
  v3 = sub_1E5DCE6A950(v2, a1);
  v4 = a1 + 32;
  if ( !a1 )
    v4 = 0;
  v5 = v3 + 32;
  if ( !v3 )
    v5 = 0;
  sub_1E5DCE448A0(v5, v4);
  return v3;
}

