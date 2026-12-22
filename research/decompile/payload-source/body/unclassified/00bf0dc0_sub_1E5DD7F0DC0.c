// RVA 0xbf0dc0  size 354 B  kind function
// class -
// symbol sub_1E5DD7F0DC0  category unclassified
// body is Hex-Rays output, unmodified: 00bf0dc0.c
// RVA 0xBF0DC0  EA 0x1E5DD7F0DC0  size 354
// name sub_1E5DD7F0DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD7F0DC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // r15
  unsigned __int64 v12; // kr00_8
  __int64 v14[2]; // [rsp+18h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  unsigned __int64 v17; // [rsp+38h] [rbp-20h]
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF
  __int64 v19; // [rsp+48h] [rbp-10h] BYREF
  __int64 v20; // [rsp+50h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v22; // [rsp+78h] [rbp+20h]

  v12 = __getcallerseflags();
  v17 = v12;
  v16 = 90;
  v15 = 14916669;
  v14[1] = v7;
  v14[0] = v10;
  _InterlockedExchange64(v14, (__int64)v14);
  v20 = v22;
  v19 = v9;
  v15 = _InterlockedExchange64(&v19, (__int64)&retaddr);
  v20 = v22;
  v17 = v8;
  v16 = v8;
  v18 = v11;
  _InterlockedExchange64(&v18, (__int64)&v20);
  return sub_1E5DD970B6B(a1, a2, a3, a4);
}

