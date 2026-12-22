// RVA 0xefba52  size 365 B  kind function
// class -
// symbol sub_1E5DDAFBA52  category unclassified
// body is Hex-Rays output, unmodified: 00efba52.c
// RVA 0xEFBA52  EA 0x1E5DDAFBA52  size 365
// name sub_1E5DDAFBA52
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAFBA52(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // kr00_8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  __int64 v15; // [rsp+0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+8h] [rbp-30h] BYREF
  __int64 v17; // [rsp+10h] [rbp-28h] BYREF
  __int64 v18; // [rsp+18h] [rbp-20h]
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-10h] BYREF
  __int64 v21; // [rsp+30h] [rbp-8h]
  __int64 retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF
  __int64 v24; // [rsp+48h] [rbp+10h]
  __int64 v25; // [rsp+58h] [rbp+20h]

  v10 = __getcallerseflags();
  v21 = v10;
  v20 = 90;
  v19 = a1;
  v18 = a1 + 2112434444;
  v17 = a4;
  v11 = _InterlockedExchange64(&v17, (__int64)&v19);
  v18 = 16043187;
  v17 = v6;
  v16 = 1326394986;
  v15 = v6;
  _InterlockedExchange64(&v15, (__int64)&v15);
  v17 = v7;
  v15 = v21;
  v12 = v21;
  v13 = v19;
  v16 = v9;
  _InterlockedExchange64(&v16, (__int64)&v16);
  v24 = v12;
  v25 = v13;
  v21 = retaddr;
  v20 = retaddr;
  _InterlockedExchange64((volatile __int64 *)&v20, (__int64)&retaddr);
  v21 = v8;
  v14 = v8 ^ (unsigned __int64)&v23;
  v21 ^= v14;
  v20 = v21 ^ v14;
  _InterlockedExchange64((volatile __int64 *)&v20, (__int64)&v20);
  retaddr = 3340880;
  sub_1E5DD99D581(a1, a2, a3, v11, a5, a6);
}

