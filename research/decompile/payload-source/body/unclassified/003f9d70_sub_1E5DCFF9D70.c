// RVA 0x3f9d70  size 192 B  kind function
// class -
// symbol sub_1E5DCFF9D70  category unclassified
// body is Hex-Rays output, unmodified: 003f9d70.c
// RVA 0x3F9D70  EA 0x1E5DCFF9D70  size 192
// name sub_1E5DCFF9D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9D70(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v7; // rbx

  if ( a2 < 0 )
    return 0;
  v4 = sub_1E5DCC0EAB0(a1 + 48);
  if ( !v4 )
  {
LABEL_5:
    for ( i = sub_1E5DCC0EAB0(a1 + 112); i; i = bxz::detail::z_stream_wrapper::vfunc7(i) )
    {
      result = bxz::detail::bz_stream_wrapper::vfunc5(i);
      if ( *(_QWORD *)(result + 16) == a2 )
        return result;
    }
    v7 = sub_1E5DCC0EAB0(a1 + 80);
    if ( v7 )
    {
      while ( 1 )
      {
        result = bxz::detail::bz_stream_wrapper::vfunc5(v7);
        if ( *(_QWORD *)(result + 16) == a2 )
          break;
        v7 = bxz::detail::z_stream_wrapper::vfunc7(v7);
        if ( !v7 )
          return 0;
      }
      return result;
    }
    return 0;
  }
  while ( 1 )
  {
    result = bxz::detail::bz_stream_wrapper::vfunc5(v4);
    if ( *(_QWORD *)(result + 16) == a2 )
      return result;
    v4 = bxz::detail::z_stream_wrapper::vfunc7(v4);
    if ( !v4 )
      goto LABEL_5;
  }
}

