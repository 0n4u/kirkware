// RVA 0x4363d0  size 208 B  kind function
// class -
// symbol sub_1E5DD0363D0  category unclassified
// body is Hex-Rays output, unmodified: 004363d0.c
// RVA 0x4363D0  EA 0x1E5DD0363D0  size 208
// name sub_1E5DD0363D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0363D0(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx

  v1 = *(_QWORD **)a1;
  if ( !**(_QWORD **)a1 )
    return 0;
  if ( !*(_QWORD *)(a1 + 16)
    || (v3 = bxz::detail::z_stream_wrapper::vfunc7(*(_QWORD *)(a1 + 16)), (*(_QWORD *)(a1 + 16) = v3) == 0) )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 < v1[4] )
    {
      v5 = 32 * v4;
      while ( 1 )
      {
        v6 = v4 + 1;
        if ( sub_1E5DCC0EAB0(v5 + *v1) )
          break;
        v5 += 32;
        ++v4;
        if ( v6 >= v1[4] )
          goto LABEL_10;
      }
      *(_QWORD *)(a1 + 16) = sub_1E5DCC0EAB0(*v1 + 32 * v4);
      *(_QWORD *)(a1 + 8) = v6;
    }
  }
LABEL_10:
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
    return bxz::detail::bz_stream_wrapper::vfunc5(v7);
  else
    return 0;
}

