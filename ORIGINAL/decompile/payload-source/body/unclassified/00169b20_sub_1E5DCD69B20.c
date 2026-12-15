// RVA 0x169b20  size 138 B  kind function
// class -
// symbol sub_1E5DCD69B20  category unclassified
// body is Hex-Rays output, unmodified: 00169b20.c
// RVA 0x169B20  EA 0x1E5DCD69B20  size 138
// name sub_1E5DCD69B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD69B20(_DWORD *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  if ( !a1[62650] )
  {
    sub_1E5DCD68570((__int64)a1);
    sub_1E5DCD68460((__int64)a1);
  }
  v2 = a1[52188] - 1;
  v3 = 1 << a1[52983];
  a1[62632] = v2;
  a1[58006] = v2;
  sub_1E5DCD663A0((__int64)(a1 + 53397), v3, (__int64)(a1 + 51511));
  return sub_1E5DCD663A0((__int64)(a1 + 58023), 1 << a1[52983], (__int64)(a1 + 51511));
}

