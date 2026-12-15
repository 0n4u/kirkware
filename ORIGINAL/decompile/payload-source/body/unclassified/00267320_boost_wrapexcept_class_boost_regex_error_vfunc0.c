// RVA 0x267320  size 91 B  kind function
// class -
// symbol boost::wrapexcept_class_boost::regex_error_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00267320.c
// RVA 0x267320  EA 0x1E5DCE67320  size 91
// name boost::wrapexcept_class_boost::regex_error_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall boost::wrapexcept_class_boost::regex_error_::vfunc0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = sub_1E5DD09BEE4(88);
  v3 = sub_1E5DCE65E80(v2, a1);
  v4 = a1 + 48;
  if ( !a1 )
    v4 = 0;
  v5 = v3 + 48;
  if ( !v3 )
    v5 = 0;
  sub_1E5DCE448A0(v5, v4);
  return v3;
}

