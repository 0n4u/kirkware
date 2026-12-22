// RVA 0x5158f0  size 159 B  kind function
// class -
// symbol sub_1E5DD1158F0  category unclassified
// body is Hex-Rays output, unmodified: 005158f0.c
// RVA 0x5158F0  EA 0x1E5DD1158F0  size 159
// name sub_1E5DD1158F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1158F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 i; // rbx

  for ( i = a4; i <= a5; ++i )
    sub_1E5DD115700(
      ((-(__int64)(a3 ^ i ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((a3 ^ i ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
    - 1,
      a1,
      (__int64 *)(i + a2),
      0,
      a6);
}

