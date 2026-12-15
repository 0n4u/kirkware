// RVA 0x3b3550  size 376 B  kind function
// class -
// symbol sub_1E5DCFB3550  category unclassified
// body is Hex-Rays output, unmodified: 003b3550.c
// RVA 0x3B3550  EA 0x1E5DCFB3550  size 376
// name sub_1E5DCFB3550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3550(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  _BYTE *v5; // r9
  int v8; // edx
  unsigned int v9; // r10d
  int v10; // ebp
  char v11; // r14
  _BYTE *i; // rbx
  unsigned int v13; // ecx
  char *v14; // rsi
  __int64 v15; // rax
  char v17; // [rsp+60h] [rbp+8h] BYREF
  _BYTE *v18; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE **)a1;
  v8 = 13825;
  if ( *(_QWORD *)a1 < v3 )
  {
    do
    {
      v9 = (unsigned __int8)*v5;
      if ( (_BYTE)v9 != 32 && ((unsigned __int8)v9 > 0xDu || !_bittest(&v8, v9)) )
      {
        if ( (_BYTE)v9 != 37 )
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
  v10 = 0;
  *(_QWORD *)a1 = v5;
  if ( (unsigned __int64)v5 < v3 )
  {
    v11 = 0;
    if ( *v5 == 91 )
    {
      v11 = 93;
    }
    else
    {
      if ( *v5 != 123 )
        goto LABEL_16;
      v11 = 125;
    }
    if ( (unsigned __int64)++v5 < v3 )
    {
      while ( 1 )
      {
LABEL_16:
        for ( i = v5; (unsigned __int64)i < v3; ++i )
        {
          v13 = (unsigned __int8)*i;
          if ( (_BYTE)v13 != 32 && ((unsigned __int8)v13 > 0xDu || !_bittest(&v8, v13)) )
          {
            if ( (_BYTE)v13 != 37 )
              break;
            do
            {
              if ( *i == 13 )
                break;
              if ( *i == 10 )
                break;
              ++i;
            }
            while ( (unsigned __int64)i < v3 );
          }
        }
        v18 = i;
        v5 = i;
        if ( (unsigned __int64)i >= v3 )
          break;
        if ( *i == v11 )
        {
          v5 = i + 1;
          break;
        }
        if ( a3 )
        {
          if ( v10 >= a2 )
            break;
          v14 = (char *)(a3 + 2LL * v10);
        }
        else
        {
          v14 = &v17;
        }
        v15 = sub_1E5DCFB5860(&v18, v3, 0);
        v5 = v18;
        *(_WORD *)v14 = WORD1(v15);
        if ( i == v5 )
        {
          v10 = -1;
          break;
        }
        ++v10;
        if ( !v11 || (unsigned __int64)v5 >= v3 )
          break;
        v8 = 13825;
      }
    }
  }
  *(_QWORD *)a1 = v5;
  return (unsigned int)v10;
}

