// RVA 0x5c070  size 98 B  kind function
// class -
// symbol sub_1E5DCC5C070  category unclassified
// body is Hex-Rays output, unmodified: 0005c070.c
// RVA 0x5C070  EA 0x1E5DCC5C070  size 98
// name sub_1E5DCC5C070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5C070(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h]
  double (__fastcall *v3)(__int64); // [rsp+30h] [rbp-18h]

  v2 = sub_1E5DCC5B0C0(a1);
  if ( v2 )
  {
    v3 = qword_1E5DD3EA590;
    qword_1E5DD3EA108(a1, 2);
    v3(v2);
  }
  return 0;
}

