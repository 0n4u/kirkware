// RVA 0x3edcf0  size 222 B  kind function
// class -
// symbol sub_1E5DCFEDCF0  category unclassified
// body is Hex-Rays output, unmodified: 003edcf0.c
// RVA 0x3EDCF0  EA 0x1E5DCFEDCF0  size 222
// name sub_1E5DCFEDCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFEDCF0(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rbx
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
          v5 = bxz::detail::bz_stream_wrapper::vfunc5(v4);
          v6 = bxz::detail::z_stream_wrapper::vfunc7(v4);
          if ( !*(_QWORD *)(v5 + 104) )
          {
            sub_1E5DCFFDD10(v4);
            off_1E5DD2F6DA0(*(LPVOID *)(v5 + 96));
            off_1E5DD2F6DA0(*(LPVOID *)(v5 + 80));
            off_1E5DD2F6DA0(*(LPVOID *)(v5 + 88));
            off_1E5DD2F6DA0(*(LPVOID *)(v5 + 64));
            off_1E5DD2F6DA0(*(LPVOID *)(v5 + 72));
            off_1E5DD2F6DA0((LPVOID)v5);
            --*(_DWORD *)(a1 + 2024);
          }
          v4 = v6;
        }
        while ( v6 );
      }
      v2 += 32;
      --v3;
    }
    while ( v3 );
  }
}

