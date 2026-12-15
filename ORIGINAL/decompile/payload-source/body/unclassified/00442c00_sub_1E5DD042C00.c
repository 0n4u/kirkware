// RVA 0x442c00  size 269 B  kind function
// class -
// symbol sub_1E5DD042C00  category unclassified
// body is Hex-Rays output, unmodified: 00442c00.c
// RVA 0x442C00  EA 0x1E5DD042C00  size 269
// name sub_1E5DD042C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD042C00(char *a1, _BYTE *a2, char *a3, char **a4)
{
  char v4; // r10
  char v5; // r11
  char v6; // di
  int i; // ebx
  char v10; // al
  char v11; // r9
  int v12; // edx
  char *v13; // rcx
  char v15; // al

  v4 = *a1;
  v5 = 0;
  v6 = 0;
  for ( i = 255; *a1; v4 = *a1 )
  {
    if ( v4 == 61 )
      break;
    if ( !i-- )
      break;
    ++a1;
    *a2++ = v4;
  }
  *a2 = 0;
  if ( *a1 != 61 )
    return 0;
  v10 = a1[1];
  v11 = v10;
  if ( v10 == 34 )
  {
    v11 = a1[2];
    v5 = 1;
  }
  v12 = 1023;
  v13 = &a1[(v10 == 34) + 1];
  if ( !v11 )
  {
LABEL_27:
    *a3 = 0;
    *a4 = v13;
    return 1;
  }
  do
  {
    if ( !v12-- )
      break;
    if ( v6 )
      goto LABEL_24;
    v15 = *v13;
    if ( *v13 == 10 || v15 == 13 )
    {
      if ( v5 )
        return 0;
      v12 = 0;
      goto LABEL_25;
    }
    if ( v15 == 34 )
    {
      if ( !v5 )
        return 0;
      v12 = 0;
      goto LABEL_25;
    }
    if ( v15 == 44 )
    {
      if ( v5 )
        goto LABEL_24;
      v12 = 0;
    }
    else
    {
      if ( v15 != 92 || !v5 )
      {
LABEL_24:
        v6 = 0;
        *a3++ = *v13;
        goto LABEL_25;
      }
      v6 = 1;
    }
LABEL_25:
    ++v13;
  }
  while ( *v13 );
  if ( !v6 )
    goto LABEL_27;
  return 0;
}

