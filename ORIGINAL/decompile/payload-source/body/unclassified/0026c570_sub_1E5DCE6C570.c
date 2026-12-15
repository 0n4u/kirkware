// RVA 0x26c570  size 159 B  kind function
// class -
// symbol sub_1E5DCE6C570  category unclassified
// body is Hex-Rays output, unmodified: 0026c570.c
// RVA 0x26C570  EA 0x1E5DCE6C570  size 159
// name sub_1E5DCE6C570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6C570(_QWORD *a1, unsigned __int8 a2, unsigned __int16 a3)
{
  if ( (a3 & 0x3FF) != 0 && (a3 & *(_WORD *)(*a1 + 2LL * a2 + 516) & 0x3FF) != 0
    || (a3 & 0x400) != 0 && a2 == 95
    || (a3 & 0x2000) != 0 && (unsigned __int8)(a2 - 10) <= 3u )
  {
    return 1;
  }
  if ( (a3 & 0x1000) != 0 && (unsigned __int8)sub_1E5DCE6C570(a1, a2, 8) )
    return (unsigned __int8)sub_1E5DCE6C570(a1, a2, 0x2000) == 0;
  return 0;
}

