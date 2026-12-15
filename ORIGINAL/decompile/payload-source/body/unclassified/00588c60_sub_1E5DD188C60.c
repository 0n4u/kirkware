// RVA 0x588c60  size 41 B  kind function
// class -
// symbol sub_1E5DD188C60  category unclassified
// body is Hex-Rays output, unmodified: 00588c60.c
// RVA 0x588C60  EA 0x1E5DD188C60  size 41
// name sub_1E5DD188C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD188C60(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    return std::string::_string(a2 + 432);
  }
  return result;
}

