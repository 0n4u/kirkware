// RVA 0x57bee0  size 47 B  kind function
// class -
// symbol sub_1E5DD17BEE0  category unclassified
// body is Hex-Rays output, unmodified: 0057bee0.c
// RVA 0x57BEE0  EA 0x1E5DD17BEE0  size 47
// name sub_1E5DD17BEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD17BEE0(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 2328) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 2328) &= ~0x40u;
    return std::string::_string(a2 + 152);
  }
  return result;
}

