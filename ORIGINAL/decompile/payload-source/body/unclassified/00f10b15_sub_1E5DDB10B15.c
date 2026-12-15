// RVA 0xf10b15  size 313 B  kind function
// class -
// symbol sub_1E5DDB10B15  category unclassified
// body is Hex-Rays output, unmodified: 00f10b15.c
// RVA 0xF10B15  EA 0x1E5DDB10B15  size 313
// name sub_1E5DDB10B15
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDB10B15(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned __int64 v7; // kr00_8
  __int64 v8; // r10
  __int64 v9; // [rsp+8h] [rbp-28h] BYREF
  __int64 v10; // [rsp+10h] [rbp-20h]
  __int64 v11; // [rsp+18h] [rbp-18h] BYREF
  __int64 v12; // [rsp+20h] [rbp-10h]
  unsigned __int64 v13; // [rsp+28h] [rbp-8h]
  __int64 retaddr; // [rsp+30h] [rbp+0h]

  v7 = __getcallerseflags();
  v13 = v7;
  v12 = 183;
  v10 = v4;
  v11 = 15762512;
  v9 = v6;
  v8 = _InterlockedExchange64(&v9, (__int64)&v9);
  v11 = v4;
  v10 = v5;
  v12 = retaddr;
  v9 = v8;
  _InterlockedExchange64(&v9, (__int64)&v11);
  sub_1E5DD94D2B0(a1, a2, a3, a4);
}

