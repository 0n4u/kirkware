// RVA 0x57c320  size 49 B  kind function
// class -
// symbol sub_1E5DD17C320  category unclassified
// body is Hex-Rays output, unmodified: 0057c320.c
// RVA 0x57C320  EA 0x1E5DD17C320  size 49
// name sub_1E5DD17C320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD17C320(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 2328) & 0x800000) != 0 )
  {
    *(_DWORD *)(a2 + 2328) &= ~0x800000u;
    return std::string::_string(a2 + 96);
  }
  return result;
}

