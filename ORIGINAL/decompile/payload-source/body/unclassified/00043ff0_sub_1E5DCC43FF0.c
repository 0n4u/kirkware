// RVA 0x43ff0  size 150 B  kind function
// class -
// symbol sub_1E5DCC43FF0  category unclassified
// body is Hex-Rays output, unmodified: 00043ff0.c
// RVA 0x43FF0  EA 0x1E5DCC43FF0  size 150
// name sub_1E5DCC43FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43FF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  size_t v5; // r8

  v3 = a3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0((void **)a1, a3[2] + 16LL);
  sub_1E5DCC2A7F0((void **)a1, "key '", 5u);
  v5 = v3[2];
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  sub_1E5DCC2A7F0((void **)a1, v3, v5);
  sub_1E5DCC2A7F0((void **)a1, "' not found", 0xBu);
  return a1;
}

