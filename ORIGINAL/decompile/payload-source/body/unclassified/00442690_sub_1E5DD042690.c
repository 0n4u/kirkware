// RVA 0x442690  size 684 B  kind function
// class -
// symbol sub_1E5DD042690  category unclassified
// body is Hex-Rays output, unmodified: 00442690.c
// RVA 0x442690  EA 0x1E5DD042690  size 684
// name sub_1E5DD042690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042690(char **a1, _BYTE *a2)
{
  char *v2; // r11
  __int64 v3; // r9
  int v5; // r10d
  __int64 v6; // r8
  char v7; // cl
  __int64 v8; // rcx
  char v9; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  char v20; // al
  __int64 v21; // rcx
  char v22; // al
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // rcx
  char v26; // al
  char v27; // cl
  __int64 v28; // [rsp+0h] [rbp-28h]
  __int16 v29; // [rsp+8h] [rbp-20h]

  v2 = *a1;
  v3 = 0;
  v28 = 0;
  v29 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v2++;
    if ( v6 >= 10 )
      break;
    if ( v5 )
    {
      if ( v7 == 93 )
      {
        *a1 = v2;
        v8 = 0;
        while ( 1 )
        {
          v9 = *((_BYTE *)&v28 + v8++);
          if ( v9 != aDigit[v8 - 1] )
            break;
          if ( v8 == 6 )
          {
            a2[258] = 1;
            return 1;
          }
        }
        v11 = 0;
        while ( 1 )
        {
          v12 = *((_BYTE *)&v28 + v11++);
          if ( v12 != aAlnum[v11 - 1] )
            break;
          if ( v11 == 6 )
          {
            a2[257] = 1;
            return 1;
          }
        }
        v13 = 0;
        while ( 1 )
        {
          v14 = *((_BYTE *)&v28 + v13++);
          if ( v14 != aAlpha[v13 - 1] )
            break;
          if ( v13 == 6 )
          {
            a2[260] = 1;
            return 1;
          }
        }
        v15 = 0;
        while ( 1 )
        {
          v16 = *((_BYTE *)&v28 + v15++);
          if ( v16 != aXdigit[v15 - 1] )
            break;
          if ( v15 == 7 )
          {
            a2[259] = 1;
            return 1;
          }
        }
        v17 = 0;
        while ( 1 )
        {
          v18 = *((_BYTE *)&v28 + v17++);
          if ( v18 != aPrint[v17 - 1] )
            break;
          if ( v17 == 6 )
          {
            a2[261] = 1;
            return 1;
          }
        }
        v19 = 0;
        while ( 1 )
        {
          v20 = *((_BYTE *)&v28 + v19++);
          if ( v20 != aGraph[v19 - 1] )
            break;
          if ( v19 == 6 )
          {
            a2[264] = 1;
            return 1;
          }
        }
        v21 = 0;
        while ( 1 )
        {
          v22 = *((_BYTE *)&v28 + v21++);
          if ( v22 != aSpace[v21 - 1] )
            break;
          if ( v21 == 6 )
          {
            a2[265] = 1;
            return 1;
          }
        }
        v23 = 0;
        while ( 1 )
        {
          v24 = *((_BYTE *)&v28 + v23++);
          if ( v24 != aBlank[v23 - 1] )
            break;
          if ( v23 == 6 )
          {
            a2[262] = 1;
            return 1;
          }
        }
        v25 = 0;
        while ( 1 )
        {
          v26 = *((_BYTE *)&v28 + v25++);
          if ( v26 != aUpper[v25 - 1] )
            break;
          if ( v25 == 6 )
          {
            a2[266] = 1;
            return 1;
          }
        }
        while ( 1 )
        {
          v27 = *((_BYTE *)&v28 + v3++);
          if ( v27 != aLower[v3 - 1] )
            break;
          if ( v3 == 6 )
          {
            a2[263] = 1;
            return 1;
          }
        }
      }
      return 0;
    }
    if ( (unsigned __int8)(v7 - 97) > 0x19u )
    {
      if ( v7 != 58 )
        return 0;
      v5 = 1;
      ++v6;
    }
    else
    {
      *((_BYTE *)&v28 + v6++) = v7;
    }
  }
  return 0;
}

