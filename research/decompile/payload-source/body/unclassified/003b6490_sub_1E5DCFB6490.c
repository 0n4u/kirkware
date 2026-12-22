// RVA 0x3b6490  size 147 B  kind function
// class -
// symbol sub_1E5DCFB6490  category unclassified
// body is Hex-Rays output, unmodified: 003b6490.c
// RVA 0x3B6490  EA 0x1E5DCFB6490  size 147
// name sub_1E5DCFB6490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6490(const char *a1, __int64 a2)
{
  int v2; // ebx
  __int64 i; // rdi
  char *v6; // rcx

  v2 = 0;
  for ( i = 0; *off_1E5DD19CC50[i] != *a1; ++i )
  {
LABEL_6:
    if ( ++v2 >= 74 )
      return 75;
  }
  while ( 1 )
  {
    v6 = off_1E5DD19CC50[i];
    if ( *v6 != *a1 )
      return 75;
    if ( !(unsigned int)sub_1E5DD16BE50(v6, a1, a2) )
      return (unsigned int)v2;
    ++v2;
    ++i;
    if ( v2 >= 74 )
      goto LABEL_6;
  }
}

