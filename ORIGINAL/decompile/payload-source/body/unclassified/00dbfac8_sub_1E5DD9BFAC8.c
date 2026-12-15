// RVA 0xdbfac8  size 292 B  kind function
// class -
// symbol sub_1E5DD9BFAC8  category unclassified
// body is Hex-Rays output, unmodified: 00dbfac8.c
// RVA 0xDBFAC8  EA 0x1E5DD9BFAC8  size 292
// name sub_1E5DD9BFAC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9BFAC8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r11
  __int64 v10; // r14
  __int64 v11; // [rsp+18h] [rbp-20h] BYREF
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-10h] BYREF
  __int64 v14; // [rsp+30h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+38h] [rbp+0h]
  __int64 retaddr; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v17; // [rsp+50h] [rbp+18h]

  LODWORD(vars0) = 14944981;
  _InterlockedExchange64(&v14, (__int64)&v14);
  vars0 = v5;
  v14 = v6;
  v13 = v17;
  v12 = v7;
  _InterlockedExchange64(&v12, (__int64)&v14);
  v12 = vars0;
  v11 = v9;
  _InterlockedExchange64(&v11, (__int64)&v13);
  v14 = v8;
  v13 = &v14;
  _InterlockedExchange64(&v14, (__int64)&retaddr);
  vars0 = retaddr;
  v14 = v10;
  _InterlockedExchange64(&v14, (__int64)&retaddr);
  vars0 = 78287;
  sub_1E5DD999581(a1, a2, a3, a4, a5);
}

