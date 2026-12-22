// RVA 0x99fe0  size 141 B  kind function
// class -
// symbol sub_1E5DCC99FE0  category unclassified
// body is Hex-Rays output, unmodified: 00099fe0.c
// RVA 0x99FE0  EA 0x1E5DCC99FE0  size 141
// name sub_1E5DCC99FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC99FE0(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-48h]
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall *v4)(__int64, _QWORD); // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 120);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 984LL);
  v2 = (int)qword_1E5DD3EA108(a1, 1);
  v5 = v4(v3, v2);
  qword_1E5DD3EA3C8(a1, v5);
  return 1;
}

