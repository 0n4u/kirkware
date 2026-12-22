// RVA 0x6bb70  size 82 B  kind function
// class -
// symbol sub_1E5DCC6BB70  category unclassified
// body is Hex-Rays output, unmodified: 0006bb70.c
// RVA 0x6BB70  EA 0x1E5DCC6BB70  size 82
// name sub_1E5DCC6BB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC6BB70()
{
  __int64 v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]
  __int64 v3; // [rsp+30h] [rbp-18h]
  __int64 v4; // [rsp+38h] [rbp-10h]

  v3 = 9;
  v4 = 15;
  v1 = *(_QWORD *)"coroutine";
  v2 = (unsigned __int8)aCoroutine[8];
  BYTE1(v2) = 0;
  return sub_1E5DCC599F0((__int64)&v1, (__int64)sub_1E5DCC6B910);
}

