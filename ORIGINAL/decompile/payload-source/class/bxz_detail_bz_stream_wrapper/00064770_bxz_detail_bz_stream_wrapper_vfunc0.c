// RVA 0x64770  size 80 B  kind method
// class bxz::detail::bz_stream_wrapper  vtable slot 0
// symbol bxz::detail::bz_stream_wrapper::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00064770.c
// RVA 0x64770  EA 0x1E5DCC64770  size 80
// name bxz::detail::bz_stream_wrapper::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall bxz::detail::bz_stream_wrapper::vfunc0(char *lpMem, char a2)
{
  char *v4; // rcx

  *(_QWORD *)lpMem = &bxz::detail::bz_stream_wrapper::vtable;
  v4 = lpMem + 8;
  if ( lpMem[88] )
    sub_1E5DCF515F0(v4);
  else
    sub_1E5DCF510B0(v4);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

