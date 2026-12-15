// RVA 0xc1b01f  size 401 B  kind function
// class -
// symbol sub_1E5DD81B01F  category unclassified
// body is Hex-Rays output, unmodified: 00c1b01f.c
// RVA 0xC1B01F  EA 0x1E5DD81B01F  size 401
// name sub_1E5DD81B01F
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD81B01F(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned __int64 v10; // kr00_8
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 v14[3]; // [rsp+10h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  __int64 v18; // [rsp+40h] [rbp-8h] BYREF
  __int64 v19; // [rsp+50h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+20h]

  v10 = __getcallerseflags();
  v16 = (__int64 *)v10;
  v15 = 178;
  v14[2] = 14198408;
  v14[1] = v6;
  v14[0] = v9;
  v11 = _InterlockedExchange64(v14, (__int64)v14);
  v18 = v20;
  v17 = v20;
  v16 = (__int64 *)a3;
  v12 = _InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
  v17 = v19;
  v16 = &v18;
  v15 = v11;
  _InterlockedExchange64(&v15, (__int64)&v15);
  v15 = v8;
  v17 = v18;
  v16 = (__int64 *)v7;
  _InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
  return sub_1E5DD97D581(a1, a2, v12, a4);
}

