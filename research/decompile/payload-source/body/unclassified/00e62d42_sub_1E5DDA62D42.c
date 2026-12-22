// RVA 0xe62d42  size 348 B  kind function
// class -
// symbol sub_1E5DDA62D42  category unclassified
// body is Hex-Rays output, unmodified: 00e62d42.c
// RVA 0xE62D42  EA 0x1E5DDA62D42  size 348
// name sub_1E5DDA62D42
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA62D42(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // r14
  unsigned __int64 v11; // kr00_8
  __int64 v12; // [rsp+18h] [rbp-28h] BYREF
  __int64 v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+18h]

  v11 = __getcallerseflags();
  v15 = v11;
  v14 = 149;
  v13 = 15632308;
  v12 = v9;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v13 = v7 ^ 0x3FF766DB;
  v16 = v7;
  v15 = v17;
  v14 = v10;
  _InterlockedExchange64(&v14, (__int64)&v16);
  v13 = v6;
  v14 = v8;
  _InterlockedExchange64(&v14, (__int64)&v14);
  sub_1E5DD99D581(a1, a2, a3, a4, a5, a6);
}

