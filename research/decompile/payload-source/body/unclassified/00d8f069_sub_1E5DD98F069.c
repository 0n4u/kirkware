// RVA 0xd8f069  size 337 B  kind function
// class -
// symbol sub_1E5DD98F069  category unclassified
// body is Hex-Rays output, unmodified: 00d8f069.c
// RVA 0xD8F069  EA 0x1E5DD98F069  size 337
// name sub_1E5DD98F069
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD98F069(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r14
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // [rsp+8h] [rbp-30h] BYREF
  __int64 v16; // [rsp+10h] [rbp-28h]
  __int64 v17; // [rsp+18h] [rbp-20h]
  __int64 v18; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]
  __int64 v20; // [rsp+30h] [rbp-8h] BYREF
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF
  __int64 v22; // [rsp+48h] [rbp+10h]
  __int64 v23; // [rsp+50h] [rbp+18h]
  __int64 v24; // [rsp+58h] [rbp+20h]

  v10 = __getcallerseflags();
  v18 = v10;
  v17 = v7;
  v16 = v8;
  v15 = v9;
  _InterlockedExchange64(&v15, (__int64)&v15);
  v18 = 183;
  v17 = 14826026;
  v16 = v6;
  v15 = a1;
  v11 = _InterlockedExchange64(&v15, (__int64)&v15);
  v20 = v22;
  v19 = v22;
  v12 = v22;
  v18 = v24;
  v13 = _InterlockedExchange64(&v18, (__int64)&v20);
  v17 = a4;
  v21 = v13;
  v18 = v12;
  v23 = v12;
  v19 = v20;
  v20 = a3;
  v14 = _InterlockedExchange64(&v20, (__int64)&v21);
  sub_1E5DD976248(v11, a2, v14, a4, a5);
}

