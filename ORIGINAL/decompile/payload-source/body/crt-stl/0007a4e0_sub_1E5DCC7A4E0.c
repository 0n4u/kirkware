// RVA 0x7a4e0  size 259 B  kind function
// class -
// symbol sub_1E5DCC7A4E0  category crt-stl
// body is Hex-Rays output, unmodified: 0007a4e0.c
// RVA 0x7A4E0  EA 0x1E5DCC7A4E0  size 259
// name sub_1E5DCC7A4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCC7A4E0(int *a1, char *a2)
{
  __int64 v3; // r10
  int v4; // edx
  unsigned int v5; // r8d
  int *result; // rax
  __int16 v7; // ax
  __int16 v8; // r11
  __int64 v9; // rdx
  __int16 v10; // ax
  __int16 v11; // r8
  __int16 v12; // ax

  v3 = (a2 - (char *)a1) >> 1;
  if ( v3 < 2 )
    return a1;
  v4 = *a1;
  v5 = HIWORD(*a1);
  if ( (*a1 & 0xFFFFFFDF) - 3801153 < 0x1A )
    return a1 + 1;
  if ( (_WORD)v4 != 92 && (_WORD)v4 != 47 )
    return a1;
  v7 = HIWORD(*a1);
  if ( v3 >= 4 )
  {
    v8 = *((_WORD *)a1 + 3);
    v9 = (__int64)a1 + 6;
    if ( v8 == 92 || v8 == 47 )
    {
      if ( v3 != 4 )
      {
        v10 = *((_WORD *)a1 + 4);
        if ( v10 == 92 || v10 == 47 )
          goto LABEL_22;
        v9 = (__int64)a1 + 6;
      }
      v7 = *((_WORD *)a1 + 1);
      if ( v7 == 92 || v7 == 47 )
      {
        v11 = *((_WORD *)a1 + 2);
        if ( v11 == 63 || v11 == 46 )
          return (int *)v9;
        v9 = (__int64)a1 + 6;
      }
      if ( v7 == 63 && *((_WORD *)a1 + 2) == 63 )
        return (int *)v9;
    }
  }
  LOWORD(v5) = v7;
  if ( v3 < 3 )
    return a1;
LABEL_22:
  if ( (_WORD)v5 != 92 && (_WORD)v5 != 47 )
    return a1;
  v12 = *((_WORD *)a1 + 2);
  if ( v12 == 92 || v12 == 47 )
    return a1;
  for ( result = (int *)((char *)a1 + 6); result != (int *)a2; result = (int *)((char *)result + 2) )
  {
    if ( *(_WORD *)result == 92 )
      break;
    if ( *(_WORD *)result == 47 )
      break;
  }
  return result;
}

