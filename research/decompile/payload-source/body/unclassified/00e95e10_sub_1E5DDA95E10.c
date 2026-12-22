// RVA 0xe95e10  size 164 B  kind function
// class -
// symbol sub_1E5DDA95E10  category unclassified
// body is Hex-Rays output, unmodified: 00e95e10.c
// RVA 0xE95E10  EA 0x1E5DDA95E10  size 164
// name sub_1E5DDA95E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA95E10(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // [rsp-10h] [rbp-10h] BYREF
  __int64 v9; // [rsp-8h] [rbp-8h]
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  __int64 v11; // [rsp+10h] [rbp+10h] BYREF
  __int64 v12; // [rsp+20h] [rbp+20h]

  v7 = v9;
  _InterlockedExchange64(&v8, (__int64)&vars0);
  v11 = v5;
  v12 = v7;
  v8 = vars0;
  v9 = v6;
  vars0 = v6;
  _InterlockedExchange64(&vars0, (__int64)&v11);
  vars0 = 3336457;
  sub_1E5DD94D2B0(a1, a2, a3, a4);
}

