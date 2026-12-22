// RVA 0x511fb0  size 176 B  kind function
// class -
// symbol sub_1E5DD111FB0  category unclassified
// body is Hex-Rays output, unmodified: 00511fb0.c
// RVA 0x511FB0  EA 0x1E5DD111FB0  size 176
// name sub_1E5DD111FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111FB0(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((unsigned __int16 *)a1 + 5);
  v3 = *a1;
  v4 = v1 - 4;
  if ( (unsigned int)v1 > 4 )
  {
    if ( v4 > 4 )
      return 4294946944LL;
    memmove(v6, (const void *)(v3 + 32), 8 * v4);
    memset((void *)(v3 + 32), 0, 8 * v4);
    sub_1E5DD1297C0(*a1, 5, (unsigned int)v6, v4, 38);
  }
  return 0;
}

