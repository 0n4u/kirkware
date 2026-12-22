// RVA 0x102520  size 98 B  kind function
// class -
// symbol sub_1E5DCD02520  category unclassified
// body is Hex-Rays output, unmodified: 00102520.c
// RVA 0x102520  EA 0x1E5DCD02520  size 98
// name sub_1E5DCD02520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCD02520(__int64 a1, char **a2, char *a3, char *a4)
{
  char *v5; // r11
  char *v6; // r10
  char *v7; // rbx
  __int64 v8; // rdi
  char *v9; // rcx

  if ( a3 != a4 )
  {
    v5 = *(char **)(a1 + 8);
    v6 = a3;
    if ( a4 != v5 )
    {
      v7 = (char *)(a4 - a3);
      v8 = a3 - a4 + 8;
      do
      {
        v9 = &a4[v8];
        *(_QWORD *)v6 = *(_QWORD *)a4;
        a4 += 16;
        v6 += 16;
        *(_DWORD *)v9 = *(_DWORD *)&v7[(_QWORD)v9];
      }
      while ( a4 != v5 );
    }
    *(_QWORD *)(a1 + 8) = v6;
  }
  *a2 = a3;
  return a2;
}

