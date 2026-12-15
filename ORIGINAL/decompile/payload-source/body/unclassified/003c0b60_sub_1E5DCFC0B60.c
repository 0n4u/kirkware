// RVA 0x3c0b60  size 311 B  kind function
// class -
// symbol sub_1E5DCFC0B60  category unclassified
// body is Hex-Rays output, unmodified: 003c0b60.c
// RVA 0x3C0B60  EA 0x1E5DCFC0B60  size 311
// name sub_1E5DCFC0B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC0B60(__int64 a1, char a2, unsigned int a3, __int16 *a4, unsigned int *a5, unsigned int *a6)
{
  char v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rbp
  char v12; // si
  int v13; // r8d
  unsigned int v14; // eax
  int v15; // r10d
  unsigned int *v16; // rdx
  _DWORD *v17; // rdx
  int v18; // eax
  _DWORD *v19; // r9
  __int64 v20; // rcx
  __int128 v21; // xmm1

  v8 = 1;
  v9 = *a5;
  v10 = *a6;
  if ( a3 > 1 )
  {
    v11 = ((a3 - 2) >> 1) + 1;
    do
    {
      v12 = 0;
      if ( v8 || a2 )
      {
        v13 = a4[1];
        v14 = v10;
        v16 = a6;
        v15 = *a4 - v13;
        v8 = 0;
      }
      else
      {
        v13 = *a4;
        v14 = v9;
        v12 = 1;
        v15 = a4[1] - v13;
        v16 = a5;
      }
      v17 = v16 + 1;
      if ( v14 )
      {
        while ( 1 )
        {
          if ( v13 < *v17 )
          {
            v19 = &v17[8 * v14];
            do
            {
              --v14;
              v19 -= 8;
              v20 = 8LL * v14;
              v21 = *(_OWORD *)&v17[v20 + 4];
              *((_OWORD *)v19 + 2) = *(_OWORD *)&v17[v20];
              *((_OWORD *)v19 + 3) = v21;
            }
            while ( v14 );
            goto LABEL_19;
          }
          if ( v13 == *v17 )
            break;
          v17 += 8;
          if ( !--v14 )
            goto LABEL_19;
        }
        v18 = v17[1];
        if ( v15 >= 0 )
        {
          if ( v15 > v18 )
            v17[1] = v15;
        }
        else if ( v15 < v18 )
        {
          v17[1] = v15;
        }
      }
      else
      {
LABEL_19:
        *v17 = v13;
        v17[1] = v15;
        if ( v12 )
          ++v9;
        else
          ++v10;
      }
      a4 += 2;
      --v11;
    }
    while ( v11 );
  }
  *a5 = v9;
  *a6 = v10;
}

