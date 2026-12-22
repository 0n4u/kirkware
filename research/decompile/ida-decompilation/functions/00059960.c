// RVA 0x59960  EA 0x1E5DCC59960  size 74
// name sub_1E5DCC59960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59960(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  _BYTE v7[48]; // [rsp+38h] [rbp-30h] BYREF

  v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v7, a1);
  v6 = sub_1E5DCC56F80(v5, v1, v2, v3);
  sub_1E5DCC06530(a1);
  return v6;
}

