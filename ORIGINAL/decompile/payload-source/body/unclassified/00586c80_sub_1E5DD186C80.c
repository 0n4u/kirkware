// RVA 0x586c80  size 44 B  kind function
// class -
// symbol sub_1E5DD186C80  category unclassified
// body is Hex-Rays output, unmodified: 00586c80.c
// RVA 0x586C80  EA 0x1E5DD186C80  size 44
// name sub_1E5DD186C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD186C80(__int64 a1, __int64 a2)
{
  double result; // xmm0_8

  if ( (*(_DWORD *)(a2 + 208) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 208) &= ~1u;
    return std::string::_string(a2 + 96);
  }
  return result;
}

