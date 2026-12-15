// RVA 0x50ed0  size 36 B  kind function
// class -
// symbol sub_1E5DCC50ED0  category unclassified
// body is Hex-Rays output, unmodified: 00050ed0.c
// RVA 0x50ED0  EA 0x1E5DCC50ED0  size 36
// name sub_1E5DCC50ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int **__fastcall sub_1E5DCC50ED0(int **a1, char a2)
{
  int *v2; // r8
  int v3; // r9d
  int v4; // eax

  v2 = *a1;
  v3 = *((_DWORD *)a1 + 2);
  v4 = **a1;
  if ( a2 )
    *v2 = v4 | (1 << v3);
  else
    *v2 = v4 & ~(1 << v3);
  return a1;
}

