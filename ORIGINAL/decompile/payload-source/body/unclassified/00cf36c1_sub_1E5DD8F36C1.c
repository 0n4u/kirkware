// RVA 0xcf36c1  size 332 B  kind function
// class -
// symbol sub_1E5DD8F36C1  category unclassified
// body is Hex-Rays output, unmodified: 00cf36c1.c
// RVA 0xCF36C1  EA 0x1E5DD8F36C1  size 332
// name sub_1E5DD8F36C1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD8F36C1(int a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int64 v10; // kr00_8
  int v11; // r8d
  __int64 v13[4]; // [rsp+18h] [rbp-40h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v10 = __getcallerseflags();
  v14[0] = v10;
  v13[3] = 90;
  v13[2] = 14430499;
  v13[1] = v7;
  v13[0] = v7;
  _InterlockedExchange64(v13, (__int64)v13);
  v15[1] = v17;
  v15[0] = a3;
  v11 = _InterlockedExchange64(v15, (__int64)&retaddr);
  v14[1] = v8;
  v14[0] = v9;
  _InterlockedExchange64(v14, (__int64)v15);
  return sub_1E5DD99D581(a1, a2, v11, a4, a5, a6);
}

