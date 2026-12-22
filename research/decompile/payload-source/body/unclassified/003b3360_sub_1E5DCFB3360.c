// RVA 0x3b3360  size 377 B  kind function
// class -
// symbol sub_1E5DCFB3360  category unclassified
// body is Hex-Rays output, unmodified: 003b3360.c
// RVA 0x3B3360  EA 0x1E5DCFB3360  size 377
// name sub_1E5DCFB3360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3360(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5)
{
  unsigned __int64 v5; // r10
  _BYTE *v7; // rax
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v14; // r11d
  __int64 v15; // r9
  int v16; // r8d
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned int v21; // ecx

  v5 = *(_QWORD *)(a1 + 16);
  v7 = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 < v5 )
  {
    v11 = 13825;
    do
    {
      v12 = (unsigned __int8)*v7;
      if ( (_BYTE)v12 != 32 && ((unsigned __int8)v12 > 0xDu || !_bittest(&v11, v12)) )
      {
        if ( (_BYTE)v12 != 37 )
          break;
        do
        {
          if ( *v7 == 13 )
            break;
          if ( *v7 == 10 )
            break;
          ++v7;
        }
        while ( (unsigned __int64)v7 < v5 );
      }
      ++v7;
    }
    while ( (unsigned __int64)v7 < v5 );
  }
  *(_QWORD *)a1 = v7;
  if ( (unsigned __int64)v7 < v5 )
  {
    if ( a5 )
    {
      if ( *v7 != 60 )
        return 3;
      ++v7;
    }
    v14 = 0;
    v15 = 0;
    v16 = 1;
    if ( (unsigned __int64)v7 < v5 )
    {
      v17 = (unsigned int)(v5 - (_DWORD)v7);
      if ( 2 * a3 <= v17 )
        v17 = 2 * a3;
      if ( v17 )
      {
        v18 = 0;
        v19 = 0x100003601LL;
        while ( 1 )
        {
          v20 = (unsigned __int8)v7[v18];
          if ( (unsigned __int8)v20 > 0x20u || !_bittest64(&v19, v20) )
          {
            if ( (unsigned __int8)v20 >= 0x80u || (v21 = byte_1E5DD19D210[v20 & 0x7F], v21 >= 0x10) )
            {
LABEL_28:
              if ( v16 != 1 )
              {
                *(_BYTE *)(v15 + a2) = 16 * v16;
                LODWORD(v15) = v15 + 1;
              }
              break;
            }
            v16 = v21 | (16 * v16);
            if ( (v16 & 0x100) != 0 )
            {
              *(_BYTE *)(v15 + a2) = v16;
              v15 = (unsigned int)(v15 + 1);
              v16 = 1;
            }
          }
          v18 = ++v14;
          if ( v14 >= v17 )
            goto LABEL_28;
        }
      }
      v7 += v14;
    }
    *a4 = v15;
    *(_QWORD *)a1 = v7;
    if ( a5 )
    {
      if ( (unsigned __int64)v7 < *(_QWORD *)(a1 + 16) && *v7 != 62 )
        return 3;
      *(_QWORD *)a1 = v7 + 1;
    }
  }
  return 0;
}

