// RVA 0x1091ef0  size 242 B  kind function
// class -
// symbol sub_1E5DDC91EF0  category unclassified
// body is Hex-Rays output, unmodified: 01091ef0.c
// RVA 0x1091EF0  EA 0x1E5DDC91EF0  size 242
// name sub_1E5DDC91EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC91EF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6[2]; // [rsp+0h] [rbp-10h] BYREF

  _InterlockedExchange64(v6, (__int64)v6);
  v6[1] = v5;
  v6[0] = a1;
  sub_1E5DD97D581(_InterlockedExchange64(v6, (__int64)v6), a2, a3, a4);
}

