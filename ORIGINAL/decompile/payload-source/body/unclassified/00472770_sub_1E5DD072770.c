// RVA 0x472770  size 144 B  kind function
// class -
// symbol sub_1E5DD072770  category unclassified
// body is Hex-Rays output, unmodified: 00472770.c
// RVA 0x472770  EA 0x1E5DD072770  size 144
// name sub_1E5DD072770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD072770(void *a1, size_t a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r10
  _BYTE v8[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( a2 )
  {
    sub_1E5DD073B40(v8, a4);
    sub_1E5DD073B10(v8, v6, 0);
    memset(a1, 0, a2);
    sub_1E5DD0728A0(v8, a1, a1, a2);
    sub_1E5DD05D0D0(v8, 0x40u);
  }
  return 0;
}

