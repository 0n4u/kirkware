// RVA 0x3f9bf0  size 88 B  kind function
// class -
// symbol sub_1E5DCFF9BF0  category unclassified
// body is Hex-Rays output, unmodified: 003f9bf0.c
// RVA 0x3F9BF0  EA 0x1E5DCFF9BF0  size 88
// name sub_1E5DCFF9BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9BF0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx

  result = sub_1E5DCC0EAB0(a1 + 3504);
  v4 = result;
  if ( result )
  {
    while ( *(_DWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(v4) + 48) != a2 )
    {
      result = bxz::detail::z_stream_wrapper::vfunc7(v4);
      v4 = result;
      if ( !result )
        return result;
    }
    return sub_1E5DCFFDD10(v4);
  }
  return result;
}

