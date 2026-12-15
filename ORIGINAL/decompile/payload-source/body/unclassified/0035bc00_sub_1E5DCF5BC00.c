// RVA 0x35bc00  size 73 B  kind function
// class -
// symbol sub_1E5DCF5BC00  category unclassified
// body is Hex-Rays output, unmodified: 0035bc00.c
// RVA 0x35BC00  EA 0x1E5DCF5BC00  size 73
// name sub_1E5DCF5BC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF5BC00(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int i; // r10d
  __int64 j; // rax

  for ( i = 0; a3 <= a4; ++a3 )
  {
    for ( j = 0; j < a5; ++j )
    {
      if ( *(unsigned __int8 *)(j + a2) == a3 )
        *(_DWORD *)(a1 + 4 * j) = i++;
    }
    i *= 2;
  }
}

