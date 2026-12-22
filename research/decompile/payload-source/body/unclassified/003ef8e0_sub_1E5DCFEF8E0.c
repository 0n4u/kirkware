// RVA 0x3ef8e0  size 302 B  kind function
// class -
// symbol sub_1E5DCFEF8E0  category unclassified
// body is Hex-Rays output, unmodified: 003ef8e0.c
// RVA 0x3EF8E0  EA 0x1E5DCFEF8E0  size 302
// name sub_1E5DCFEF8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEF8E0(__int64 a1)
{
  __int64 v2; // r14
  __int64 result; // rax
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbp

  v2 = sub_1E5DD0D5D34(0);
  result = *(_QWORD *)(a1 + 2016);
  if ( v2 >= result || result == 0x7FFFFFFFFFFFFFFFLL )
  {
    v4 = 63;
    v5 = a1;
    *(_QWORD *)(a1 + 2016) = 0x7FFFFFFFFFFFFFFFLL;
    do
    {
      result = sub_1E5DCC0EAB0(v5);
      v6 = result;
      if ( result )
      {
        do
        {
          v7 = bxz::detail::bz_stream_wrapper::vfunc5(v6);
          result = bxz::detail::z_stream_wrapper::vfunc7(v6);
          v8 = *(_QWORD *)(v7 + 104);
          v9 = result;
          if ( v8 )
          {
            if ( v8 >= v2 )
            {
              if ( v8 < *(_QWORD *)(a1 + 2016) )
                *(_QWORD *)(a1 + 2016) = v8;
            }
            else
            {
              sub_1E5DCFFDD10(v6);
              off_1E5DD2F6DA0(*(LPVOID *)(v7 + 96));
              off_1E5DD2F6DA0(*(LPVOID *)(v7 + 80));
              off_1E5DD2F6DA0(*(LPVOID *)(v7 + 88));
              off_1E5DD2F6DA0(*(LPVOID *)(v7 + 64));
              off_1E5DD2F6DA0(*(LPVOID *)(v7 + 72));
              result = off_1E5DD2F6DA0((LPVOID)v7);
              --*(_DWORD *)(a1 + 2024);
            }
          }
          v6 = v9;
        }
        while ( v9 );
      }
      v5 += 32;
      --v4;
    }
    while ( v4 );
  }
  return result;
}

