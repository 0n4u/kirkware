// RVA 0x240790  size 240 B  kind function
// class -
// symbol sub_1E5DCE40790  category unclassified
// body is Hex-Rays output, unmodified: 00240790.c
// RVA 0x240790  EA 0x1E5DCE40790  size 240
// name sub_1E5DCE40790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCE40790(void **a1, char **a2)
{
  char *v3; // rdi
  char *v4; // r15
  unsigned __int64 v5; // rbx
  size_t v6; // rbx
  unsigned __int64 v7; // rbp

  if ( a1 != (void **)a2 )
  {
    v3 = (char *)*a1;
    v4 = *a2;
    v5 = (a2[1] - *a2) >> 3;
    if ( v5 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
    {
      v7 = ((_BYTE *)a1[1] - v3) >> 3;
      if ( v5 <= v7 )
      {
        v6 = 8 * v5;
        memmove(v3, v4, v6);
      }
      else
      {
        memmove(v3, v4, 8 * v7);
        v3 = (char *)a1[1];
        v6 = 8 * (v5 - v7);
        memmove(v3, &v4[8 * v7], v6);
      }
    }
    else
    {
      sub_1E5DCE43030(a1, v5);
      v3 = (char *)*a1;
      v6 = 8 * v5;
      memmove(*a1, v4, v6);
    }
    a1[1] = &v3[v6];
  }
  return a1;
}

