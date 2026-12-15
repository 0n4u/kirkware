// RVA 0x3010c0  size 112 B  kind method
// class RenderViewHook  vtable slot 0
// symbol RenderViewHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 003010c0.c
// RVA 0x3010C0  EA 0x1E5DCF010C0  size 112
// name RenderViewHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall RenderViewHook::vfunc0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r10
  __int64 v7; // r12
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rbx
  __int64 v11; // [rsp+0h] [rbp-58h] BYREF
  __int64 v12; // [rsp+8h] [rbp-50h] BYREF
  __int64 v13; // [rsp+10h] [rbp-48h] BYREF
  __int64 v14; // [rsp+18h] [rbp-40h] BYREF
  __int64 v15; // [rsp+20h] [rbp-38h]
  unsigned __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]

  v8 = __readeflags();
  v16 = v8;
  v15 = 149;
  v12 = v7;
  v14 = 15312886;
  v13 = v6;
  _InterlockedExchange64(&v13, (__int64)&v13);
  v14 = v4;
  v13 = a1;
  v9 = v15;
  v12 = v17;
  v15 = v17;
  v11 = v9;
  v18 = _InterlockedExchange64(&v11, (__int64)&v11);
  v13 = v14;
  v12 = v5;
  _InterlockedExchange64(&v12, (__int64)&v14);
  return sub_1E5DD97D581(a1, a2, a3, a4);
}

