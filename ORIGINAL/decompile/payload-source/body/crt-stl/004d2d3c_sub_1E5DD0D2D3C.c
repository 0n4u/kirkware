// RVA 0x4d2d3c  size 135 B  kind function
// class -
// symbol sub_1E5DD0D2D3C  category crt-stl
// body is Hex-Rays output, unmodified: 004d2d3c.c
// RVA 0x4D2D3C  EA 0x1E5DD0D2D3C  size 135
// name sub_1E5DD0D2D3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2D3C(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __m128i v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-18h]

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 >= 0 )
    {
      v5 = 0;
      memset(v4, 0, sizeof(v4));
      if ( !(unsigned int)sub_1E5DD0D2D34(v4, a1) )
        return sub_1E5DD0E6408(v4);
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v2);
  }
  return v1;
}

