// RVA 0x12e140  size 100 B  kind function
// class -
// symbol sub_1E5DCD2E140  category unclassified
// body is Hex-Rays output, unmodified: 0012e140.c
// RVA 0x12E140  EA 0x1E5DCD2E140  size 100
// name sub_1E5DCD2E140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2E140(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // ecx

  if ( a1 < 0 || a2 < 0 || a2 && a1 > (int)(0x7FFFFFFFu / a2) )
    return 0;
  v4 = a2 * a1;
  if ( v4 < 0 || a3 < 0 || a3 && v4 > (int)(0x7FFFFFFFu / a3) )
    return 0;
  v5 = a3 * v4;
  if ( v5 < 0 || a4 < 0 || a4 && v5 > (int)(0x7FFFFFFFu / a4) )
    return 0;
  else
    return sub_1E5DD0CB000(a4 * v5);
}

