// RVA 0x538ca0  size 97 B  kind function
// class -
// symbol sub_1E5DD138CA0  category unclassified
// body is Hex-Rays output, unmodified: 00538ca0.c
// RVA 0x538CA0  EA 0x1E5DD138CA0  size 97
// name sub_1E5DD138CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138CA0(__int16 a1, _WORD *a2, _QWORD *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  __int16 v5; // ax

  v3 = 0;
  v4 = 0;
  v5 = 25;
  while ( v5 != a1 )
  {
    ++v4;
    ++v3;
    v5 = word_1E5DD218190[6 * v4];
    if ( !v5 )
      return 4294967162LL;
  }
  if ( a2 )
    *a2 = LOBYTE(word_1E5DD218190[6 * v3 + 4]) | 0x7100;
  if ( a3 )
    *a3 = (unsigned __int16)word_1E5DD218190[6 * v3 + 5];
  return 0;
}

