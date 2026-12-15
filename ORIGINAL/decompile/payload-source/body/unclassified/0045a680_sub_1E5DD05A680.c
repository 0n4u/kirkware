// RVA 0x45a680  size 418 B  kind function
// class -
// symbol sub_1E5DD05A680  category unclassified
// body is Hex-Rays output, unmodified: 0045a680.c
// RVA 0x45A680  EA 0x1E5DD05A680  size 418
// name sub_1E5DD05A680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A680(
        void *a1,
        __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v12; // ebx
  _BYTE v14[256]; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v15; // [rsp+130h] [rbp-A8h] BYREF
  _BYTE v16[24]; // [rsp+138h] [rbp-A0h] BYREF
  _BYTE v17[64]; // [rsp+150h] [rbp-88h] BYREF

  sub_1E5DD05FC40(v17, 64, a8, a9);
  sub_1E5DD05FB30(v14, v17);
  sub_1E5DD05D0D0(v17, 64);
  sub_1E5DD05FB40(v14, a6, a7);
  v15 = a7;
  sub_1E5DD05FB40(v14, &v15, 8);
  sub_1E5DD05FB40(v14, a3, a4);
  v15 = a4;
  sub_1E5DD05FB40(v14, &v15, 8);
  sub_1E5DD05FB20(v14, v16);
  sub_1E5DD05D0D0(v14, 256);
  v12 = sub_1E5DD05CF50(v16, a5);
  sub_1E5DD05D0D0(v16, 16);
  if ( !a1 )
    return v12;
  if ( v12 )
  {
    memset(a1, 0, a4);
    return 0xFFFFFFFFLL;
  }
  else
  {
    sub_1E5DD05FC50(a1, a3, a4, a8, 1, a9);
    return 0;
  }
}

