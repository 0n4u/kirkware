// RVA 0x3e88c0  size 41 B  kind function
// class -
// symbol sub_1E5DCFE88C0  category unclassified
// body is Hex-Rays output, unmodified: 003e88c0.c
// RVA 0x3E88C0  EA 0x1E5DCFE88C0  size 41
// name sub_1E5DCFE88C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE88C0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rax
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  v5 = sub_1E5DCFE8D10(a1, a2, a3, &v7);
  if ( v5 < 0 )
    v5 = 0;
  *a4 = v5;
  return v7;
}

