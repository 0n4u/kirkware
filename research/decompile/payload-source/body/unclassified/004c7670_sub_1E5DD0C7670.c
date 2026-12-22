// RVA 0x4c7670  size 246 B  kind function
// class -
// symbol sub_1E5DD0C7670  category unclassified
// body is Hex-Rays output, unmodified: 004c7670.c
// RVA 0x4C7670  EA 0x1E5DD0C7670  size 246
// name sub_1E5DD0C7670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0C7670(double a1, _DWORD *a2)
{
  double result; // xmm0_8
  __int64 v4; // r8
  unsigned __int64 v5; // rdx

  if ( a1 == 0.0 )
  {
    *a2 = 0;
    return 0.0;
  }
  else if ( (*(_QWORD *)&a1 & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) == 0 )
  {
    *a2 = ((*(_QWORD *)&a1 >> 52) & 0x7FF) - 1022;
    *(_QWORD *)&result = *(_QWORD *)&a1 & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
  }
  else
  {
    _BitScanReverse64((unsigned __int64 *)&v4, *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL);
    v5 = ((*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v4)) & 0xFFEFFFFFFFFFFFFFuLL;
    *a2 = v4 - 1073;
    if ( a1 < 0.0 )
      v5 = ((*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v4)) & 0x7FEFFFFFFFFFFFFFLL
         | 0x8000000000000000uLL;
    *(_QWORD *)&result = v5 & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
  }
  return result;
}

