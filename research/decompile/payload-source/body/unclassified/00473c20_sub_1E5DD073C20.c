// RVA 0x473c20  size 152 B  kind function
// class -
// symbol sub_1E5DD073C20  category unclassified
// body is Hex-Rays output, unmodified: 00473c20.c
// RVA 0x473C20  EA 0x1E5DD073C20  size 152
// name sub_1E5DD073C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD073C20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  _DWORD *v7; // r10
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v12[16]; // [rsp+30h] [rbp-58h] BYREF

  if ( a3 )
  {
    v11 = a5;
    sub_1E5DD073B40(v12, a6);
    sub_1E5DD073B10(v12, v7, &v11);
    sub_1E5DD073CC0(v12, a2, v9, v8);
    sub_1E5DD05D0D0(v12, 0x40u);
  }
  return 0;
}

