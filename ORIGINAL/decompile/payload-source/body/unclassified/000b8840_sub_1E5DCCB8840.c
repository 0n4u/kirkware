// RVA 0xb8840  size 80 B  kind function
// class -
// symbol sub_1E5DCCB8840  category unclassified
// body is Hex-Rays output, unmodified: 000b8840.c
// RVA 0xB8840  EA 0x1E5DCCB8840  size 80
// name sub_1E5DCCB8840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8840(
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
  __int64 v12; // r14
  unsigned __int64 v13; // kr00_8
  __int64 v15[2]; // [rsp+10h] [rbp-90h] BYREF
  _QWORD v16[16]; // [rsp+20h] [rbp-80h] BYREF

  v13 = __readeflags();
  v16[4] = v13;
  v16[3] = 149;
  v16[2] = 15164746;
  v16[1] = v10;
  v16[0] = v11;
  v15[1] = v13;
  v15[0] = v12;
  _InterlockedExchange64(v15, (__int64)v16);
  return sub_1E5DD9A3581(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

