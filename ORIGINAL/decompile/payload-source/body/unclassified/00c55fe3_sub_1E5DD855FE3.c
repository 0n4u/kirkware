// RVA 0xc55fe3  size 363 B  kind function
// class -
// symbol sub_1E5DD855FE3  category unclassified
// body is Hex-Rays output, unmodified: 00c55fe3.c
// RVA 0xC55FE3  EA 0x1E5DD855FE3  size 363
// name sub_1E5DD855FE3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD855FE3(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r10
  unsigned __int64 v6; // kr00_8
  __int64 v7; // r8
  __int64 v9; // [rsp+8h] [rbp-50h] BYREF
  __int64 v10; // [rsp+10h] [rbp-48h]
  _QWORD v11[2]; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  unsigned __int64 v15; // [rsp+40h] [rbp-18h]

  v6 = __getcallerseflags();
  v15 = v6;
  v14 = 149;
  v13 = 14190557;
  v12 = v3;
  v11[1] = v4;
  v11[0] = 14190557;
  v10 = 14190557;
  v9 = a3;
  v7 = _InterlockedExchange64(&v9, (__int64)v11);
  v12 = v6;
  v14 = 14190557;
  v10 = v11[0];
  v9 = v5;
  _InterlockedExchange64(&v9, (__int64)v11);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))sub_1E5DD997581)(a1, a2, v7);
}

