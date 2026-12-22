// RVA 0x3cfd50  size 42 B  kind function
// class -
// symbol sub_1E5DCFCFD50  category unclassified
// body is Hex-Rays output, unmodified: 003cfd50.c
// RVA 0x3CFD50  EA 0x1E5DCFCFD50  size 42
// name sub_1E5DCFCFD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCFD50(unsigned int a1)
{
  if ( a1 > 0x7F )
    return 0;
  else
    return byte_1E5DD1ACFC0[(unsigned __int64)a1 >> 3] & (unsigned int)(1 << (a1 & 7));
}

