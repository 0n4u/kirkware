// RVA 0x41ab20  size 60 B  kind function
// class -
// symbol sub_1E5DD01AB20  category unclassified
// body is Hex-Rays output, unmodified: 0041ab20.c
// RVA 0x41AB20  EA 0x1E5DD01AB20  size 60
// name sub_1E5DD01AB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01AB20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  const char *v5; // rax

  v3 = *(_QWORD *)(a1 + 24);
  v5 = (const char *)bxz::detail::bz_stream_wrapper::vfunc5(a3);
  return sub_1E5DD03E590(a1, v3 + 1688, "%s", v5);
}

