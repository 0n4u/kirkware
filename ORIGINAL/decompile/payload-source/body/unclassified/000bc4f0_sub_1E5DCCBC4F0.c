// RVA 0xbc4f0  size 80 B  kind function
// class -
// symbol sub_1E5DCCBC4F0  category unclassified
// body is Hex-Rays output, unmodified: 000bc4f0.c
// RVA 0xBC4F0  EA 0x1E5DCCBC4F0  size 80
// name sub_1E5DCCBC4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DCCBC4F0(
        int a1,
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
  __int64 v12; // rbp
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // kr00_8
  __int64 v17; // rax
  __int64 v19[2]; // [rsp+0h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+10h] [rbp-90h] BYREF
  __int64 v21; // [rsp+18h] [rbp-88h]
  _QWORD v22[2]; // [rsp+20h] [rbp-80h] BYREF
  __int64 v23; // [rsp+30h] [rbp-70h]
  unsigned __int64 v24; // [rsp+38h] [rbp-68h]
  __int64 v25[2]; // [rsp+90h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+A0h] [rbp+0h] BYREF

  v16 = __readeflags();
  v24 = v16;
  v23 = 183;
  v22[1] = v13;
  v21 = v12;
  v22[0] = v13 + 2122184645;
  v20 = v15;
  _InterlockedExchange64(&v20, (__int64)v22);
  v22[0] = 15135074;
  v21 = v10;
  v20 = v11;
  v19[1] = v23;
  v17 = v23;
  v19[0] = v14;
  _InterlockedExchange64(v19, (__int64)&v20);
  v19[0] = v17;
  _InterlockedExchange64(v19, (__int64)v19);
  v25[1] = retaddr;
  v25[0] = v12;
  _InterlockedExchange64(v25, (__int64)&retaddr);
  return sub_1E5DD9A3581(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

