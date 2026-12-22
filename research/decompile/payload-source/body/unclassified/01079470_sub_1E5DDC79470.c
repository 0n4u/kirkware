// RVA 0x1079470  size 247 B  kind function
// class -
// symbol sub_1E5DDC79470  category unclassified
// body is Hex-Rays output, unmodified: 01079470.c
// RVA 0x1079470  EA 0x1E5DDC79470  size 247
// name sub_1E5DDC79470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC79470(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // r10
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // [rsp-8h] [rbp-10h] BYREF
  __int64 v13; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v16; // [rsp+18h] [rbp+10h] BYREF
  __int64 v17; // [rsp+20h] [rbp+18h]
  __int64 v18; // [rsp+30h] [rbp+28h]

  LOBYTE(v5) = v5 + 36;
  _InterlockedExchange64(&v13, (__int64)&retaddr);
  vars0 = v17;
  v13 = v17;
  v11 = v17;
  v12 = v7;
  _InterlockedExchange64(&v12, (__int64)&vars0);
  v13 = v5;
  v17 = _InterlockedExchange64(&v13, (__int64)&v13);
  v12 = v8;
  v13 = v9;
  v18 = v11;
  vars0 = v10;
  _InterlockedExchange64(&vars0, (__int64)&v16);
  vars0 = v6;
  _InterlockedExchange64(&vars0, (__int64)&v16);
  vars0 = 3370415;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

