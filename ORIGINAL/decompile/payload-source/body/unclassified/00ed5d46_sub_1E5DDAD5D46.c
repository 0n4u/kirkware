// RVA 0xed5d46  size 392 B  kind function
// class -
// symbol sub_1E5DDAD5D46  category unclassified
// body is Hex-Rays output, unmodified: 00ed5d46.c
// RVA 0xED5D46  EA 0x1E5DDAD5D46  size 392
// name sub_1E5DDAD5D46
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAD5D46(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r15
  unsigned __int64 v9; // kr00_8
  __int64 v10; // r13
  __int64 v11; // [rsp+8h] [rbp-30h] BYREF
  __int64 v12; // [rsp+10h] [rbp-28h] BYREF
  __int64 v13; // [rsp+18h] [rbp-20h] BYREF
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]
  unsigned __int64 v16; // [rsp+30h] [rbp-8h]
  __int64 v17; // [rsp+40h] [rbp+8h]

  v9 = __getcallerseflags();
  v16 = v9;
  v14 = v6;
  v15 = 183;
  v13 = v7;
  v10 = _InterlockedExchange64(&v13, (__int64)&v13);
  v15 = 15408691;
  v14 = v4;
  v13 = 1235688025;
  v12 = v8;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v14 = v5;
  v13 = v17;
  v12 = v10;
  _InterlockedExchange64(&v12, (__int64)&v14);
  v12 = v15;
  v11 = a4;
  sub_1E5DD9AB581(a1, a2, a3, _InterlockedExchange64(&v11, (__int64)&v13));
}

