// RVA 0x442400  size 644 B  kind function
// class -
// symbol sub_1E5DD042400  category unclassified
// body is Hex-Rays output, unmodified: 00442400.c
// RVA 0x442400  EA 0x1E5DD042400  size 644
// name sub_1E5DD042400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD042400(char *a1, _BYTE *a2, int a3)
{
  char v6; // dl
  char v8; // cl
  __int64 v9; // rax
  bool v10; // dl
  bool v11; // cc
  char v12; // cl
  _BYTE *v13; // rdi
  char v15; // al
  _BYTE *v16; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v17[272]; // [rsp+30h] [rbp-138h] BYREF

  memset(v17, 0, 0x10Fu);
  while ( 1 )
  {
    v6 = *a1;
    if ( !*a1 )
      return *a2 != 0;
    if ( *a1 == 42 )
      break;
    switch ( *a1 )
    {
      case '?':
        if ( !*a2 )
          return 1;
        ++a1;
LABEL_53:
        ++a2;
        break;
      case '[':
        v16 = a1 + 1;
        if ( !(unsigned int)sub_1E5DD042A60(&v16, v17) )
          return 1;
        v9 = (unsigned __int8)*a2;
        v10 = 0;
        if ( !(_BYTE)v9 )
          return 1;
        if ( v17[v9] )
          goto LABEL_46;
        if ( v17[257] )
        {
          if ( (unsigned __int8)(v9 - 48) > 9u )
          {
LABEL_19:
            if ( (unsigned __int8)(v9 - 97) > 0x19u )
            {
              v11 = (unsigned __int8)(v9 - 65) <= 0x19u;
LABEL_45:
              if ( !v11 )
                goto LABEL_47;
            }
          }
          goto LABEL_46;
        }
        if ( v17[260] )
          goto LABEL_19;
        if ( v17[258] )
        {
          v10 = (unsigned __int8)(v9 - 48) <= 9u;
          goto LABEL_47;
        }
        if ( v17[259] )
        {
          if ( (unsigned __int8)(v9 - 48) > 9u && (unsigned __int8)(v9 - 97) > 5u )
          {
            v11 = (unsigned __int8)(v9 - 65) <= 5u;
            goto LABEL_45;
          }
LABEL_46:
          v10 = 1;
          goto LABEL_47;
        }
        if ( v17[261] )
        {
          if ( (unsigned __int8)(v9 - 9) > 4u )
          {
            v11 = (unsigned __int8)(v9 - 32) <= 0x5Eu;
            goto LABEL_45;
          }
          goto LABEL_46;
        }
        if ( v17[265] )
        {
          if ( (_BYTE)v9 != 32 )
          {
            v11 = (unsigned __int8)(v9 - 9) <= 4u;
            goto LABEL_45;
          }
          goto LABEL_46;
        }
        if ( v17[266] )
        {
          v10 = (unsigned __int8)(v9 - 65) <= 0x19u;
          goto LABEL_47;
        }
        if ( v17[263] )
        {
          v10 = (unsigned __int8)(v9 - 97) <= 0x19u;
          goto LABEL_47;
        }
        if ( !v17[262] )
        {
          if ( !v17[264] )
            goto LABEL_47;
          if ( (unsigned __int8)(v9 - 9) > 4u )
          {
            v11 = (unsigned __int8)(v9 - 33) <= 0x5Du;
            goto LABEL_45;
          }
          goto LABEL_46;
        }
        if ( (_BYTE)v9 == 32 || (_BYTE)v9 == 9 )
          goto LABEL_46;
LABEL_47:
        if ( v17[256] )
          v10 = !v10;
        if ( !v10 )
          return 1;
        a1 = v16 + 1;
        ++a2;
        break;
      case '\\':
        v8 = a1[1];
        if ( v8 )
          ++a1;
        else
          v8 = *a1;
        ++a1;
        if ( *a2 != v8 )
          return 1;
        ++a2;
        break;
      default:
        ++a1;
        if ( v6 != *a2 )
          return 1;
        goto LABEL_53;
    }
  }
  if ( !a3 )
    return 1;
  v12 = a1[1];
  v13 = a1 + 1;
  if ( !v12 )
    return 0;
  while ( 2 )
  {
    if ( v12 == 63 )
    {
      if ( !*a2++ )
        return 1;
LABEL_60:
      v15 = *++v13;
      v12 = v15;
      if ( !v15 )
        return 0;
      continue;
    }
    break;
  }
  if ( v12 == 42 )
    goto LABEL_60;
  if ( !*a2 )
    return 1;
  while ( (unsigned int)sub_1E5DD042400(v13, a2, (unsigned int)(a3 - 1)) )
  {
    if ( !*++a2 )
      return 1;
  }
  return 0;
}

