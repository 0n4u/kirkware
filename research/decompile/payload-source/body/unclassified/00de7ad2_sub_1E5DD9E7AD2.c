// RVA 0xde7ad2  size 16 B  kind function
// class -
// symbol sub_1E5DD9E7AD2  category unclassified
// body is Hex-Rays output, unmodified: 00de7ad2.c
// RVA 0xDE7AD2  EA 0x1E5DD9E7AD2  size 16
// name sub_1E5DD9E7AD2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9E7AD2(__int64 a1, int a2)
{
  __int32 v2; // esp
  unsigned __int64 v3; // [rsp-8h] [rbp-8h]

  _InterlockedExchange((volatile __int32 *)(unsigned int)(a2 + 281447898), v2);
  __writeeflags(v3);
  JUMPOUT(0x1E5DD9E7AE2LL);
}

