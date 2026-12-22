// RVA 0x4364a0  size 164 B  kind function
// class -
// symbol sub_1E5DD0364A0  category unclassified
// body is Hex-Rays output, unmodified: 004364a0.c
// RVA 0x4364A0  EA 0x1E5DD0364A0  size 164
// name sub_1E5DD0364A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0364A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi

  if ( !*(_QWORD *)a1 )
    return 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 8))(a2, a3, *(_QWORD *)(a1 + 32));
  v7 = sub_1E5DCC0EAB0(32 * v6 + *(_QWORD *)a1);
  if ( !v7 )
    return 0;
  while ( 1 )
  {
    v8 = bxz::detail::bz_stream_wrapper::vfunc5(v7);
    if ( (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(a1 + 16))(v8 + 56, *(_QWORD *)(v8 + 48), a2, a3) )
      break;
    v7 = bxz::detail::z_stream_wrapper::vfunc7(v7);
    if ( !v7 )
      return 0;
  }
  return *(_QWORD *)(v8 + 32);
}

