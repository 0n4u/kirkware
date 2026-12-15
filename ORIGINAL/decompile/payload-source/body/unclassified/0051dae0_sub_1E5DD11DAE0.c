// RVA 0x51dae0  size 115 B  kind function
// class -
// symbol sub_1E5DD11DAE0  category unclassified
// body is Hex-Rays output, unmodified: 0051dae0.c
// RVA 0x51DAE0  EA 0x1E5DD11DAE0  size 115
// name sub_1E5DD11DAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DAE0(
        __int64 a1,
        const void *a2,
        size_t a3,
        _BYTE *a4,
        unsigned __int64 *a5,
        unsigned __int64 a6,
        __int64 (__fastcall *a7)(__int64, _BYTE *, __int64),
        __int64 a8)
{
  __int64 v8; // rbx
  unsigned __int64 v12; // rax

  v8 = *(_QWORD *)(a1 + 8);
  v12 = bxz::detail::bz_stream_wrapper::vfunc5(v8);
  *a5 = v12;
  if ( v12 <= a6 )
    return sub_1E5DD11B510(v8, a7, a8, a3, a2, a4);
  else
    return 4294949888LL;
}

