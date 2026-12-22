// RVA 0x49ade0  size 259 B  kind function
// class -
// symbol sub_1E5DD09ADE0  category unclassified
// body is Hex-Rays output, unmodified: 0049ade0.c
// RVA 0x49ADE0  EA 0x1E5DD09ADE0  size 259
// name sub_1E5DD09ADE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DD09ADE0(
        unsigned int a1,
        int a2,
        _BYTE *a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9,
        unsigned int a10)
{
  unsigned int v10; // r11d
  int v11; // edi
  _BYTE *v17; // r8
  unsigned int v18; // eax
  int v19; // r14d
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned __int64 v24; // rcx
  unsigned int v25; // eax

  v10 = a2 - a4;
  v11 = a5;
  for ( *(_DWORD *)(a6 + 4LL * a7) = a4; v11; v10 = a2 - v19 )
  {
    --v11;
    if ( v10 >= a8 )
      break;
    v17 = &a3[-v10];
    v18 = 0;
    if ( v10 > a7 )
      v18 = a8;
    v19 = *(_DWORD *)(a6 + 4LL * (a7 + v18 - v10));
    if ( v17[a10] == a3[a10] && *v17 == *a3 )
    {
      v20 = 1;
      if ( a1 <= 1 )
      {
LABEL_10:
        v22 = a1;
      }
      else
      {
        while ( 1 )
        {
          v21 = *(_QWORD *)&v17[v20] - *(_QWORD *)&a3[v20];
          if ( v21 )
            break;
          v20 += 8;
          if ( v20 >= a1 )
            goto LABEL_10;
        }
        _BitScanForward64(&v24, v21);
        v25 = ((unsigned int)v24 >> 3) + v20;
        v22 = a1;
        if ( v25 < a1 )
          v22 = v25;
      }
      if ( a10 < v22 )
      {
        *a9 = v22;
        a9[1] = v10 - 1;
        a10 = v22;
        a9 += 2;
        if ( v22 == a1 )
          break;
      }
    }
  }
  return a9;
}

