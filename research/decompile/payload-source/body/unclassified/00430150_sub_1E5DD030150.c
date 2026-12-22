// RVA 0x430150  size 662 B  kind function
// class -
// symbol sub_1E5DD030150  category unclassified
// body is Hex-Rays output, unmodified: 00430150.c
// RVA 0x430150  EA 0x1E5DD030150  size 662
// name sub_1E5DD030150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD030150(unsigned __int64 a1, unsigned __int64 a2, char **a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v6; // rdi
  char *v7; // rax
  char *v8; // rsi
  char *v10; // rbx
  __int64 v11; // rcx
  char v12; // al
  char v13; // al

  v3 = a1 + a2;
  *a3 = nullptr;
  v6 = a1;
  if ( a2 < 2 || !sub_1E5DD16BB50(a1, 46) )
    return 0;
  v7 = (char *)off_1E5DD2F6D98(a2 + 1);
  v8 = v7;
  if ( v7 )
  {
    v10 = v7;
    *v7 = 0;
    while ( 1 )
    {
      if ( *(_BYTE *)v6 == 46 )
      {
        if ( (unsigned int)sub_1E5DD16BE50("./", (const char *)v6, 2) )
        {
          if ( (unsigned int)sub_1E5DD16BE50("../", (const char *)v6, 3) )
          {
            if ( *(_BYTE *)v6 == 46
              && (!*(_BYTE *)(v6 + 1) || *(_BYTE *)v6 == 46 && *(_BYTE *)(v6 + 1) == 46 && !*(_BYTE *)(v6 + 2))
              || !(unsigned int)sub_1E5DD16BE50(".?", (const char *)v6, 2)
              || !(unsigned int)sub_1E5DD16BE50("..?", (const char *)v6, 3) )
            {
              *v8 = 0;
              *a3 = v8;
              return 0;
            }
LABEL_40:
            v13 = *(_BYTE *)v6;
            do
            {
              ++v6;
              *v10++ = v13;
              v13 = *(_BYTE *)v6;
            }
            while ( *(_BYTE *)v6 && v13 != 47 && v13 != 63 );
LABEL_44:
            *v10 = 0;
            goto LABEL_45;
          }
          v6 += 3LL;
        }
        else
        {
          v6 += 2LL;
        }
      }
      else
      {
        if ( *(_BYTE *)v6 != 47 )
          goto LABEL_40;
        if ( (unsigned int)sub_1E5DD16BE50("/./", (const char *)v6, 3) )
        {
          if ( *(_BYTE *)v6 == 47 && *(_BYTE *)(v6 + 1) == 46 && !*(_BYTE *)(v6 + 2)
            || !(unsigned int)sub_1E5DD16BE50("/.?", (const char *)v6, 3) )
          {
            goto LABEL_38;
          }
          if ( (unsigned int)sub_1E5DD16BE50("/../", (const char *)v6, 4) )
          {
            v11 = 0;
            while ( 1 )
            {
              v12 = asc_1E5DD1BBF88[v11++];
              if ( v12 != *(_BYTE *)(v6 + v11 - 1) )
                break;
              if ( v11 == 4 )
                goto LABEL_35;
            }
            if ( (unsigned int)sub_1E5DD16BE50("/..?", (const char *)v6, 4) )
              goto LABEL_40;
LABEL_35:
            if ( v10 > v8 )
            {
              do
                --v10;
              while ( *v10 != 47 && v10 > v8 );
            }
LABEL_38:
            *(_WORD *)v10 = 47;
            *a3 = v8;
            return 0;
          }
          v6 += 3LL;
          if ( v10 > v8 )
          {
            do
              --v10;
            while ( *v10 != 47 && v10 > v8 );
          }
          goto LABEL_44;
        }
        v6 += 2LL;
      }
LABEL_45:
      if ( v6 >= v3 )
      {
        *a3 = v8;
        return 0;
      }
    }
  }
  return 1;
}

