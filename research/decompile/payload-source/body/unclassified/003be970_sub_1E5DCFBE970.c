// RVA 0x3be970  size 377 B  kind function
// class -
// symbol sub_1E5DCFBE970  category unclassified
// body is Hex-Rays output, unmodified: 003be970.c
// RVA 0x3BE970  EA 0x1E5DCFBE970  size 377
// name sub_1E5DCFBE970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE970(char **a1, char *a2)
{
  char *i; // r8
  int v3; // edi
  unsigned int v4; // r10d
  char *v7; // rdx
  char *v8; // r9
  int v9; // ebp
  char v10; // al
  unsigned int v12; // ecx
  char v13; // cl
  unsigned int v14; // eax
  char *v15; // [rsp+40h] [rbp+8h] BYREF

  i = *a1;
  v3 = 0;
  v4 = 0;
  v15 = i;
  if ( i >= a2 )
  {
    *a1 = i;
    return 0;
  }
  v7 = i;
  v8 = i;
  v9 = 13825;
  do
  {
    v10 = *i;
    if ( *i == 37 )
    {
      for ( i = v7; i < a2; ++i )
      {
        if ( *i == 13 )
          break;
        if ( *i == 10 )
          break;
      }
      goto LABEL_35;
    }
    switch ( v10 )
    {
      case '(':
        v14 = sub_1E5DCFBE850(&v15, a2);
        i = v15;
        v4 = v14;
        goto LABEL_35;
      case '<':
        v4 = 0;
        i = v8 + 1;
        if ( v8 + 1 >= a2 )
          goto LABEL_27;
        while ( 1 )
        {
          v12 = (unsigned __int8)*i;
          if ( (_BYTE)v12 != 32 && ((unsigned __int8)v12 > 0xDu || !_bittest(&v9, v12)) )
          {
            if ( (_BYTE)v12 != 37 )
              goto LABEL_21;
            do
            {
              if ( *i == 13 )
                break;
              if ( *i == 10 )
                break;
              ++i;
            }
            while ( i < a2 );
          }
          if ( ++i >= a2 )
          {
LABEL_21:
            if ( i >= a2 )
              goto LABEL_27;
            v13 = *i;
            if ( ((unsigned __int8)*i < 0x30u || (unsigned __int8)v13 > 0x39u)
              && (unsigned __int8)(v13 - 65) > 5u
              && (unsigned __int8)(v13 - 97) > 5u )
            {
              if ( v13 != 62 )
              {
                v4 = 3;
                goto LABEL_35;
              }
LABEL_27:
              ++i;
              goto LABEL_35;
            }
            if ( ++i >= a2 )
              goto LABEL_27;
          }
        }
      case '{':
        ++v3;
        goto LABEL_35;
    }
    if ( v10 == 125 && !--v3 )
    {
      ++i;
      goto LABEL_10;
    }
LABEL_35:
    v15 = ++i;
    v8 = i;
    v7 = i;
  }
  while ( i < a2 && !v4 );
  if ( v3 )
    v4 = 3;
LABEL_10:
  *a1 = i;
  return v4;
}

