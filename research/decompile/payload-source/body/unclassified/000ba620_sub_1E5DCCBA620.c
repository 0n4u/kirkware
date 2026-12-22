// RVA 0xba620  size 178 B  kind function
// class -
// symbol sub_1E5DCCBA620  category unclassified
// body is Hex-Rays output, unmodified: 000ba620.c
// RVA 0xBA620  EA 0x1E5DCCBA620  size 178
// name sub_1E5DCCBA620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA620(__int64 a1)
{
  void *lpMem; // [rsp+20h] [rbp-58h]
  __int64 v3; // [rsp+30h] [rbp-48h]
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v4, (__int64)"net.packet");
  if ( sub_1E5DCC57F30(a1, 1u, v3) )
  {
    lpMem = (void *)sub_1E5DCCBA5D0(a1, 1u);
    if ( lpMem )
    {
      sub_1E5DCCBA570((__int64)lpMem);
      operator_delete(lpMem);
    }
  }
  return 0;
}

