// RVA 0x4e63ac  size 89 B  kind function
// class -
// symbol sub_1E5DD0E63AC  category crt-stl
// body is Hex-Rays output, unmodified: 004e63ac.c
// RVA 0x4E63AC  EA 0x1E5DD0E63AC  size 89
// name sub_1E5DD0E63AC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0E63AC(char *a1, int a2, char a3)
{
  char v4; // dl

  if ( a2 >= 10 || a3 )
    v4 = a2 / 10 + 48;
  else
    v4 = 32;
  *a1 = v4;
  a1[1] = a2
        - 10
        * (((((unsigned __int64)(1717986919LL * a2) >> 32) & 0x80000000) != 0LL)
         + ((int)((unsigned __int64)(1717986919LL * a2) >> 32) >> 2))
        + 48;
  return a1 + 2;
}

