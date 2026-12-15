// RVA 0x10b9dc0  size 171 B  kind function
// class -
// symbol sub_1E5DDCB9DC0  category unclassified
// body is Hex-Rays output, unmodified: 010b9dc0.c
// RVA 0x10B9DC0  EA 0x1E5DDCB9DC0  size 171
// name sub_1E5DDCB9DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDCB9DC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v10; // [rsp+18h] [rbp+10h] BYREF
  __int64 v11; // [rsp+28h] [rbp+20h]

  v6 = vars0;
  _InterlockedExchange64(&v7, (__int64)&retaddr);
  v10 = v4;
  v11 = v6;
  v7 = vars0;
  vars0 = v5;
  _InterlockedExchange64(&vars0, (__int64)&v10);
  vars0 = 3444724;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

