// RVA 0xca20  size 55 B  kind function
// class -
// symbol sub_1E5DCC0CA20  category unknown
// body is Hex-Rays output, unmodified: 0000ca20.c
// RVA 0xCA20  EA 0x1E5DCC0CA20  size 55
// name sub_1E5DCC0CA20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0CA20(__int64 a1, __int64 a2)
{
  __int64 v3; // r8

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  std::string::string(a1, a2);
  return a1;
}

