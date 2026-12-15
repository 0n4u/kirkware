// RVA 0xdab40e  size 356 B  kind function
// class -
// symbol sub_1E5DD9AB40E  category unclassified
// body is Hex-Rays output, unmodified: 00dab40e.c
// RVA 0xDAB40E  EA 0x1E5DD9AB40E  size 356
// name sub_1E5DD9AB40E
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9AB40E(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // kr00_8
  __int64 v7; // rdx
  _QWORD v8[2]; // [rsp+10h] [rbp-28h] BYREF
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF
  __int64 v11; // [rsp+30h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h]

  v6 = __getcallerseflags();
  v10 = v6;
  v9 = 183;
  v8[1] = 14692963;
  v8[0] = v8;
  v11 = v5;
  _InterlockedExchange64(&v11, (__int64)&v11);
  v11 = v13;
  v10 = a2;
  v7 = _InterlockedExchange64(&v10, (__int64)&retaddr);
  v10 = v11;
  v9 = a3;
  sub_1E5DD99B581(a1, v7, _InterlockedExchange64(&v9, (__int64)&v11), a4);
}

