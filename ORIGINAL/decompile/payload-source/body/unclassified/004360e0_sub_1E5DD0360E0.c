// RVA 0x4360e0  size 164 B  kind function
// class -
// symbol sub_1E5DD0360E0  category unclassified
// body is Hex-Rays output, unmodified: 004360e0.c
// RVA 0x4360E0  EA 0x1E5DD0360E0  size 164
// name sub_1E5DD0360E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0360E0(_QWORD *a1)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rdi

  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = 0;
      if ( a1[4] )
      {
        v3 = 0;
        do
        {
          v4 = sub_1E5DCC0EAB0(v3 + *a1);
          if ( v4 )
          {
            do
            {
              bxz::detail::bz_stream_wrapper::vfunc5(v4);
              v5 = bxz::detail::z_stream_wrapper::vfunc7(v4);
              sub_1E5DCFFDD20(v4, (__int64)a1);
              --a1[5];
              v4 = v5;
            }
            while ( v5 );
          }
          ++v2;
          v3 += 32;
        }
        while ( v2 < a1[4] );
      }
    }
  }
}

