// RVA 0xd79a85  size 25 B  kind function
// class -
// symbol sub_1E5DD979A85  category unclassified
// body is Hex-Rays output, unmodified: 00d79a85.c
// RVA 0xD79A85  EA 0x1E5DD979A85  size 25
// name sub_1E5DD979A85
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD979A85(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // [rsp-8h] [rbp-18h]
  __int64 v7; // [rsp+0h] [rbp-10h] BYREF

  v7 = v6;
  v7 = *(_QWORD *)(v6 + 141);
  v7 += 2113632926;
  *(_QWORD *)(v4 - 1270168841) -= v7 - 2113632926;
  v7 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD9793B7)(
           a1,
           a2,
           a3,
           _InterlockedExchange64(&v7, (__int64)&v7));
}

