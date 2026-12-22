// RVA 0x211f30  size 67 B  kind function
// class -
// symbol sub_1E5DCE11F30  category unclassified
// body is Hex-Rays output, unmodified: 00211f30.c
// RVA 0x211F30  EA 0x1E5DCE11F30  size 67
// name sub_1E5DCE11F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE11F30(unsigned __int8 *a1, _BYTE *a2, float a3, float a4, __int64 a5, int a6)
{
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  *(float *)&v9 = a4;
  *(float *)&v8 = a3;
  v7 = a6;
  return sub_1E5DCE11570(a1, 8, a2, &v8, &v9, a5, v7);
}

