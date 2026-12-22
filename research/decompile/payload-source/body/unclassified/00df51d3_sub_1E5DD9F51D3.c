// RVA 0xdf51d3  size 356 B  kind function
// class -
// symbol sub_1E5DD9F51D3  category unclassified
// body is Hex-Rays output, unmodified: 00df51d3.c
// RVA 0xDF51D3  EA 0x1E5DD9F51D3  size 356
// name sub_1E5DD9F51D3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9F51D3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r10
  unsigned __int64 v6; // kr00_8
  __int64 v7; // [rsp+0h] [rbp-30h] BYREF
  __int64 v8; // [rsp+8h] [rbp-28h]
  __int64 v9[2]; // [rsp+10h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+30h] [rbp+0h]

  v6 = __getcallerseflags();
  v10[1] = v6;
  v9[1] = 14922072;
  v9[0] = v4;
  v10[0] = retaddr;
  v8 = 1740581784;
  v7 = v5;
  _InterlockedExchange64(&v7, (__int64)&v7);
  v8 = 59;
  v9[0] = retaddr;
  _InterlockedExchange64(v9, (__int64)v10);
  sub_1E5DD98B581(a1, a2, a3, a4);
}

