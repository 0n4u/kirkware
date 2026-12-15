// RVA 0xc1ad24  size 55 B  kind function
// class -
// symbol sub_1E5DD81AD24  category unclassified
// body is Hex-Rays output, unmodified: 00c1ad24.c
// RVA 0xC1AD24  EA 0x1E5DD81AD24  size 55
// name sub_1E5DD81AD24
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD81AD24()
{
  __int64 v0; // rbp
  __int64 v1; // r10
  __int64 result; // rax
  __int64 v3; // [rsp-18h] [rbp-20h] BYREF
  __int64 v4; // [rsp-10h] [rbp-18h]
  unsigned __int64 v5[2]; // [rsp-8h] [rbp-10h] BYREF

  v0 = v4;
  v3 = v1;
  _InterlockedExchange64(&v3, (__int64)v5);
  v3 = v0;
  _InterlockedExchange64(&v3, (__int64)v5);
  result = v4;
  __writeeflags(v5[0]);
  __writeeflags(v5[1]);
  return result;
}

