// RVA 0x57c990  size 43 B  kind function
// class -
// symbol sub_1E5DD17C990  category unclassified
// body is Hex-Rays output, unmodified: 0057c990.c
// RVA 0x57C990  EA 0x1E5DD17C990  size 43
// name sub_1E5DD17C990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD17C990(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 84) & 0x80000) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~0x80000u;
    return std::string::_string(a2 + 96);
  }
  return result;
}

