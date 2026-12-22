// RVA 0x575e50  size 103 B  kind function
// class -
// symbol sub_1E5DD175E50  category unclassified
// body is Hex-Rays output, unmodified: 00575e50.c
// RVA 0x575E50  EA 0x1E5DD175E50  size 103
// name sub_1E5DD175E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD175E50(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int128 *i; // rbx

  v2 = *(_QWORD *)(a2 + 128);
  v3 = sub_1E5DCC0EAB0(v2);
  sub_1E5DCCD8010(v3);
  v4 = bxz::detail::bz_stream_wrapper::vfunc5(v2 + 8);
  for ( i = (__int128 *)sub_1E5DCC0EAB0(v5); i != (__int128 *)v4; ++i )
  {
    if ( sub_1E5DCC29060((__int64)i) )
      sub_1E5DCCD9060(i);
  }
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD175EB7LL);
}

