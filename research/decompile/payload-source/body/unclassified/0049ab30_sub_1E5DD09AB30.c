// RVA 0x49ab30  size 361 B  kind function
// class -
// symbol sub_1E5DD09AB30  category unclassified
// body is Hex-Rays output, unmodified: 0049ab30.c
// RVA 0x49AB30  EA 0x1E5DD09AB30  size 361
// name sub_1E5DD09AB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD09AB30(
        unsigned int a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        _DWORD *a9,
        unsigned int a10)
{
  unsigned int v11; // r9d
  int v13; // ebp
  unsigned int v14; // ecx
  unsigned int v16; // r13d
  int v18; // r8d
  _DWORD *v19; // r14
  _DWORD *v20; // r15
  unsigned int v22; // r8d
  unsigned int v23; // eax
  _DWORD *v24; // r10
  unsigned __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v32; // [rsp+50h] [rbp+20h]

  v11 = a7;
  v13 = a5;
  v14 = 0;
  v16 = 0;
  v32 = 0;
  v18 = a2;
  v19 = (_DWORD *)(a6 + 8LL * a7);
  v20 = v19 + 1;
  if ( a5 )
  {
    while ( 1 )
    {
      v22 = v18 - a4;
      --v13;
      if ( v22 >= a8 )
        break;
      v23 = 0;
      if ( v22 > v11 )
        v23 = a8;
      v24 = (_DWORD *)(a6 + 8LL * (v11 + v23 - v22));
      v25 = v14;
      v26 = a3 - v22;
      if ( v16 < v14 )
        v25 = v16;
      if ( *(_BYTE *)(v25 + v26) == *(_BYTE *)(v25 + a3) )
      {
        v27 = (unsigned int)(v25 + 1);
        if ( (unsigned int)v27 >= a1 )
        {
LABEL_11:
          LODWORD(v25) = a1;
        }
        else
        {
          while ( 1 )
          {
            v25 = *(_QWORD *)(v27 + v26) - *(_QWORD *)(v27 + a3);
            if ( v25 )
              break;
            v27 = (unsigned int)(v27 + 8);
            if ( (unsigned int)v27 >= a1 )
              goto LABEL_11;
          }
          _BitScanForward64(&v28, v25);
          LODWORD(v25) = a1;
          v29 = ((unsigned int)v28 >> 3) + v27;
          if ( v29 < a1 )
            LODWORD(v25) = v29;
        }
        if ( a10 < (unsigned int)v25 )
        {
          *a9 = v25;
          a9[1] = v22 - 1;
          a10 = v25;
          a9 += 2;
          if ( (_DWORD)v25 == a1 )
          {
            *v19 = *v24;
            *v20 = v24[1];
            return a9;
          }
        }
      }
      if ( *(_BYTE *)((unsigned int)v25 + v26) >= *(_BYTE *)((unsigned int)v25 + a3) )
      {
        v14 = v32;
        v16 = v25;
        *v20 = a4;
        v20 = v24;
      }
      else
      {
        *v19 = a4;
        v14 = v25;
        v19 = v24 + 1;
        v32 = v25;
        ++v24;
      }
      a4 = *v24;
      if ( !v13 )
        break;
      v18 = a2;
      v11 = a7;
    }
  }
  *v20 = 0;
  *v19 = 0;
  return a9;
}

