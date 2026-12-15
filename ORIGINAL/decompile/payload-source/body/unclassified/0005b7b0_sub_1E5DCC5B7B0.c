// RVA 0x5b7b0  size 165 B  kind function
// class -
// symbol sub_1E5DCC5B7B0  category unclassified
// body is Hex-Rays output, unmodified: 0005b7b0.c
// RVA 0x5B7B0  EA 0x1E5DCC5B7B0  size 165
// name sub_1E5DCC5B7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B7B0(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int64 (__fastcall *v4)(__int64, _QWORD); // [rsp+30h] [rbp-18h]
  double (__fastcall *v5)(__int64); // [rsp+38h] [rbp-10h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( !v3 )
    return 0;
  v5 = qword_1E5DD3EA590;
  v4 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA438;
  v2 = qword_1E5DD3EA108(a1, 2);
  v4(v3, (unsigned int)(int)v2);
  v5(a1);
  return 1;
}

