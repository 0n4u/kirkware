// RVA 0x3fad60  size 158 B  kind function
// class -
// symbol sub_1E5DCFFAD60  category unclassified
// body is Hex-Rays output, unmodified: 003fad60.c
// RVA 0x3FAD60  EA 0x1E5DCFFAD60  size 158
// name sub_1E5DCFFAD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFAD60(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // eax

  *a2 = 0;
  if ( !a1 )
    return 0;
  if ( *(_DWORD *)a1 != 764702 )
    return 0;
  if ( *(_BYTE *)(a1 + 619) )
    return 0;
  v3 = a1 + 16;
  if ( !bxz::detail::z_stream_wrapper::vfunc7(a1 + 16) )
    return 0;
  v4 = sub_1E5DCC0EAB0(v3);
  v5 = bxz::detail::bz_stream_wrapper::vfunc5(v4);
  sub_1E5DCFFDD10(v4);
  v6 = bxz::detail::z_stream_wrapper::vfunc7(v3);
  *a2 = sub_1E5DCFE84B0(v6);
  return v5 + 32;
}

