// RVA 0x401350  size 256 B  kind function
// class -
// symbol sub_1E5DD001350  category unclassified
// body is Hex-Rays output, unmodified: 00401350.c
// RVA 0x401350  EA 0x1E5DD001350  size 256
// name sub_1E5DD001350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001350(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int128 v4; // xmm6
  __int64 i; // rax
  __int64 j; // rdi
  __int64 v7; // rbx
  __int128 v8; // xmm0
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  v3 = -1;
  v4 = *(_OWORD *)sub_1E5DD010AE0(&v12);
  sub_1E5DD036550(a1, v13);
  for ( i = sub_1E5DD0363D0(v13); i; i = sub_1E5DD0363D0(v13) )
  {
    for ( j = sub_1E5DCC0EAB0(*(_QWORD *)(i + 32)); j; j = bxz::detail::z_stream_wrapper::vfunc7(j) )
    {
      v7 = bxz::detail::bz_stream_wrapper::vfunc5(j);
      if ( !bxz::detail::z_stream_wrapper::vfunc7(v7 + 1136) && !*(_BYTE *)(v7 + 957) && !*(_BYTE *)(v7 + 2017) )
      {
        v8 = *(_OWORD *)(v7 + 552);
        v12 = v4;
        v11 = v8;
        v9 = sub_1E5DD010B70(&v12, &v11);
        if ( v9 > v3 )
        {
          v3 = v9;
          v2 = v7;
        }
      }
    }
  }
  return v2;
}

