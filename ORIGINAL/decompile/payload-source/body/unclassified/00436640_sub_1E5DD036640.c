// RVA 0x436640  size 175 B  kind function
// class -
// symbol sub_1E5DD036640  category unclassified
// body is Hex-Rays output, unmodified: 00436640.c
// RVA 0x436640  EA 0x1E5DD036640  size 175
// name sub_1E5DD036640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD036640(char **a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  char *v5; // r10
  char v6; // al
  __int64 v7; // r8

  v3 = 0;
  *a2 = 0;
  v5 = *a1;
  v6 = **a1;
  if ( v6 >= 48 )
  {
    while ( v6 <= 57 )
    {
      v7 = v6 - 48;
      if ( v3 > ~v7 / 0xAuLL )
        return 7;
      v3 = v7 + 10 * v3;
      if ( v3 > a3 )
        return 1;
      *a1 = ++v5;
      v6 = *v5;
      if ( *v5 < 48 )
        break;
    }
  }
  *a2 = v3;
  return 0;
}

