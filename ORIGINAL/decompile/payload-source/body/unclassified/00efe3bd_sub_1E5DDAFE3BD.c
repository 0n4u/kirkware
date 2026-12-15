// RVA 0xefe3bd  size 337 B  kind function
// class -
// symbol sub_1E5DDAFE3BD  category unclassified
// body is Hex-Rays output, unmodified: 00efe3bd.c
// RVA 0xEFE3BD  EA 0x1E5DDAFE3BD  size 337
// name sub_1E5DDAFE3BD
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAFE3BD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // kr00_8
  __int64 v11; // [rsp+10h] [rbp-38h] BYREF
  __int64 v12; // [rsp+18h] [rbp-30h]
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]
  unsigned __int64 v16; // [rsp+38h] [rbp-10h]
  __int64 v17; // [rsp+40h] [rbp-8h]

  v10 = __getcallerseflags();
  v16 = v10;
  v15 = 76;
  v12 = v8;
  v14 = 16064807;
  v13 = v9;
  _InterlockedExchange64(&v13, (__int64)&v13);
  v13 = v7;
  v12 = v17;
  v14 = v17;
  v16 = v6;
  v11 = v17;
  _InterlockedExchange64(&v11, (__int64)&v13);
  sub_1E5DD99D581(a1, a2, a3, a4, a5, a6);
}

