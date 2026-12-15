// RVA 0x318d20  size 117 B  kind function
// class -
// symbol sub_1E5DCF18D20  category unclassified
// body is Hex-Rays output, unmodified: 00318d20.c
// RVA 0x318D20  EA 0x1E5DCF18D20  size 117
// name sub_1E5DCF18D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int **__fastcall sub_1E5DCF18D20(int **a1, int *a2, int *a3)
{
  int *v3; // r9
  int v4; // r11d
  int v5; // r10d
  int *v6; // rax

  if ( a2 == a3 || (v3 = a2 + 1, a2 + 1 == a3) )
  {
LABEL_6:
    *a1 = a3;
    return a1;
  }
  else
  {
    v4 = *a2;
    while ( 1 )
    {
      v5 = *v3;
      v6 = v3 + 1;
      if ( v4 == *v3 )
        break;
      a2 = v3++;
      v4 = v5;
      if ( v6 == a3 )
        goto LABEL_6;
    }
    for ( ; v6 != a3; ++v6 )
    {
      if ( *a2 != *v6 )
        *++a2 = *v6;
    }
    *a1 = a2 + 1;
    return a1;
  }
}

