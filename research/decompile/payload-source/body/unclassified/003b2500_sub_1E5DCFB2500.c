// RVA 0x3b2500  size 397 B  kind function
// class -
// symbol sub_1E5DCFB2500  category unclassified
// body is Hex-Rays output, unmodified: 003b2500.c
// RVA 0x3B2500  EA 0x1E5DCFB2500  size 397
// name sub_1E5DCFB2500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB2500(unsigned __int8 **a1)
{
  unsigned __int8 *v1; // rsi
  int v2; // r8d
  unsigned __int64 v3; // rbx
  unsigned __int8 *v5; // rdx
  int v6; // r9d
  unsigned int v7; // ecx
  bool v8; // cc
  unsigned __int8 v9; // al
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  unsigned __int8 *v16; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = (unsigned __int64)a1[2];
  v5 = *a1;
  if ( (unsigned __int64)*a1 < v3 )
  {
    v6 = 13825;
    do
    {
      v7 = *v5;
      if ( (_BYTE)v7 != 32 && ((unsigned __int8)v7 > 0xDu || !_bittest(&v6, v7)) )
      {
        if ( (_BYTE)v7 != 37 )
          break;
        do
        {
          if ( *v5 == 13 )
            break;
          if ( *v5 == 10 )
            break;
          ++v5;
        }
        while ( (unsigned __int64)v5 < v3 );
      }
      ++v5;
    }
    while ( (unsigned __int64)v5 < v3 );
  }
  v16 = v5;
  v8 = (unsigned __int64)v5 <= v3;
  if ( (unsigned __int64)v5 < v3 )
  {
    v9 = *v5;
    if ( *v5 != 91 && v9 != 93 )
    {
      switch ( v9 )
      {
        case '{':
          v10 = sub_1E5DCFBE970(&v16, v3, 0);
          v5 = v16;
          v2 = v10;
          goto LABEL_39;
        case '(':
          v11 = sub_1E5DCFBE850(&v16, v3, 0);
          v5 = v16;
          v2 = v11;
          goto LABEL_39;
        case '<':
          if ( (unsigned __int64)(v5 + 1) < v3 && v5[1] == 60 )
          {
            v5 += 2;
          }
          else
          {
            v12 = sub_1E5DCFBEAF0(&v16, v3, 0);
            v5 = v16;
            v2 = v12;
          }
          goto LABEL_39;
      }
      if ( v9 != 62 )
      {
        if ( v9 == 47 )
          ++v5;
        if ( (unsigned __int64)v5 >= v3 )
          goto LABEL_42;
        v13 = 0x1000832000003601LL;
        v14 = 0xA0000000A0000001uLL;
        while ( 1 )
        {
          v15 = *v5;
          if ( (_BYTE)v15 == 32 || (unsigned __int8)v15 <= 0x3Cu && _bittest64(&v13, v15) )
            break;
          LOBYTE(v15) = v15 - 62;
          if ( (unsigned __int8)v15 <= 0x3Fu )
          {
            if ( _bittest64((const __int64 *)&v14, v15) )
              break;
          }
          if ( (unsigned __int64)++v5 >= v3 )
            goto LABEL_42;
        }
LABEL_39:
        if ( (unsigned __int64)v5 < v3 && v5 == v1 )
          v2 = 3;
LABEL_42:
        v8 = (unsigned __int64)v5 <= v3;
        goto LABEL_43;
      }
      if ( (unsigned __int64)++v5 >= v3 || *v5 != 62 )
      {
        v2 = 3;
        goto LABEL_39;
      }
    }
    ++v5;
    goto LABEL_39;
  }
LABEL_43:
  if ( !v8 )
    v5 = (unsigned __int8 *)v3;
  *a1 = v5;
  *((_DWORD *)a1 + 6) = v2;
}

