// RVA 0x212b20  size 71 B  kind function
// class -
// symbol sub_1E5DCE12B20  category unclassified
// body is Hex-Rays output, unmodified: 00212b20.c
// RVA 0x212B20  EA 0x1E5DCE12B20  size 71
// name sub_1E5DCE12B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE12B20(unsigned __int8 *a1, float *a2, int a3, int a4)
{
  int *v4; // rax
  bool v5; // cc
  int *v6; // r9
  int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v4 = &v9;
  v5 = a4 <= 0;
  v6 = &v8;
  if ( v5 )
    v4 = nullptr;
  if ( a3 <= 0 )
    v6 = nullptr;
  return sub_1E5DCE12720(a1, (__int64)a2, a2, v6, v4, "%d");
}

