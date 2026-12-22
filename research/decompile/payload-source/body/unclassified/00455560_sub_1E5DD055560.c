// RVA 0x455560  size 123 B  kind function
// class -
// symbol sub_1E5DD055560  category unclassified
// body is Hex-Rays output, unmodified: 00455560.c
// RVA 0x455560  EA 0x1E5DD055560  size 123
// name sub_1E5DD055560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055560(__int64 a1, __int64 a2)
{
  _BYTE v5[64]; // [rsp+20h] [rbp-58h] BYREF

  sub_1E5DD05BB50(a1, v5);
  sub_1E5DD05BC10(a1 + 208, v5, 64);
  sub_1E5DD05BB50(a1 + 208, a2);
  sub_1E5DD05D0D0(v5, 64);
  return 0;
}

