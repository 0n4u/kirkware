// RVA 0x585580  size 44 B  kind function
// class -
// symbol sub_1E5DD185580  category unclassified
// body is Hex-Rays output, unmodified: 00585580.c
// RVA 0x585580  EA 0x1E5DD185580  size 44
// name sub_1E5DD185580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD185580(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 240) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 240) &= ~4u;
    return std::string::_string(a2 + 80);
  }
  return result;
}

