// RVA 0x436620  size 30 B  kind function
// class -
// symbol sub_1E5DD036620  category unclassified
// body is Hex-Rays output, unmodified: 00436620.c
// RVA 0x436620  EA 0x1E5DD036620  size 30
// name sub_1E5DD036620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD036620(char **a1)
{
  char v1; // al

  v1 = **a1;
  if ( v1 != 10 && v1 != 13 )
    return 6;
  ++*a1;
  return 0;
}

