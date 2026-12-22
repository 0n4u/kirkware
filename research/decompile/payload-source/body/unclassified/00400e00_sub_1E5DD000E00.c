// RVA 0x400e00  size 228 B  kind function
// class -
// symbol sub_1E5DD000E00  category unclassified
// body is Hex-Rays output, unmodified: 00400e00.c
// RVA 0x400E00  EA 0x1E5DD000E00  size 228
// name sub_1E5DD000E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000E00(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _OWORD v9[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]

  if ( !sub_1E5DCC0EAB0(a1 + 88) )
    return 0;
  v4 = sub_1E5DCC0EAB0(a1 + 88);
  if ( !v4 )
    return 0;
  while ( 1 )
  {
    v5 = bxz::detail::bz_stream_wrapper::vfunc5(v4);
    v10 = 0;
    v6 = *(_QWORD *)(a1 + 120);
    memset(v9, 0, sizeof(v9));
    sub_1E5DCFF9A50(v6, v5);
    sub_1E5DD001EF0(*(_QWORD *)(a1 + 120), v9);
    sub_1E5DCFF9AB0(*(_QWORD *)(a1 + 120));
    v7 = sub_1E5DD015BE0(a2, v9);
    if ( v7 )
      break;
    v4 = bxz::detail::z_stream_wrapper::vfunc7(v4);
    if ( !v4 )
      return v7;
  }
  sub_1E5DD015D50(a2);
  return v7;
}

