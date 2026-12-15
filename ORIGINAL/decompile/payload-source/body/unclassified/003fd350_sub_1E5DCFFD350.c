// RVA 0x3fd350  size 53 B  kind function
// class -
// symbol sub_1E5DCFFD350  category unclassified
// body is Hex-Rays output, unmodified: 003fd350.c
// RVA 0x3FD350  EA 0x1E5DCFFD350  size 53
// name sub_1E5DCFFD350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCFFD350(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rax

  result = (_UNKNOWN **)sub_1E5DCC0EAB0(a1 + 80);
  if ( result )
  {
    v3 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)result);
    return sub_1E5DCFFB6B0(a1, v3);
  }
  return result;
}

