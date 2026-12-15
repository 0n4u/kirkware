// RVA 0x404d60  size 76 B  kind function
// class -
// symbol sub_1E5DD004D60  category unclassified
// body is Hex-Rays output, unmodified: 00404d60.c
// RVA 0x404D60  EA 0x1E5DD004D60  size 76
// name sub_1E5DD004D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD004D60(__int64 a1, int a2)
{
  char result; // al
  char v5; // cl

  result = sub_1E5DD002D70(a1, 0);
  v5 = a2 == 1 || a2 == 2 && !result;
  if ( (a2 != 2 || !result) && v5 != *(_BYTE *)(a1 + 957) )
    *(_BYTE *)(a1 + 957) = v5;
  return result;
}

