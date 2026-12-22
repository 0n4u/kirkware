// RVA 0xda1e72  size 364 B  kind function
// class -
// symbol sub_1E5DD9A1E72  category unclassified
// body is Hex-Rays output, unmodified: 00da1e72.c
// RVA 0xDA1E72  EA 0x1E5DD9A1E72  size 364
// name sub_1E5DD9A1E72
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD9A1E72(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r13
  unsigned __int64 v13; // kr00_8
  __int64 v14; // rbx
  __int64 v16; // [rsp+10h] [rbp-30h] BYREF
  __int64 v17; // [rsp+18h] [rbp-28h] BYREF
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]
  unsigned __int64 v21; // [rsp+38h] [rbp-8h]
  __int64 retaddr; // [rsp+40h] [rbp+0h]

  v13 = __getcallerseflags();
  v21 = v13;
  v20 = 90;
  v19 = 14731696;
  v18 = 1610561252;
  v17 = v12;
  _InterlockedExchange64(&v17, (__int64)&v17);
  v19 = v10;
  v18 = v11;
  v17 = v20;
  v16 = v20;
  v14 = _InterlockedExchange64(&v16, (__int64)&v18);
  v19 = retaddr;
  v21 = v14;
  v16 = v17;
  v17 = a1;
  return sub_1E5DD9A3581(_InterlockedExchange64(&v17, (__int64)&v19), a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

