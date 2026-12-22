// RVA 0x3b3900  size 129 B  kind function
// class -
// symbol sub_1E5DCFB3900  category unclassified
// body is Hex-Rays output, unmodified: 003b3900.c
// RVA 0x3B3900  EA 0x1E5DCFB3900  size 129
// name sub_1E5DCFB3900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB3900(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  int *v8; // rbx
  _BYTE *v9; // rdi

  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 92) )
  {
    v7 = *(unsigned __int16 *)(v5 + 2);
    v8 = (int *)(*(_QWORD *)(v5 + 8) + 8 * v7);
    v9 = (_BYTE *)(v7 + *(_QWORD *)(v5 + 16));
    *v8 = (int)sub_1E5DCF79A50(a2) >> 16;
    v8[1] = (int)sub_1E5DCF79A50(a3) >> 16;
    *v9 = (a4 == 0) + 1;
  }
  ++*(_WORD *)(v5 + 2);
}

