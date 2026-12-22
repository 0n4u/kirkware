// RVA 0xe745e4  size 27 B  kind function
// class -
// symbol sub_1E5DDA745E4  category unclassified
// body is Hex-Rays output, unmodified: 00e745e4.c
// RVA 0xE745E4  EA 0x1E5DDA745E4  size 27
// name sub_1E5DDA745E4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA745E4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r10
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // [rsp+8h] [rbp-28h] BYREF
  __int64 v22; // [rsp+10h] [rbp-20h] BYREF
  __int64 v23; // [rsp+18h] [rbp-18h] BYREF
  __int64 v24; // [rsp+20h] [rbp-10h] BYREF
  __int64 v25; // [rsp+28h] [rbp-8h] BYREF
  __int64 v26; // [rsp+38h] [rbp+8h] BYREF
  __int64 v27; // [rsp+40h] [rbp+10h]
  __int64 v28; // [rsp+50h] [rbp+20h]

  MEMORY[0x95477C58A0BA3360] = v10;
  v23 = -705269730;
  *v11 = __ROL4__(*v11, 1);
  LODWORD(v10) = __indword(a2);
  v16 = a1 - 1;
  if ( !v16 )
    JUMPOUT(0x1E5DDA745FFLL);
  v24 = v12;
  v23 = a3;
  v17 = _InterlockedExchange64(&v23, (__int64)&v23);
  v24 = v10;
  v23 = 1605813809;
  v22 = v14;
  v18 = _InterlockedExchange64(&v22, (__int64)&v22);
  v24 = (__int64)v11;
  v23 = v27;
  v22 = v27;
  v19 = _InterlockedExchange64(&v22, (__int64)&v24);
  v22 = v25;
  v20 = v25;
  v21 = v15;
  _InterlockedExchange64(&v21, (__int64)&v23);
  v27 = v19;
  v24 = v20 + 1604487822;
  v28 = v20;
  v25 = v13;
  _InterlockedExchange64(&v25, (__int64)&v26);
  v24 = v25;
  v23 = v18;
  _InterlockedExchange64(&v23, (__int64)&v25);
  sub_1E5DD9A3581(v16, a2, v17, a4, a5, a6, a7, a8, a9, a10);
}

