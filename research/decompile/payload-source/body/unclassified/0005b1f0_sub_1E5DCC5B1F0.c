// RVA 0x5b1f0  size 102 B  kind function
// class -
// symbol sub_1E5DCC5B1F0  category unclassified
// body is Hex-Rays output, unmodified: 0005b1f0.c
// RVA 0x5B1F0  EA 0x1E5DCC5B1F0  size 102
// name sub_1E5DCC5B1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B1F0(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( !v3 )
    return 0;
  v2 = qword_1E5DD3EA108(a1, 2);
  sub_1E5DCC58410(v3, a1, (int)v2, 0);
  return 1;
}

