// RVA 0x436190  size 211 B  kind function
// class -
// symbol sub_1E5DD036190  category unclassified
// body is Hex-Rays output, unmodified: 00436190.c
// RVA 0x436190  EA 0x1E5DD036190  size 211
// name sub_1E5DD036190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD036190(_QWORD *a1, __int64 a2, unsigned int (__fastcall *a3)(__int64, _QWORD))
{
  unsigned __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi

  if ( a1 )
  {
    if ( *a1 )
    {
      v6 = 0;
      if ( a1[4] )
      {
        v7 = 0;
        do
        {
          v8 = sub_1E5DCC0EAB0(v7 + *a1);
          if ( v8 )
          {
            do
            {
              v9 = bxz::detail::bz_stream_wrapper::vfunc5(v8);
              v10 = bxz::detail::z_stream_wrapper::vfunc7(v8);
              if ( !a3 || a3(a2, *(_QWORD *)(v9 + 32)) )
              {
                sub_1E5DCFFDD20(v8, (__int64)a1);
                --a1[5];
              }
              v8 = v10;
            }
            while ( v10 );
          }
          ++v6;
          v7 += 32;
        }
        while ( v6 < a1[4] );
      }
    }
  }
}

