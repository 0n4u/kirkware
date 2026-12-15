// RVA 0x1062298  size 201 B  kind function
// class -
// symbol sub_1E5DDC62298  category unclassified
// body is Hex-Rays output, unmodified: 01062298.c
// RVA 0x1062298  EA 0x1E5DDC62298  size 201
// name sub_1E5DDC62298
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC62298(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp-8h] [rbp-10h] BYREF
  __int64 v12; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  __int64 retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v15; // [rsp+18h] [rbp+10h] BYREF
  __int64 v16; // [rsp+30h] [rbp+28h]

  v9 = (unsigned int)v12;
  _InterlockedExchange64(&v11, (__int64)&vars0);
  v11 = v6;
  v15 = v6;
  v12 = a1;
  v10 = _InterlockedExchange64(&v12, (__int64)&v12);
  v16 = v9;
  vars0 = retaddr;
  v12 = v7;
  _InterlockedExchange64(&v12, (__int64)&retaddr);
  vars0 = v8;
  _InterlockedExchange64(&vars0, (__int64)&v15);
  sub_1E5DD97D581(v10, a2, a3, a4);
}

