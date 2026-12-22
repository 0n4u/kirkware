// RVA 0x57db30  size 41 B  kind function
// class -
// symbol sub_1E5DD17DB30  category unclassified
// body is Hex-Rays output, unmodified: 0057db30.c
// RVA 0x57DB30  EA 0x1E5DD17DB30  size 41
// name sub_1E5DD17DB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD17DB30(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::string::_string(*(_QWORD *)(a2 + 432));
  }
  return result;
}

