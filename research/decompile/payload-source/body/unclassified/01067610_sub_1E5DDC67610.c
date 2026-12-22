// RVA 0x1067610  size 218 B  kind function
// class -
// symbol sub_1E5DDC67610  category unclassified
// body is Hex-Rays output, unmodified: 01067610.c
// RVA 0x1067610  EA 0x1E5DDC67610  size 218
// name sub_1E5DDC67610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC67610(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // [rsp-10h] [rbp-18h] BYREF
  __int64 v9; // [rsp-8h] [rbp-10h] BYREF
  __int64 v10; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  __int64 v12; // [rsp+18h] [rbp+10h]

  _InterlockedExchange64(&v9, (__int64)&vars0);
  v10 = v12;
  v9 = v12;
  v8 = v5;
  _InterlockedExchange64(&v8, (__int64)&v10);
  v9 = 2137184248;
  v8 = v6;
  _InterlockedExchange64(&v8, (__int64)&v8);
  v10 = vars0;
  v9 = a1;
  v7 = _InterlockedExchange64(&v9, (__int64)&vars0);
  vars0 = 3370415;
  sub_1E5DD97D581(v7, a2, a3, a4);
}

