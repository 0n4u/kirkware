// RVA 0x131c0  size 208 B  kind function
// class -
// symbol sub_1E5DCC131C0  category unclassified
// body is Hex-Rays output, unmodified: 000131c0.c
// RVA 0x131C0  EA 0x1E5DCC131C0  size 208
// name sub_1E5DCC131C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC131C0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // r11
  __int64 v8; // r13
  unsigned __int64 v9; // kr00_8
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // r11
  __int64 v14; // [rsp+0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+10h] [rbp-50h] BYREF
  __int64 v17; // [rsp+18h] [rbp-48h] BYREF
  __int64 v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-28h]

  v9 = __readeflags();
  v18 = v9;
  v17 = v8;
  _InterlockedExchange64(&v17, (__int64)&v17);
  v18 = 149;
  v17 = 14944945;
  v16 = 1872698674;
  v15 = a3;
  v10 = _InterlockedExchange64(&v15, (__int64)&v15);
  v17 = v5;
  v16 = 2112029401;
  v15 = a4;
  v11 = _InterlockedExchange64(&v15, (__int64)&v15);
  v17 = a1;
  v16 = v19;
  v15 = v19;
  v14 = v7;
  v12 = _InterlockedExchange64(&v14, (__int64)&v16);
  v15 = v18;
  v14 = v12;
  _InterlockedExchange64(&v14, (__int64)&v14);
  v15 = v6;
  _InterlockedExchange64(&v15, (__int64)&v17);
  return sub_1E5DD999581(a1, a2, v10, v11, a5);
}

