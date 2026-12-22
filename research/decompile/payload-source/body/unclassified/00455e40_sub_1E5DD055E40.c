// RVA 0x455e40  size 114 B  kind function
// class -
// symbol sub_1E5DD055E40  category unclassified
// body is Hex-Rays output, unmodified: 00455e40.c
// RVA 0x455E40  EA 0x1E5DD055E40  size 114
// name sub_1E5DD055E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055E40(__int64 a1, __int64 a2)
{
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  sub_1E5DD05CD40(a1, v5);
  sub_1E5DD05CDE0(a1 + 104, v5, 32);
  sub_1E5DD05CD40(a1 + 104, a2);
  sub_1E5DD05D0D0(v5, 32);
  return 0;
}

