// RVA 0xbc040b  size 309 B  kind function
// class -
// symbol sub_1E5DD7C040B  category unclassified
// body is Hex-Rays output, unmodified: 00bc040b.c
// RVA 0xBC040B  EA 0x1E5DD7C040B  size 309
// name sub_1E5DD7C040B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD7C040B(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v9[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-8h] BYREF

  __getcallerseflags();
  v10 = v6;
  v9[1] = v6 - 1608355166;
  v9[0] = v7;
  _InterlockedExchange64(v9, (__int64)&v10);
  return sub_1E5DD99D581(a1, a2, a3, a4, a5, a6);
}

