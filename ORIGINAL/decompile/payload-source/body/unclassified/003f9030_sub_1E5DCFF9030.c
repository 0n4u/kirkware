// RVA 0x3f9030  size 727 B  kind function
// class -
// symbol sub_1E5DCFF9030  category unclassified
// body is Hex-Rays output, unmodified: 003f9030.c
// RVA 0x3F9030  EA 0x1E5DCFF9030  size 727
// name sub_1E5DCFF9030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9030(__int64 a1, CHAR *a2, unsigned __int8 *a3)
{
  char v4; // di
  char v5; // r15
  unsigned __int8 v6; // r12
  unsigned __int64 v9; // rsi
  unsigned __int8 v10; // al
  __int64 v11; // rbp
  unsigned __int8 v12; // al
  unsigned __int8 *v13; // rbx
  unsigned __int8 v14; // cl
  _BYTE *v15; // rbx
  char v16; // di
  char v17; // al
  _BYTE *v18; // rcx
  int v19; // eax
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // cl
  unsigned __int8 *v22; // rdx
  unsigned __int8 v23; // cl
  __int64 v25; // rax
  LPVOID *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int8 *v30; // [rsp+98h] [rbp+20h] BYREF

  v29 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v28 = sub_1E5DD0D5D34(0);
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] );
  if ( (unsigned __int8)sub_1E5DD013730(a2) )
    return 0;
  v10 = *a3;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !*a3 )
    goto LABEL_8;
  do
  {
    do
    {
      if ( v10 != 32 && v10 != 9 )
        break;
      v10 = *++a3;
    }
    while ( v10 );
LABEL_8:
    if ( sub_1E5DCFE8420("max-age", a3, 7) )
    {
      if ( v4 )
        return 43;
      v12 = a3[7];
      v13 = a3 + 7;
      if ( v12 )
      {
        v14 = v12;
        do
        {
          if ( v14 != 32 )
          {
            v12 = v14;
            if ( v14 != 9 )
              break;
          }
          v12 = *++v13;
          v14 = v12;
        }
        while ( v12 );
      }
      v15 = v13 + 1;
      if ( v12 != 61 )
        return 43;
      v16 = *v15;
      if ( *v15 )
      {
        v17 = *v15;
        do
        {
          if ( v17 != 32 )
          {
            v16 = v17;
            if ( v17 != 9 )
              break;
          }
          v16 = *++v15;
          v17 = v16;
        }
        while ( v16 );
      }
      v18 = v15 + 1;
      if ( v16 != 34 )
        v18 = v15;
      v19 = sub_1E5DD014AA0(v18, &v30, 10, &v29);
      if ( v19 == 1 )
      {
        v29 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else if ( v19 )
      {
        return 43;
      }
      a3 = v30;
      if ( v16 == 34 )
      {
        if ( *v30 != 34 )
          return 43;
        a3 = v30 + 1;
      }
      v10 = *a3;
      v4 = 1;
    }
    else if ( sub_1E5DCFE8420("includesubdomains", a3, 17) )
    {
      if ( v5 )
        return 43;
      v10 = a3[17];
      a3 += 17;
      v6 = 1;
      v5 = 1;
    }
    else
    {
      v10 = *a3;
      if ( !*a3 )
        goto LABEL_42;
      v20 = *a3;
      do
      {
        v10 = v20;
        if ( v20 == 59 )
          break;
        v10 = *++a3;
        v20 = v10;
      }
      while ( v10 );
    }
    if ( v10 )
    {
      v21 = v10;
      do
      {
        if ( v21 != 32 )
        {
          v10 = v21;
          if ( v21 != 9 )
            break;
        }
        v10 = *++a3;
        v21 = v10;
      }
      while ( v10 );
    }
LABEL_42:
    v22 = a3;
    v23 = v10;
    if ( v10 == 59 )
      v10 = a3[1];
    ++a3;
    if ( v23 != 59 )
      a3 = v22;
  }
  while ( v10 );
  if ( !v4 )
    return 43;
  if ( !v29 )
  {
    v25 = sub_1E5DCFF8C80(a1, a2, v9, 0);
    v26 = (LPVOID *)v25;
    if ( v25 )
    {
      sub_1E5DCFFDD10(v25);
      off_1E5DD2F6DA0(v26[4]);
      off_1E5DD2F6DA0(v26);
    }
    return 0;
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v28 >= v29 )
    v11 = v28 + v29;
  v29 = v11;
  v27 = sub_1E5DCFF8C80(a1, a2, v9, 0);
  if ( v27 )
  {
    *(_QWORD *)(v27 + 48) = v29;
    *(_BYTE *)(v27 + 40) = v6;
    return 0;
  }
  return sub_1E5DCFF9680(a1, (_DWORD)a2, v9, v6, v29);
}

