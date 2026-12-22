// RVA 0x4cf7b0  size 85 B  kind function
// class -
// symbol sub_1E5DD0CF7B0  category crt-stl
// body is Hex-Rays output, unmodified: 004cf7b0.c
// RVA 0x4CF7B0  EA 0x1E5DD0CF7B0  size 85
// name sub_1E5DD0CF7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF7B0(_BYTE *a1, _BYTE *a2, char a3)
{
  _BYTE *v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v7; // r8
  __int64 v8; // rcx

  v3 = a1;
  if ( (unsigned __int8)(a3 - 1) > 1u )
  {
    v7 = 0;
    if ( a1 != a2 )
    {
      do
      {
        v8 = v7 + 1;
        if ( *v3 != 10 )
          v8 = v7;
        ++v3;
        v7 = v8;
      }
      while ( v3 != a2 );
    }
    return v7;
  }
  else
  {
    v4 = 0;
    if ( a1 != a2 )
    {
      do
      {
        v5 = v4 + 1;
        if ( *(_WORD *)v3 != 10 )
          v5 = v4;
        v3 += 2;
        v4 = v5;
      }
      while ( v3 != a2 );
    }
    return 2 * v4;
  }
}

