// RVA 0xef9b50  size 206 B  kind function
// class -
// symbol sub_1E5DDAF9B50  category unclassified
// body is Hex-Rays output, unmodified: 00ef9b50.c
// RVA 0xEF9B50  EA 0x1E5DDAF9B50  size 206
// name sub_1E5DDAF9B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAF9B50(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // [rsp+0h] [rbp-10h] BYREF
  __int64 v12; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  __int64 retaddr; // [rsp+18h] [rbp+8h]
  __int64 v15; // [rsp+20h] [rbp+10h]

  _InterlockedExchange64(&v12, (__int64)&v12);
  vars0 = v6;
  v12 = v15;
  v11 = v7;
  _InterlockedExchange64(&v11, (__int64)&vars0);
  v11 = v12;
  vars0 = v9;
  v12 = a1;
  v10 = _InterlockedExchange64(&v12, (__int64)&v12);
  vars0 = v8;
  retaddr = 3340880;
  sub_1E5DD99D581(v10, a2, a3, a4, a5, a6);
}

