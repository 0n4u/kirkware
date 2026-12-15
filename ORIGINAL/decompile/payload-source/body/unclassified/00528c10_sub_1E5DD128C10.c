// RVA 0x528c10  size 71 B  kind function
// class -
// symbol sub_1E5DD128C10  category unclassified
// body is Hex-Rays output, unmodified: 00528c10.c
// RVA 0x528C10  EA 0x1E5DD128C10  size 71
// name sub_1E5DD128C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD128C10(__int64 a1, __m128i *a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r8

  v3 = a3 - 128;
  if ( v3 )
  {
    v4 = v3 - 64;
    if ( v4 )
    {
      if ( v4 == 64 )
      {
        sub_1E5DD1284F0(a1, a2);
        return 0;
      }
      else
      {
        return 4294967264LL;
      }
    }
    else
    {
      sub_1E5DD128230(a1, (__int64)a2);
      return 0;
    }
  }
  else
  {
    sub_1E5DD128020(a1, (__m128 *)a2);
    return 0;
  }
}

