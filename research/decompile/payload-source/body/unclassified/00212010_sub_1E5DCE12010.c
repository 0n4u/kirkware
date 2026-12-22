// RVA 0x212010  size 65 B  kind function
// class -
// symbol sub_1E5DCE12010  category unclassified
// body is Hex-Rays output, unmodified: 00212010.c
// RVA 0x212010  EA 0x1E5DCE12010  size 65
// name sub_1E5DCE12010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE12010(unsigned __int8 *a1, _BYTE *a2, int a3, int a4, __int64 a5, int a6)
{
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v9) = a4;
  LODWORD(v8) = a3;
  v7 = a6;
  return sub_1E5DCE11570(a1, 4, a2, &v8, &v9, a5, v7);
}

