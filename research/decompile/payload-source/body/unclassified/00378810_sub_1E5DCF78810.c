// RVA 0x378810  size 226 B  kind function
// class -
// symbol sub_1E5DCF78810  category unclassified
// body is Hex-Rays output, unmodified: 00378810.c
// RVA 0x378810  EA 0x1E5DCF78810  size 226
// name sub_1E5DCF78810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF78810(__int64 a1, int *a2)
{
  int *v3; // rax
  int *i; // r11
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int64 v9; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = *(int **)(a1 + 8);
      if ( v3 )
      {
        for ( i = &v3[2 * *(unsigned __int16 *)(a1 + 2)]; v3 < i; v3 += 2 )
        {
          if ( v3 )
          {
            v5 = v3[1];
            v6 = *v3;
            v7 = v6 * *a2;
            v8 = v6 * a2[2];
            v9 = (__int64)(v5 * a2[3] - ((unsigned __int64)(v5 * a2[3]) >> 63) + 0x8000) >> 16;
            *v3 = ((__int64)(v7 - (v7 >> 63) + 0x8000) >> 16)
                + ((__int64)(v5 * a2[1] - ((unsigned __int64)(v5 * a2[1]) >> 63) + 0x8000) >> 16);
            v3[1] = ((__int64)(v8 - (v8 >> 63) + 0x8000) >> 16) + v9;
          }
        }
      }
    }
  }
}

