// RVA 0x1d3cb0  size 91 B  kind function
// class -
// symbol sub_1E5DCDD3CB0  category unknown
// body is Hex-Rays output, unmodified: 001d3cb0.c
// RVA 0x1D3CB0  EA 0x1E5DCDD3CB0  size 91
// name sub_1E5DCDD3CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3CB0(float a1, float a2, float a3, float a4)
{
  int v5; // eax
  int v6; // ecx

  if ( a2 == 0.0 )
    return 1;
  if ( a1 >= a2 )
    return 0;
  if ( a4 > 0.0 )
  {
    v5 = -1;
    if ( a3 <= a1 )
      v6 = (int)(float)((float)(a1 - a3) / a4);
    else
      v6 = -1;
    if ( a3 <= a2 )
      v5 = (int)(float)((float)(a2 - a3) / a4);
    return (unsigned int)(v5 - v6);
  }
  else
  {
    return a3 > a1 && a2 >= a3;
  }
}

