// RVA 0x162940  size 235 B  kind function
// class -
// symbol sub_1E5DCD62940  category unclassified
// body is Hex-Rays output, unmodified: 00162940.c
// RVA 0x162940  EA 0x1E5DCD62940  size 235
// name sub_1E5DCD62940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCD62940(
        int a1,
        int a2,
        int a3,
        _BYTE *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        unsigned int *a9,
        unsigned int a10)
{
  unsigned int v10; // r10d
  int v11; // edi
  _BYTE *v16; // r9
  unsigned int v17; // eax
  int v18; // r14d
  unsigned int v19; // eax

  v10 = a3 - a2;
  v11 = a8;
  for ( *(_DWORD *)(a5 + 4LL * a6) = a2; v11; v10 = a3 - v18 )
  {
    --v11;
    if ( v10 >= a7 )
      break;
    v16 = &a4[-v10];
    v17 = 0;
    if ( v10 > a6 )
      v17 = a7;
    v18 = *(_DWORD *)(a5 + 4LL * (a6 + v17 - v10));
    if ( v16[a10] == a4[a10] && *v16 == *a4 )
    {
      v19 = 1;
      if ( a1 != 1 )
      {
        do
        {
          if ( v16[v19] != a4[v19] )
            break;
          ++v19;
        }
        while ( v19 != a1 );
      }
      if ( a10 < v19 )
      {
        *a9 = v19;
        a9[1] = v10 - 1;
        a10 = v19;
        a9 += 2;
        if ( v19 == a1 )
          break;
      }
    }
  }
  return a9;
}

