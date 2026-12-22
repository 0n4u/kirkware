// RVA 0x45f9f0  size 105 B  kind function
// class -
// symbol sub_1E5DD05F9F0  category unclassified
// body is Hex-Rays output, unmodified: 0045f9f0.c
// RVA 0x45F9F0  EA 0x1E5DD05F9F0  size 105
// name sub_1E5DD05F9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F9F0(__int64 a1, __int64 a2)
{
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  sub_1E5DD05A550((__int64)v5, 32);
  LODWORD(a1) = sub_1E5DD05FA60(a1, a2, v5);
  sub_1E5DD05D0D0(v5, 0x20u);
  return (unsigned int)a1;
}

