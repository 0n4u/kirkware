// RVA 0x57c360  size 52 B  kind function
// class -
// symbol sub_1E5DD17C360  category unclassified
// body is Hex-Rays output, unmodified: 0057c360.c
// RVA 0x57C360  EA 0x1E5DD17C360  size 52
// name sub_1E5DD17C360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD17C360(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 2328) & 0x1000000) != 0 )
  {
    *(_DWORD *)(a2 + 2328) &= ~0x1000000u;
    return std::string::_string(a2 + 200);
  }
  return result;
}

