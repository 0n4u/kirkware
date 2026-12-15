// RVA 0x348fe0  size 256 B  kind function
// class -
// symbol ResolveNetvarOffset  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00348fe0.c
// RVA 0x348FE0  EA 0x1E5DCF48FE0  size 256
// name ResolveNetvarOffset
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ResolveNetvarOffset(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int64 v8; // kr00_8
  __int64 v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v14; // [rsp+8h] [rbp-60h] BYREF
  __int64 v15; // [rsp+10h] [rbp-58h]
  __int64 v16; // [rsp+18h] [rbp-50h] BYREF
  __int64 v17; // [rsp+20h] [rbp-48h]
  unsigned __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-8h]

  v20 = v7;
  v8 = __readeflags();
  v18 = v8;
  v15 = v5;
  v17 = 149;
  v16 = a4;
  v9 = _InterlockedExchange64(&v16, (__int64)&v16);
  v17 = 17474660;
  v15 = v4;
  v16 = v4;
  v14 = a3;
  _InterlockedExchange64(&v14, (__int64)&v14);
  v10 = v19;
  v15 = v18;
  v11 = v18;
  v14 = a2;
  v12 = _InterlockedExchange64(&v14, (__int64)&v14);
  v18 = v10;
  v14 = v11;
  v19 = v11;
  v15 = v16;
  v16 = v6;
  _InterlockedExchange64(&v16, (__int64)&v18);
  return sub_1E5DD97D581(a1, v12, a3, v9);
}

