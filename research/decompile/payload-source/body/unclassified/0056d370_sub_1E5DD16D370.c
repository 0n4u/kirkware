// RVA 0x56d370  size 44 B  kind function
// class -
// symbol sub_1E5DD16D370  category unclassified
// body is Hex-Rays output, unmodified: 0056d370.c
// RVA 0x56D370  EA 0x1E5DD16D370  size 44
// name sub_1E5DD16D370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD16D370(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 272) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 272) &= ~0x10u;
    return std::string::_string(a2 + 112);
  }
  return result;
}

