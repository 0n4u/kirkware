// RVA 0xe5f269  size 1063 B  kind function
// class -
// symbol sub_1E5DDA5F269  category unclassified
// body is Hex-Rays output, unmodified: 00e5f269.c
// RVA 0xE5F269  EA 0x1E5DDA5F269  size 1063
// name sub_1E5DDA5F269
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA5F269(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // r11
  __int64 v9; // r15
  __int64 *v10; // [rsp+0h] [rbp-18h] BYREF
  __int64 v11; // [rsp+8h] [rbp-10h] BYREF
  __int64 v12; // [rsp+10h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  __int64 v14; // [rsp+20h] [rbp+8h]
  __int64 v15; // [rsp+38h] [rbp+20h]

  __asm { int     6Ah; DECnet DOS LOCAL AREA TRANSPORT - }
  v11 = v7;
  v12 = v6;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v12 = v15;
  v11 = v7;
  v10 = &v11;
  _InterlockedExchange64(&v11, (__int64)&retaddr);
  v11 = v14;
  v10 = (__int64 *)v9;
  _InterlockedExchange64((volatile __int64 *)&v10, (__int64)&v12);
  v10 = (__int64 *)v15;
  _InterlockedExchange64((volatile __int64 *)&v10, (__int64)&v12);
  v11 = v8;
  v10 = &v11;
  _InterlockedExchange64(&v11, (__int64)&retaddr);
  sub_1E5DD97D581(a1, a2, a3, a4);
}

