// RVA 0x5cf00  size 130 B  kind function
// class -
// symbol sub_1E5DCC5CF00  category unclassified
// body is Hex-Rays output, unmodified: 0005cf00.c
// RVA 0x5CF00  EA 0x1E5DCC5CF00  size 130
// name sub_1E5DCC5CF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5CF00(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-48h]
  _QWORD *v4; // [rsp+38h] [rbp-30h]
  _QWORD v5[5]; // [rsp+40h] [rbp-28h] BYREF

  v3 = sub_1E5DCC5B0C0(a1);
  if ( !v3 )
    return 0;
  v2 = qword_1E5DD3EA108(a1, 2);
  v4 = sub_1E5DCC52D50(v5, v3, (int)v2);
  sub_1E5DCC55850(a1, v4);
  return 1;
}

