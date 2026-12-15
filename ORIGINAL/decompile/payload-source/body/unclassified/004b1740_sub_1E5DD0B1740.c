// RVA 0x4b1740  size 180 B  kind function
// class -
// symbol sub_1E5DD0B1740  category unclassified
// body is Hex-Rays output, unmodified: 004b1740.c
// RVA 0x4B1740  EA 0x1E5DD0B1740  size 180
// name sub_1E5DD0B1740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0B1740(__int64 a1, _BYTE *a2, __int64 a3)
{
  _BYTE v6[56]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+68h] [rbp-10h]
  __int64 v8; // [rsp+88h] [rbp+10h] BYREF

  v7 = 0;
  sub_1E5DD0B0C40(a1, (__int64)a2, 9, a3, 0, (__int64)v6);
  if ( *a2 )
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 1092) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 1092) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    *(_QWORD *)(a1 + 1096) = *sub_1E5DCCD6C60(&v8);
    sub_1E5DD0A02D0(a1 + 1016);
  }
  return a2;
}

