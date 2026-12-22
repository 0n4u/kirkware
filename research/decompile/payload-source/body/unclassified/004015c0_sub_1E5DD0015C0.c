// RVA 0x4015c0  size 152 B  kind function
// class -
// symbol sub_1E5DD0015C0  category unclassified
// body is Hex-Rays output, unmodified: 004015c0.c
// RVA 0x4015C0  EA 0x1E5DD0015C0  size 152
// name sub_1E5DD0015C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0015C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi

  result = sub_1E5DCC0EAB0(a2);
  v5 = result;
  if ( result )
  {
    result = sub_1E5DD0364A0(a1, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64));
    v6 = result;
    if ( result )
    {
      if ( v5 == result )
      {
        sub_1E5DCFFDD10(a2);
        *(_BYTE *)(a2 + 985) = 0;
        result = bxz::detail::z_stream_wrapper::vfunc7(v6);
        if ( !result )
        {
          if ( a1 )
            result = sub_1E5DD036280(a1, v6 + 40, *(_QWORD *)(v6 + 32));
        }
        *(_BYTE *)(a2 + 985) = 0;
        --*(_QWORD *)(a1 + 48);
      }
    }
  }
  return result;
}

