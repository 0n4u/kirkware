// RVA 0x378900  size 54 B  kind function
// class -
// symbol sub_1E5DCF78900  category unclassified
// body is Hex-Rays output, unmodified: 00378900.c
// RVA 0x378900  EA 0x1E5DCF78900  size 54
// name sub_1E5DCF78900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF78900(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // rax
  unsigned __int16 i; // r9

  if ( a1 )
  {
    v3 = *(_DWORD **)(a1 + 8);
    for ( i = 0; i < *(_WORD *)(a1 + 2); v3 += 2 )
    {
      *v3 += a2;
      ++i;
      v3[1] += a3;
    }
  }
}

