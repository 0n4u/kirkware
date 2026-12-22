// RVA 0x3edc10  size 218 B  kind function
// class -
// symbol sub_1E5DCFEDC10  category unclassified
// body is Hex-Rays output, unmodified: 003edc10.c
// RVA 0x3EDC10  EA 0x1E5DCFEDC10  size 218
// name sub_1E5DCFEDC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFEDC10(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  __int64 v4; // rbx
  LPVOID *v5; // rdi
  __int64 v6; // rsi

  if ( a1 )
  {
    v2 = a1;
    v3 = 63;
    do
    {
      v4 = sub_1E5DCC0EAB0(v2);
      if ( v4 )
      {
        do
        {
          v5 = (LPVOID *)bxz::detail::bz_stream_wrapper::vfunc5(v4);
          v6 = bxz::detail::z_stream_wrapper::vfunc7(v4);
          sub_1E5DCFFDD10(v4);
          off_1E5DD2F6DA0(v5[12]);
          off_1E5DD2F6DA0(v5[10]);
          off_1E5DD2F6DA0(v5[11]);
          off_1E5DD2F6DA0(v5[8]);
          off_1E5DD2F6DA0(v5[9]);
          off_1E5DD2F6DA0(v5);
          v4 = v6;
        }
        while ( v6 );
      }
      v2 += 32;
      --v3;
    }
    while ( v3 );
    *(_DWORD *)(a1 + 2024) = 0;
  }
}

