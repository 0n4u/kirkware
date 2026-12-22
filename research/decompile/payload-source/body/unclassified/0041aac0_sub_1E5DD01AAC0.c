// RVA 0x41aac0  size 82 B  kind function
// class -
// symbol sub_1E5DD01AAC0  category unclassified
// body is Hex-Rays output, unmodified: 0041aac0.c
// RVA 0x41AAC0  EA 0x1E5DD01AAC0  size 82
// name sub_1E5DD01AAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01AAC0(__int64 a1, const char *a2, __int64 a3)
{
  const char *v5; // rax

  v5 = (const char *)bxz::detail::bz_stream_wrapper::vfunc5(a3);
  if ( v5 )
    return sub_1E5DD01BFC0(a1, "AUTHENTICATE %s %s", a2, v5);
  else
    return sub_1E5DD01BFC0(a1, "AUTHENTICATE %s", a2);
}

