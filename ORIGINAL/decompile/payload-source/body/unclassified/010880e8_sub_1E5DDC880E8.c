// RVA 0x10880e8  size 215 B  kind function
// class -
// symbol sub_1E5DDC880E8  category unclassified
// body is Hex-Rays output, unmodified: 010880e8.c
// RVA 0x10880E8  EA 0x1E5DDC880E8  size 215
// name sub_1E5DDC880E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC880E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // [rsp-8h] [rbp-10h] BYREF
  __int64 v12; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  __int64 v14; // [rsp+18h] [rbp+10h] BYREF
  __int64 v15; // [rsp+30h] [rbp+28h]

  v8 = v12;
  _InterlockedExchange64(&v11, (__int64)&vars0);
  v9 = v14;
  v11 = v8;
  v14 = v8;
  v12 = v6;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v15 = v9;
  vars0 = a4;
  v10 = _InterlockedExchange64(&vars0, (__int64)&v14);
  vars0 = v7;
  _InterlockedExchange64(&vars0, (__int64)&v14);
  sub_1E5DD97D581(a1, a2, a3, v10);
}

