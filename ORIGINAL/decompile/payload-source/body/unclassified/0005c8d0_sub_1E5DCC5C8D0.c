// RVA 0x5c8d0  size 119 B  kind function
// class -
// symbol sub_1E5DCC5C8D0  category unclassified
// body is Hex-Rays output, unmodified: 0005c8d0.c
// RVA 0x5C8D0  EA 0x1E5DCC5C8D0  size 119
// name sub_1E5DCC5C8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5C8D0(__int64 a1)
{
  double v2; // xmm0_8
  bool v3; // al
  __int64 v4; // [rsp+20h] [rbp-28h]
  void (__fastcall *v5)(__int64, bool); // [rsp+30h] [rbp-18h]

  v4 = sub_1E5DCC5B0C0(a1);
  if ( !v4 )
    return 0;
  v5 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v2 = qword_1E5DD3EA108(a1, 2);
  v3 = sub_1E5DCC55C50(v4, (int)v2);
  v5(a1, v3);
  return 1;
}

