// RVA 0x37f0a0  size 93 B  kind function
// class -
// symbol sub_1E5DCF7F0A0  category unclassified
// body is Hex-Rays output, unmodified: 0037f0a0.c
// RVA 0x37F0A0  EA 0x1E5DCF7F0A0  size 93
// name sub_1E5DCF7F0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7F0A0(__int64 a1)
{
  int v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+24h] [rbp-24h]
  int v3; // [rsp+2Ch] [rbp-1Ch]

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 96) == 1869968492 )
    {
      v1 = 0x10000;
      v2 = 13930;
      v3 = 0x10000;
      sub_1E5DCF78810(a1 + 152, &v1);
    }
  }
}

