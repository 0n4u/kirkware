// RVA 0xdb756f  size 349 B  kind function
// class -
// symbol sub_1E5DD9B756F  category unclassified
// body is Hex-Rays output, unmodified: 00db756f.c
// RVA 0xDB756F  EA 0x1E5DD9B756F  size 349
// name sub_1E5DD9B756F
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9B756F(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // kr00_8
  __int64 v9[3]; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v8 = __getcallerseflags();
  v10 = v8;
  v9[2] = 183;
  v9[1] = 14801229;
  v9[0] = v7;
  _InterlockedExchange64(v9, (__int64)v9);
  v10 = v6;
  v11[1] = v5;
  v11[0] = a3;
  sub_1E5DD976248(a1, a2, _InterlockedExchange64(v11, (__int64)&retaddr), a4, a5);
}

