// RVA 0xedda0  size 178 B  kind function
// class -
// symbol sub_1E5DCCEDDA0  category unclassified
// body is Hex-Rays output, unmodified: 000edda0.c
// RVA 0xEDDA0  EA 0x1E5DCCEDDA0  size 178
// name sub_1E5DCCEDDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEDDA0(__int64 a1)
{
  _QWORD *lpMem; // [rsp+20h] [rbp-58h]
  __int64 v3; // [rsp+30h] [rbp-48h]
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v4, (__int64)"socket");
  if ( sub_1E5DCC57F30(a1, 1u, v3) )
  {
    lpMem = (_QWORD *)sub_1E5DCC58060(a1, 1u);
    if ( lpMem )
    {
      sub_1E5DCCEC320(lpMem);
      operator_delete(lpMem);
    }
  }
  return 0;
}

