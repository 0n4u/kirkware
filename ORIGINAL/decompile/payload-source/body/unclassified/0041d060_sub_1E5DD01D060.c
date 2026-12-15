// RVA 0x41d060  size 111 B  kind function
// class -
// symbol sub_1E5DD01D060  category unclassified
// body is Hex-Rays output, unmodified: 0041d060.c
// RVA 0x41D060  EA 0x1E5DD01D060  size 111
// name sub_1E5DD01D060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D060(__int64 a1, const char *a2, __int64 a3)
{
  __int64 v3; // rbx
  const char *v6; // rax
  __int64 v7; // rdx

  v3 = *(_QWORD *)(a1 + 24);
  v6 = (const char *)bxz::detail::bz_stream_wrapper::vfunc5(a3);
  v7 = v3 + 1688;
  if ( v6 )
    return sub_1E5DD03E590(a1, v7, "AUTH %s %s", a2, v6);
  else
    return sub_1E5DD03E590(a1, v7, "AUTH %s", a2);
}

