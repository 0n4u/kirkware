// RVA 0xc090d6  size 44 B  kind function
// class -
// symbol sub_1E5DD8090D6  category unclassified
// body is Hex-Rays output, unmodified: 00c090d6.c
// RVA 0xC090D6  EA 0x1E5DD8090D6  size 44
// name sub_1E5DD8090D6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD8090D6()
{
  __int64 v0; // r10
  __int64 v1; // r12
  __int64 v2[2]; // [rsp+0h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+10h] [rbp+0h] BYREF

  _InterlockedSub((volatile signed __int32 *)(v1 + 205), 1u);
  v2[1] = retaddr;
  v2[0] = v0;
  _InterlockedExchange64(v2, (__int64)&retaddr);
  JUMPOUT(0x1E5DD80942BLL);
}

