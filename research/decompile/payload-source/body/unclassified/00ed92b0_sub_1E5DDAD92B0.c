// RVA 0xed92b0  size 208 B  kind function
// class -
// symbol sub_1E5DDAD92B0  category unclassified
// body is Hex-Rays output, unmodified: 00ed92b0.c
// RVA 0xED92B0  EA 0x1E5DDAD92B0  size 208
// name sub_1E5DDAD92B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAD92B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v13; // [rsp+18h] [rbp+10h] BYREF
  __int64 v14; // [rsp+20h] [rbp+18h]
  __int64 v15; // [rsp+28h] [rbp+20h]

  v7 = (unsigned int)vars0;
  _InterlockedExchange64(&v10, (__int64)&retaddr);
  vars0 = v14;
  v8 = v14;
  v10 = v6;
  _InterlockedExchange64(&v10, (__int64)&retaddr);
  v13 = v7;
  v15 = v8;
  v10 = vars0;
  vars0 = a2;
  v9 = _InterlockedExchange64(&vars0, (__int64)&v13);
  vars0 = 3334320;
  sub_1E5DD99D581(a1, v9, a3, a4, a5, a6);
}

