// RVA 0x3b3df0  size 72 B  kind function
// class -
// symbol sub_1E5DCFB3DF0  category unclassified
// body is Hex-Rays output, unmodified: 003b3df0.c
// RVA 0x3B3DF0  EA 0x1E5DCFB3DF0  size 72
// name sub_1E5DCFB3DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFB3DF0(__int64 a1, int a2, int a3, char a4)
{
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // r9
  int *v8; // r10
  char result; // al

  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 89) )
  {
    v6 = *(unsigned __int16 *)(v5 + 2);
    v7 = *(_QWORD *)(v5 + 16);
    v8 = (int *)(*(_QWORD *)(v5 + 8) + 8 * v6);
    *v8 = a2 >> 10;
    v8[1] = a3 >> 10;
    result = (a4 == 0) + 1;
    *(_BYTE *)(v7 + v6) = result;
  }
  ++*(_WORD *)(v5 + 2);
  return result;
}

