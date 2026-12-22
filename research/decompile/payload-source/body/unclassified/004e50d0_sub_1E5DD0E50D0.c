// RVA 0x4e50d0  size 48 B  kind function
// class -
// symbol sub_1E5DD0E50D0  category unclassified
// body is Hex-Rays output, unmodified: 004e50d0.c
// RVA 0x4E50D0  EA 0x1E5DD0E50D0  size 48
// name sub_1E5DD0E50D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0E50D0(double result, double a2)
{
  if ( (__int64)(*(_QWORD *)&result ^ *(_QWORD *)&a2) < 0 )
    *(_QWORD *)&result ^= 0x8000000000000000uLL;
  return result;
}

