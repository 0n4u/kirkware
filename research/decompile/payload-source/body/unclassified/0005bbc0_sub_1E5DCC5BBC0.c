// RVA 0x5bbc0  size 127 B  kind function
// class -
// symbol sub_1E5DCC5BBC0  category unclassified
// body is Hex-Rays output, unmodified: 0005bbc0.c
// RVA 0x5BBC0  EA 0x1E5DCC5BBC0  size 127
// name sub_1E5DCC5BBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5BBC0(__int64 a1)
{
  double v2; // xmm0_8
  unsigned int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 (__fastcall *v5)(__int64, _QWORD); // [rsp+30h] [rbp-18h]
  void (__fastcall *v6)(__int64, _QWORD); // [rsp+38h] [rbp-10h]

  v4 = sub_1E5DCC5B0C0(a1);
  if ( !v4 )
    return 0;
  v6 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA598;
  v5 = qword_1E5DD3EA338;
  v2 = qword_1E5DD3EA108(a1, 2);
  v3 = v5(v4, (unsigned int)(int)v2);
  v6(a1, v3);
  return 1;
}

