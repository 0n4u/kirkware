// RVA 0x56d6d0  size 47 B  kind function
// class -
// symbol sub_1E5DD16D6D0  category unclassified
// body is Hex-Rays output, unmodified: 0056d6d0.c
// RVA 0x56D6D0  EA 0x1E5DD16D6D0  size 47
// name sub_1E5DD16D6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD16D6D0(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 17528) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 17528) &= ~0x10u;
    return std::string::_string(a2 + 600);
  }
  return result;
}

