// RVA 0x278c70  size 274 B  kind function
// class -
// symbol sub_1E5DCE78C70  category unclassified
// body is Hex-Rays output, unmodified: 00278c70.c
// RVA 0x278C70  EA 0x1E5DCE78C70  size 274
// name sub_1E5DCE78C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE78C70(char **a1, char *a2, int a3)
{
  char *v3; // rbx
  int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // rbp
  int v9; // ecx
  int v10; // eax
  __int64 v11; // r8
  char *v12; // r9
  int v13; // eax
  int v14; // eax
  int v15; // ecx

  v3 = *a1;
  v6 = **a1;
  v7 = a3;
  v8 = 0x7FFFFFFFFFFFFFFFLL / a3;
  if ( **a1 > 102 )
    goto LABEL_9;
  if ( (char)v6 >= 97 )
  {
    v9 = v6 - 87;
    goto LABEL_10;
  }
  if ( (char)v6 > 70 )
    goto LABEL_9;
  if ( (char)v6 >= 65 )
  {
    v9 = v6 - 55;
    goto LABEL_10;
  }
  if ( (char)v6 > 57 || (v9 = v6 - 48, (char)v6 < 48) )
LABEL_9:
    v9 = -1;
LABEL_10:
  v10 = -1;
  if ( v9 < a3 )
    v10 = v9;
  if ( v3 != a2 && v10 >= 0 && v10 < (__int64)a3 )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = *a1;
      v13 = **a1;
      if ( **a1 > 102 )
        goto LABEL_25;
      if ( (char)v13 >= 97 )
      {
        v14 = v13 - 87;
        goto LABEL_26;
      }
      if ( (char)v13 > 70 )
        goto LABEL_25;
      if ( (char)v13 >= 65 )
      {
        v14 = v13 - 55;
        goto LABEL_26;
      }
      if ( (char)v13 > 57 || (char)v13 < 48 )
LABEL_25:
        v14 = -1;
      else
        v14 = v13 - 48;
LABEL_26:
      v15 = -1;
      if ( v14 < a3 )
        v15 = v14;
      if ( v15 >= 0 && v15 < v7 )
      {
        v11 = v15 + v7 * v11;
        *a1 = v12 + 1;
        if ( v11 > v8 )
          return -1;
        if ( v12 + 1 != a2 )
          continue;
      }
      return v11;
    }
  }
  return -1;
}

