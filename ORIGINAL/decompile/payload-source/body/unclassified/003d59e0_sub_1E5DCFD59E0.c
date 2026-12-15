// RVA 0x3d59e0  size 588 B  kind function
// class -
// symbol sub_1E5DCFD59E0  category unclassified
// body is Hex-Rays output, unmodified: 003d59e0.c
// RVA 0x3D59E0  EA 0x1E5DCFD59E0  size 588
// name sub_1E5DCFD59E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD59E0(__int64 a1)
{
  __int64 result; // rax
  int v2; // r12d
  int v3; // r14d
  unsigned int v4; // r15d
  int v6; // edx
  int v7; // r8d
  int v8; // edi
  int *v9; // rbx
  __int64 v10; // rbp
  int v11; // edx
  int v12; // r10d
  _BYTE *v13; // r9
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // r8d
  int v17; // edi
  int v18; // edx
  int v19; // r10d
  _BYTE *v20; // r9

  result = 256;
  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 112) & 2;
  v4 = 0x80000000;
  if ( v3 )
    v4 = 256;
  if ( v2 < *(_DWORD *)(a1 + 28) )
  {
    v6 = *(_DWORD *)(a1 + 24);
    do
    {
      v7 = *(_DWORD *)(a1 + 16);
      v8 = 0;
      v9 = *(int **)(*(_QWORD *)(a1 + 64) + 8LL * (v2 - v6));
      result = (unsigned int)(*(_DWORD *)(a1 + 128) * v2);
      v10 = *(_QWORD *)(a1 + 120) - (int)result;
      if ( v9 != *(int **)(a1 + 56) )
      {
        do
        {
          if ( v8 && *v9 > v7 )
          {
            v11 = ~(v8 >> 9);
            if ( ((v8 >> 9) & v4) == 0 )
              v11 = v8 >> 9;
            if ( v11 > 255 && !v3 )
              v11 = 255;
            v12 = *v9 - v7;
            v13 = (_BYTE *)(v10 + v7);
            switch ( v12 )
            {
              case 0:
                break;
              case 1:
                goto LABEL_20;
              case 2:
                goto LABEL_19;
              case 3:
                goto LABEL_18;
              case 4:
                goto LABEL_17;
              case 5:
                goto LABEL_16;
              case 6:
                goto LABEL_15;
              case 7:
                *v13++ = v11;
LABEL_15:
                *v13++ = v11;
LABEL_16:
                *v13++ = v11;
LABEL_17:
                *v13++ = v11;
LABEL_18:
                *v13++ = v11;
LABEL_19:
                *v13++ = v11;
LABEL_20:
                *v13 = v11;
                break;
              default:
                memset(v13, v11, v12);
                break;
            }
          }
          v8 += v9[1] << 9;
          result = (unsigned int)(v8 - v9[2]);
          if ( v8 != v9[2] )
          {
            v14 = *v9;
            if ( (int)v14 >= *(_DWORD *)(a1 + 16) )
            {
              result = (unsigned int)((int)result >> 9);
              v15 = ~(_DWORD)result;
              if ( ((unsigned int)result & v4) == 0 )
                v15 = result;
              if ( v15 > 255 && !v3 )
                LOBYTE(v15) = -1;
              *(_BYTE *)(v14 + v10) = v15;
            }
          }
          v16 = *v9;
          v9 = *((int **)v9 + 2);
          v7 = v16 + 1;
        }
        while ( v9 != *(int **)(a1 + 56) );
        v6 = *(_DWORD *)(a1 + 24);
      }
      if ( v8 )
      {
        v17 = v8 >> 9;
        v18 = ~v17;
        if ( (v17 & v4) == 0 )
          v18 = v17;
        if ( v18 > 255 && !v3 )
          v18 = 255;
        v19 = *(_DWORD *)(a1 + 20) - v7;
        v20 = (_BYTE *)(v10 + v7);
        result = v19;
        switch ( v19 )
        {
          case 0:
            break;
          case 1:
            goto LABEL_45;
          case 2:
            goto LABEL_44;
          case 3:
            goto LABEL_43;
          case 4:
            goto LABEL_42;
          case 5:
            goto LABEL_41;
          case 6:
            goto LABEL_40;
          case 7:
            *v20++ = v18;
LABEL_40:
            *v20++ = v18;
LABEL_41:
            *v20++ = v18;
LABEL_42:
            *v20++ = v18;
LABEL_43:
            *v20++ = v18;
LABEL_44:
            *v20++ = v18;
LABEL_45:
            *v20 = v18;
            break;
          default:
            result = (__int64)memset(v20, v18, v19);
            break;
        }
        v6 = *(_DWORD *)(a1 + 24);
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)(a1 + 28) );
  }
  return result;
}

