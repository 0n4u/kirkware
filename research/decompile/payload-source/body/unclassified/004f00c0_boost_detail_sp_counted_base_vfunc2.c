// RVA 0x4f00c0  size 17 B  kind function
// class -
// symbol boost::detail::sp_counted_base::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 004f00c0.c
// RVA 0x4F00C0  EA 0x1E5DD0F00C0  size 17
// name boost::detail::sp_counted_base::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall boost::detail::sp_counted_base::vfunc2(__int64 (__fastcall ***a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a1 )
    return (**a1)(a1, 1);
  return result;
}

