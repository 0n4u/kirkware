// RVA 0xc2227b  size 407 B  kind function
// class -
// symbol sub_1E5DD82227B  category unclassified
// body is Hex-Rays output, unmodified: 00c2227b.c
// RVA 0xC2227B  EA 0x1E5DD82227B  size 407
// name sub_1E5DD82227B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD82227B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // kr00_8
  __int64 v11; // r11
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v16; // [rsp+8h] [rbp-30h] BYREF
  __int64 v17; // [rsp+10h] [rbp-28h] BYREF
  __int64 v18; // [rsp+18h] [rbp-20h] BYREF
  __int64 v19; // [rsp+20h] [rbp-18h]
  __int64 v20; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-8h]
  __int64 v22; // [rsp+40h] [rbp+8h]

  v10 = __readeflags();
  v21 = v10;
  v19 = a1;
  v20 = 183;
  v18 = v7;
  _InterlockedExchange64(&v18, (__int64)&v20);
  v18 = 14524182;
  v17 = v8;
  _InterlockedExchange64(&v17, (__int64)&v17);
  v16 = v4;
  v17 = (__int64)&v17;
  v18 = v9;
  v11 = _InterlockedExchange64(&v18, (__int64)&v18);
  v19 = v5;
  v18 = v22;
  v17 = v22;
  v16 = v11;
  _InterlockedExchange64(&v16, (__int64)&v18);
  v17 = v20;
  v12 = v20;
  v16 = a3;
  v13 = _InterlockedExchange64(&v16, (__int64)&v18);
  v19 = v22;
  v21 = v12;
  v16 = a1;
  v14 = _InterlockedExchange64(&v16, (__int64)&v18);
  v16 = v6;
  _InterlockedExchange64(&v16, (__int64)&v18);
  return sub_1E5DD99B581(v14, a2, v13, a4 + 66);
}

