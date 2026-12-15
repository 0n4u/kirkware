// RVA 0x434ed0  size 132 B  kind function
// class -
// symbol sub_1E5DD034ED0  category unclassified
// body is Hex-Rays output, unmodified: 00434ed0.c
// RVA 0x434ED0  EA 0x1E5DD034ED0  size 132
// name sub_1E5DD034ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034ED0(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rdi

  v2 = sub_1E5DCC0EAB0(a1 + 4624);
  while ( v2 )
  {
    v3 = (void *)bxz::detail::bz_stream_wrapper::vfunc5(v2);
    v2 = bxz::detail::z_stream_wrapper::vfunc7(v2);
    off_1E5DD2F6DA0(v3);
  }
  sub_1E5DCFFDC70((_QWORD *)(a1 + 4624), 0);
  *(_QWORD *)(a1 + 4752) = 0;
  return 0;
}

