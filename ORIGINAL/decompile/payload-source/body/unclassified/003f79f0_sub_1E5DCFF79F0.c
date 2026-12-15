// RVA 0x3f79f0  size 151 B  kind function
// class -
// symbol sub_1E5DCFF79F0  category unclassified
// body is Hex-Rays output, unmodified: 003f79f0.c
// RVA 0x3F79F0  EA 0x1E5DCFF79F0  size 151
// name sub_1E5DCFF79F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFF79F0(LPVOID **a1)
{
  LPVOID *v1; // rsi
  __int64 v3; // rdi
  LPVOID *v4; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = sub_1E5DCC0EAB0((__int64)(v1 + 1));
    while ( v3 )
    {
      v4 = (LPVOID *)bxz::detail::bz_stream_wrapper::vfunc5(v3);
      v3 = bxz::detail::z_stream_wrapper::vfunc7(v3);
      off_1E5DD2F6DA0(*v4);
      off_1E5DD2F6DA0(v4[2]);
      off_1E5DD2F6DA0(v4);
    }
    off_1E5DD2F6DA0(*v1);
    off_1E5DD2F6DA0(v1);
    *a1 = nullptr;
  }
}

