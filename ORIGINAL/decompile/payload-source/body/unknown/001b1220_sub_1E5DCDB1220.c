// RVA 0x1b1220  size 129 B  kind function
// class -
// symbol sub_1E5DCDB1220  category unknown
// body is Hex-Rays output, unmodified: 001b1220.c
// RVA 0x1B1220  EA 0x1E5DCDB1220  size 129
// name sub_1E5DCDB1220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB1220(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  size_t v5; // r8

  v3 = a3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0((void **)a1, a3[2] + 38LL);
  sub_1E5DCC2A7F0((void **)a1, "incomplete UTF-8 string; last byte: 0x", 0x26u);
  v5 = v3[2];
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  sub_1E5DCC2A7F0((void **)a1, v3, v5);
  return a1;
}

