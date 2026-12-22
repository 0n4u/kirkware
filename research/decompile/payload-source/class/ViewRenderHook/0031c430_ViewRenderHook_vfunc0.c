// RVA 0x31c430  size 112 B  kind method
// class ViewRenderHook  vtable slot 0
// symbol ViewRenderHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031c430.c
// RVA 0x31C430  EA 0x1E5DCF1C430  size 112
// name ViewRenderHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ViewRenderHook::vfunc0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r10
  __int64 v7; // r12
  __int64 v8; // r14
  unsigned __int64 v9; // kr00_8
  __int64 v10; // r14
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+8h] [rbp-68h] BYREF
  unsigned __int64 v15; // [rsp+10h] [rbp-60h]
  _QWORD v16[2]; // [rsp+18h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  unsigned __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  unsigned __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+70h] [rbp+0h]

  v9 = __readeflags();
  v20 = v9;
  v19 = 149;
  v18 = 15420770;
  v17 = v4;
  v16[1] = a1;
  v16[0] = v9;
  v15 = v9;
  v14 = v6;
  _InterlockedExchange64(&v14, (__int64)v16);
  v15 = v17;
  v14 = v5;
  _InterlockedExchange64(&v14, (__int64)v16);
  v14 = v8;
  v10 = _InterlockedExchange64(&v14, (__int64)&v14);
  v22 = v9;
  v20 = v21;
  v19 = v21;
  v21 = a4;
  v11 = a4 ^ (unsigned __int64)&v22;
  v21 ^= v11;
  v12 = v21 ^ v11;
  v23[1] = v10;
  v23[0] = v7;
  _InterlockedExchange64(v23, (__int64)v23);
  retaddr = 3261503;
  return sub_1E5DD98B581(a1, a2, a3, v12);
}

