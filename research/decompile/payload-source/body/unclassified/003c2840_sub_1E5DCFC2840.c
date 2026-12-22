// RVA 0x3c2840  size 90 B  kind function
// class -
// symbol sub_1E5DCFC2840  category unclassified
// body is Hex-Rays output, unmodified: 003c2840.c
// RVA 0x3C2840  EA 0x1E5DCFC2840  size 90
// name sub_1E5DCFC2840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC2840(__int64 a1, unsigned int a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+44h] [rbp+1Ch]

  v6 = sub_1E5DCF79A50(*a3);
  v7 = a3[1];
  v8 = v6 >> 16;
  v9 = (int)sub_1E5DCF79A50(v7) >> 16;
  sub_1E5DCFBFF50(a1, a2, 1, &v8);
}

