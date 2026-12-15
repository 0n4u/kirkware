// RVA 0x89a10  size 555 B  kind function
// class -
// symbol sub_1E5DCC89A10  category unknown
// body is Hex-Rays output, unmodified: 00089a10.c
// RVA 0x89A10  EA 0x1E5DCC89A10  size 555
// name sub_1E5DCC89A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void ***__fastcall sub_1E5DCC89A10(void ***a1, _QWORD *a2, void **a3, char *a4, char *a5)
{
  char *v5; // rsi
  char v9; // dl
  char *v10; // rdi
  int v11; // ecx
  char *v12; // rbp
  char *v13; // rdi
  char *v14; // rbp
  char *i; // rdi
  char *v16; // rdi
  char **v17; // rcx
  char *v18; // rdi
  char *v19; // rbp
  __int64 v20; // rdx
  int v21; // r8d
  char v22; // di
  __int64 v23; // r8
  char *v24; // rdi
  char *j; // rbp

  v5 = a4;
  if ( a4 == a5 )
  {
    *a1 = a3;
    return a1;
  }
  while ( 1 )
  {
    v9 = *v5;
    v10 = ++v5;
    if ( v9 != 36 )
      goto LABEL_32;
    if ( v10 == a5 )
      break;
    v11 = *v10;
    if ( *v10 == 36 )
    {
      sub_1E5DCC29E30(a3, 36);
      v5 = v10 + 1;
    }
    else
    {
      if ( (_BYTE)v11 == 96 )
      {
        v12 = (char *)a2[6];
        v13 = (char *)a2[5];
        if ( v13 != v12 )
        {
          do
            sub_1E5DCC29E30(a3, *v13++);
          while ( v13 != v12 );
          ++v5;
          goto LABEL_33;
        }
        goto LABEL_13;
      }
      if ( (_BYTE)v11 == 39 )
      {
        v14 = (char *)a2[9];
        for ( i = (char *)a2[8]; i != v14; ++i )
          sub_1E5DCC29E30(a3, *i);
LABEL_13:
        ++v5;
        goto LABEL_33;
      }
      v16 = v10 + 1;
      if ( (_BYTE)v11 == 38 )
      {
        v17 = (char **)a2[2];
        v5 = v16;
        if ( (char **)a2[3] != v17 )
        {
          v18 = *v17;
          v19 = v17[1];
          if ( *v17 != v19 )
          {
            do
              sub_1E5DCC29E30(a3, *v18++);
            while ( v18 != v19 );
          }
        }
        goto LABEL_33;
      }
      if ( (unsigned __int8)(v11 - 48) > 9u )
      {
        sub_1E5DCC29E30(a3, 36);
        v9 = *v5;
        v5 = v16;
        goto LABEL_32;
      }
      v20 = (unsigned int)(v11 - 48);
      v5 = v16;
      if ( v16 == a5 || (v21 = *v16, (unsigned __int8)(*v16 - 48) > 9u) )
      {
        v22 = 0;
      }
      else
      {
        v22 = 1;
        ++v5;
        v20 = (unsigned int)(v21 + 2 * (5 * v20 - 24));
      }
      if ( (_DWORD)v20 )
      {
        v23 = a2[2];
        if ( (unsigned int)v20 < 0xAAAAAAAAAAAAAAABuLL * ((a2[3] - v23) >> 3) )
        {
          v24 = *(char **)(v23 + 24 * v20);
          for ( j = *(char **)(v23 + 24 * v20 + 8); v24 != j; ++v24 )
            sub_1E5DCC29E30(a3, *v24);
        }
        goto LABEL_33;
      }
      sub_1E5DCC29E30(a3, 36);
      sub_1E5DCC29E30(a3, 48);
      if ( v22 )
      {
        v9 = 48;
LABEL_32:
        sub_1E5DCC29E30(a3, v9);
      }
    }
LABEL_33:
    if ( v5 == a5 )
      goto LABEL_34;
  }
  sub_1E5DCC29E30(a3, 36);
LABEL_34:
  *a1 = a3;
  return a1;
}

