// RVA 0xd81fdb  size 374 B  kind function
// class -
// symbol sub_1E5DD981FDB  category unclassified
// body is Hex-Rays output, unmodified: 00d81fdb.c
// RVA 0xD81FDB  EA 0x1E5DD981FDB  size 374
// name sub_1E5DD981FDB
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD981FDB(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r13
  _QWORD v10[2]; // [rsp+8h] [rbp-30h] BYREF
  __int64 v11; // [rsp+18h] [rbp-20h] BYREF
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF
  __int64 v14; // [rsp+30h] [rbp-8h]
  __int64 v15; // [rsp+50h] [rbp+18h]

  __getcallerseflags();
  v11 = 149;
  v10[1] = 14596138;
  v10[0] = v10;
  v14 = v5;
  v13 = 2146408446;
  v12 = v7;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v14 = v6;
  v13 = v15;
  v12 = v15;
  v11 = v6;
  _InterlockedExchange64(&v11, (__int64)&v13);
  v12 = v8;
  _InterlockedExchange64(&v12, (__int64)&v12);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD997581)(a1, a2, a3, a4);
}

