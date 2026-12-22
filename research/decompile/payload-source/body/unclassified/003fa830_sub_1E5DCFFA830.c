// RVA 0x3fa830  size 264 B  kind function
// class -
// symbol sub_1E5DCFFA830  category unclassified
// body is Hex-Rays output, unmodified: 003fa830.c
// RVA 0x3FA830  EA 0x1E5DCFFA830  size 264
// name sub_1E5DCFFA830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA830(__int128 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int128 v8; // xmm1
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF

  v6 = sub_1E5DCC0EAB0(a3 + 3504);
  if ( v6 )
  {
    do
    {
      v7 = bxz::detail::z_stream_wrapper::vfunc7(v6);
      v8 = *(_OWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(v6) + 32);
      v12 = *a1;
      v13 = v8;
      if ( sub_1E5DD010C40(&v13, &v12) > 0 )
        break;
      sub_1E5DCFFDD10(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  result = sub_1E5DCC0EAB0(a3 + 3504);
  if ( result )
  {
    v10 = bxz::detail::bz_stream_wrapper::vfunc5(result);
    *(_OWORD *)(a3 + 3432) = *(_OWORD *)(v10 + 32);
    v11 = *(_QWORD *)(a2 + 240);
    v13 = *(_OWORD *)(v10 + 32);
    *(_QWORD *)(a2 + 240) = sub_1E5DD036AD0(&v13, v11, a3 + 3448);
    return 0;
  }
  else
  {
    *(_QWORD *)(a3 + 3432) = 0;
    *(_DWORD *)(a3 + 3440) = 0;
  }
  return result;
}

