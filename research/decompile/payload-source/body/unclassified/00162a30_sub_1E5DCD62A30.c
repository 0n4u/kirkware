// RVA 0x162a30  size 363 B  kind function
// class -
// symbol sub_1E5DCD62A30  category unclassified
// body is Hex-Rays output, unmodified: 00162a30.c
// RVA 0x162A30  EA 0x1E5DCD62A30  size 363
// name sub_1E5DCD62A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCD62A30(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        _DWORD *a9,
        unsigned int a10)
{
  unsigned int v10; // esi
  int v13; // ebp
  unsigned int v14; // edx
  unsigned int v16; // ecx
  _DWORD *v17; // r14
  _DWORD *v19; // r15
  unsigned int v20; // r9d
  unsigned int v22; // eax
  _DWORD *v23; // rsi
  __int64 v24; // r8
  __int64 i; // rax
  unsigned int v27; // [rsp+0h] [rbp-48h]
  unsigned int v28; // [rsp+58h] [rbp+10h]

  v10 = a6;
  v13 = a8;
  v14 = 0;
  v27 = 0;
  v16 = 0;
  v17 = (_DWORD *)(a5 + 8LL * a6);
  v19 = v17 + 1;
  v20 = a3 - a2;
  v28 = 0;
  if ( a8 )
  {
    while ( 1 )
    {
      --v13;
      if ( v20 >= a7 )
        break;
      v22 = 0;
      if ( v20 > v10 )
        v22 = a7;
      v23 = (_DWORD *)(a5 + 8LL * (v10 + v22 - v20));
      v24 = a4 - v20;
      i = v14;
      if ( v16 < v14 )
        i = v16;
      if ( *(_BYTE *)(i + v24) == *(_BYTE *)(i + a4) )
      {
        i = (unsigned int)(i + 1);
        if ( (_DWORD)i != a1 && *(_BYTE *)(i + v24) == *(_BYTE *)(i + a4) )
        {
          for ( i = (unsigned int)(i + 1); (_DWORD)i != a1; i = (unsigned int)(i + 1) )
          {
            if ( *(_BYTE *)(i + v24) != *(_BYTE *)(i + a4) )
              break;
          }
        }
        if ( a10 < (unsigned int)i )
        {
          *a9 = i;
          a9[1] = v20 - 1;
          a10 = i;
          a9 += 2;
          if ( (_DWORD)i == a1 )
          {
            *v17 = *v23;
            *v19 = v23[1];
            return a9;
          }
        }
      }
      if ( *(_BYTE *)(i + v24) >= *(_BYTE *)(i + a4) )
      {
        v14 = v27;
        v16 = i;
        *v19 = a2;
        v19 = v23;
        a2 = *v23;
        v28 = i;
      }
      else
      {
        v16 = v28;
        v14 = i;
        *v17 = a2;
        v17 = v23 + 1;
        a2 = v23[1];
        v27 = i;
      }
      v20 = a3 - a2;
      if ( !v13 )
        break;
      v10 = a6;
    }
  }
  *v17 = 0;
  *v19 = 0;
  return a9;
}

