// RVA 0x1b1150  size 194 B  kind function
// class -
// symbol sub_1E5DCDB1150  category unknown
// body is Hex-Rays output, unmodified: 001b1150.c
// RVA 0x1B1150  EA 0x1E5DCDB1150  size 194
// name sub_1E5DCDB1150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB1150(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, size_t *a5)
{
  _QWORD *v5; // rsi
  const void *v7; // rbx
  size_t v8; // r8

  v5 = a3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v7 = a5;
  sub_1E5DCC1E9F0((void **)a1, a3[2] + a5[2] + 32);
  sub_1E5DCC2A7F0((void **)a1, "invalid UTF-8 byte at index ", 0x1Cu);
  v8 = v5[2];
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  sub_1E5DCC2A7F0((void **)a1, v5, v8);
  sub_1E5DCC2A7F0((void **)a1, ": 0x", 4u);
  if ( a5[3] > 0xF )
    v7 = (const void *)*a5;
  sub_1E5DCC2A7F0((void **)a1, v7, a5[2]);
  return a1;
}

