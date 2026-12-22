// RVA 0x56c420  size 38 B  kind function
// class -
// symbol sub_1E5DD16C420  category unclassified
// body is Hex-Rays output, unmodified: 0056c420.c
// RVA 0x56C420  EA 0x1E5DD16C420  size 38
// name sub_1E5DD16C420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD16C420(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return std::string::_string(a2 + 48);
  }
  return result;
}

