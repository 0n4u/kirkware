// RVA 0x5b570  size 183 B  kind function
// class -
// symbol sub_1E5DCC5B570  category unclassified
// body is Hex-Rays output, unmodified: 0005b570.c
// RVA 0x5B570  EA 0x1E5DCC5B570  size 183
// name sub_1E5DCC5B570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B570(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-48h]
  unsigned int v3; // [rsp+24h] [rbp-44h]
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall *v5)(__int64, _QWORD, _QWORD); // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  v4 = sub_1E5DCC5B0C0(a1);
  if ( !v4 )
    return 0;
  v5 = qword_1E5DD3EA500;
  v2 = (int)qword_1E5DD3EA108(a1, 3);
  v3 = (int)qword_1E5DD3EA108(a1, 2);
  v6 = v5(v4, v3, v2);
  qword_1E5DD3EA3C8(a1, v6);
  return 1;
}

