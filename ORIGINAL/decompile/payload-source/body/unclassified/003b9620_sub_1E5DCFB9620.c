// RVA 0x3b9620  size 208 B  kind function
// class -
// symbol sub_1E5DCFB9620  category unclassified
// body is Hex-Rays output, unmodified: 003b9620.c
// RVA 0x3B9620  EA 0x1E5DCFB9620  size 208
// name sub_1E5DCFB9620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB9620(__int64 a1, int a2)
{
  int v2; // r9d
  unsigned int v5; // eax
  unsigned int v6; // r9d
  unsigned int v7; // edx
  int *v8; // rdx
  int v9; // ecx

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 || !*(_BYTE *)(a1 + 25) )
    return sub_1E5DCF77760(a2, *(_DWORD *)(a1 + 28));
  v5 = *(_DWORD *)(a1 + 36);
  v6 = v2 - 1;
  if ( v5 < v6 )
  {
    v7 = v5 + 1;
    do
    {
      if ( a2 < *(_DWORD *)(32LL * v7 + a1 + 56) )
        break;
      ++v5;
      ++v7;
    }
    while ( v5 < v6 );
  }
  if ( v5 )
  {
    v8 = (int *)(a1 + 32LL * v5 + 56);
    do
    {
      if ( a2 >= *v8 )
        break;
      v8 -= 8;
      --v5;
    }
    while ( v5 );
  }
  *(_DWORD *)(a1 + 36) = v5;
  if ( v5 )
    return *(_DWORD *)(32LL * v5 + a1 + 60)
         + (unsigned int)sub_1E5DCF77760(a2 - *(_DWORD *)(32LL * v5 + a1 + 56), *(_DWORD *)(32 * (v5 + 2LL) + a1));
  v9 = *(_DWORD *)(a1 + 56);
  if ( a2 >= v9 )
    return *(_DWORD *)(32LL * v5 + a1 + 60)
         + (unsigned int)sub_1E5DCF77760(a2 - *(_DWORD *)(32LL * v5 + a1 + 56), *(_DWORD *)(32 * (v5 + 2LL) + a1));
  else
    return *(_DWORD *)(a1 + 60) + (unsigned int)sub_1E5DCF77760(a2 - v9, *(_DWORD *)(a1 + 28));
}

