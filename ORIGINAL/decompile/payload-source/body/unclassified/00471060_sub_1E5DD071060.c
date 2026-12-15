// RVA 0x471060  size 144 B  kind function
// class -
// symbol sub_1E5DD071060  category unclassified
// body is Hex-Rays output, unmodified: 00471060.c
// RVA 0x471060  EA 0x1E5DD071060  size 144
// name sub_1E5DD071060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD071060(void *a1, size_t a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v6; // r10
  _DWORD v8[16]; // [rsp+20h] [rbp-58h] BYREF

  if ( a2 )
  {
    sub_1E5DD06F5B0(v8, a4);
    sub_1E5DD06F570(v8, v6, nullptr);
    memset(a1, 0, a2);
    sub_1E5DD0712B0(v8, a1, a1, a2);
    sub_1E5DD05D0D0(v8, 0x40u);
  }
  return 0;
}

