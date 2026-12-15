// RVA 0xb8fe0  size 80 B  kind function
// class -
// symbol sub_1E5DCCB8FE0  category unclassified
// body is Hex-Rays output, unmodified: 000b8fe0.c
// RVA 0xB8FE0  EA 0x1E5DCCB8FE0  size 80
// name sub_1E5DCCB8FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8FE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // r14
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12; // [rsp+8h] [rbp-88h] BYREF
  __int64 v13; // [rsp+10h] [rbp-80h]
  __int64 v14; // [rsp+18h] [rbp-78h] BYREF
  __int64 v15; // [rsp+20h] [rbp-70h]
  __int64 v16; // [rsp+28h] [rbp-68h]
  unsigned __int64 v17; // [rsp+30h] [rbp-60h]
  __int64 v18; // [rsp+38h] [rbp-58h]

  v8 = __readeflags();
  v17 = v8;
  v16 = 149;
  v15 = 14886861;
  v13 = v4;
  v14 = v4;
  v12 = v7;
  _InterlockedExchange64(&v12, (__int64)&v12);
  v14 = v5;
  v9 = v18;
  v13 = v16;
  v10 = v16;
  v12 = v6;
  _InterlockedExchange64(&v12, (__int64)&v14);
  v15 = v9;
  v17 = v10;
  v12 = a4;
  return sub_1E5DD97D581(a1, a2, a3, _InterlockedExchange64(&v12, (__int64)&v14));
}

