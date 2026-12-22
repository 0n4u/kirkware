// RVA 0x149400  size 29 B  kind function
// class -
// symbol sub_1E5DCD49400  category unclassified
// body is Hex-Rays output, unmodified: 00149400.c
// RVA 0x149400  EA 0x1E5DCD49400  size 29
// name sub_1E5DCD49400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double *__fastcall sub_1E5DCD49400(double *a1, double *a2, double *a3)
{
  double v3; // xmm1_8

  v3 = *a1;
  if ( *a2 > *a1 )
    a1 = a2;
  if ( v3 > *a3 )
    return a3;
  return a1;
}

