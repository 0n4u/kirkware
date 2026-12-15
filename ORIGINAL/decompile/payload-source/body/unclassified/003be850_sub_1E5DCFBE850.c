// RVA 0x3be850  size 285 B  kind function
// class -
// symbol sub_1E5DCFBE850  category unclassified
// body is Hex-Rays output, unmodified: 003be850.c
// RVA 0x3BE850  EA 0x1E5DCFBE850  size 285
// name sub_1E5DCFBE850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE850(char **a1, char *a2)
{
  char *v2; // rax
  int v3; // r9d
  unsigned int v5; // r10d
  char v6; // dl
  int v7; // edx

  v2 = *a1;
  v3 = 0;
  v5 = 3;
  if ( *a1 < a2 )
  {
LABEL_2:
    while ( 1 )
    {
      v6 = *v2++;
      if ( v6 == 92 )
        break;
      if ( v6 == 40 )
      {
        ++v3;
      }
      else if ( v6 == 41 && !--v3 )
      {
        v5 = 0;
        goto LABEL_18;
      }
LABEL_15:
      if ( v2 >= a2 )
      {
        *a1 = v2;
        return 3;
      }
    }
    if ( v2 != a2 )
    {
      switch ( *v2 )
      {
        case '(':
        case ')':
        case '\\':
        case 'b':
        case 'f':
        case 'n':
        case 'r':
        case 't':
          ++v2;
          goto LABEL_15;
        default:
          v7 = 0;
          break;
      }
      while ( v2 < a2 )
      {
        if ( (unsigned __int8)(*v2 - 48) > 7u )
          goto LABEL_2;
        ++v2;
        if ( (unsigned int)++v7 >= 3 )
          goto LABEL_15;
      }
    }
  }
LABEL_18:
  *a1 = v2;
  return v5;
}

