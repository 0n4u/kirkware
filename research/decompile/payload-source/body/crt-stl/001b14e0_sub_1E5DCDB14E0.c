// RVA 0x1b14e0  size 98 B  kind function
// class -
// symbol sub_1E5DCDB14E0  category crt-stl
// body is Hex-Rays output, unmodified: 001b14e0.c
// RVA 0x1B14E0  EA 0x1E5DCDB14E0  size 98
// name sub_1E5DCDB14E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB14E0(__int64 a1, unsigned __int8 a2)
{
  char v2; // r8

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 2;
  *(_QWORD *)(a1 + 24) = 15;
  strcpy((char *)a1, "FF");
  *(_BYTE *)a1 = a0123456789abcd_1[(unsigned __int64)a2 >> 4];
  v2 = a0123456789abcd_1[a2 & 0xF];
  if ( *(_QWORD *)(a1 + 24) <= 0xFu )
    *(_BYTE *)(a1 + 1) = v2;
  else
    *(_BYTE *)(*(_QWORD *)a1 + 1LL) = v2;
  return a1;
}

