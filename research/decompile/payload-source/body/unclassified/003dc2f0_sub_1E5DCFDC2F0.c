// RVA 0x3dc2f0  size 1232 B  kind function
// class -
// symbol sub_1E5DCFDC2F0  category unclassified
// body is Hex-Rays output, unmodified: 003dc2f0.c
// RVA 0x3DC2F0  EA 0x1E5DCFDC2F0  size 1232
// name sub_1E5DCFDC2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC2F0(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // r15
  int v9; // eax
  int v10; // edi
  int v11; // ebp
  int v12; // r9d
  int v13; // edi
  int v14; // eax
  int v15; // ecx
  unsigned __int8 *v16; // rsi
  _BYTE *v17; // rdi
  int v18; // ecx
  int i; // r10d
  unsigned __int8 *v20; // r9
  int v21; // r8d
  _BYTE *j; // rdx
  unsigned __int8 v23; // cl
  int v24; // r8d
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // ebp
  size_t v29; // r15
  int k; // r10d
  unsigned __int8 *v31; // r8
  int v32; // r9d
  _BYTE *m; // rax
  unsigned __int8 v34; // dl
  int v35; // r9d
  int v36; // edx
  char v37; // cl
  int n; // r10d
  unsigned __int8 *v39; // r8
  int v40; // r9d
  _BYTE *ii; // rdx
  unsigned __int8 v42; // cl
  int v43; // ebp
  unsigned __int8 *v44; // rsi
  int v45; // r11d
  _BYTE *v46; // r10
  unsigned __int8 *v47; // r9
  unsigned int v48; // r8d
  unsigned int v49; // [rsp+60h] [rbp+8h] BYREF

  v49 = 0;
  if ( !a1 )
    return 33;
  if ( !a2 || !a3 )
    return 6;
  v8 = *a1;
  switch ( *(_BYTE *)(a2 + 26) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      v9 = *(_DWORD *)(a3 + 8);
      v10 = *(_DWORD *)(a2 + 4);
      if ( v9 )
      {
        if ( v9 < 0 )
          goto LABEL_8;
      }
      else if ( *(int *)(a2 + 8) < 0 )
      {
LABEL_8:
        v11 = 1;
LABEL_9:
        sub_1E5DCF7CD10(v8, *(_QWORD *)(a3 + 16));
        *(_OWORD *)a3 = xmmword_1E5DD1ADA10;
        *(_OWORD *)(a3 + 16) = xmmword_1E5DD1ADA20;
        *(_QWORD *)(a3 + 32) = 0;
        *(_BYTE *)(a3 + 26) = 2;
        v12 = *(_DWORD *)a2;
        *(_DWORD *)a3 = *(_DWORD *)a2;
        *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 4);
        if ( a4 && v10 % a4 )
        {
          v13 = v10 - v10 % a4;
          if ( a4 <= 0 )
            v10 = v13 - a4;
          else
            v10 = a4 + v13;
        }
        *(_QWORD *)(a3 + 16) = sub_1E5DCF7CD80(v8, v10, 0, v12, 0, (int *)&v49);
        result = v49;
        if ( !v49 )
        {
          v14 = -v10;
          if ( !v11 )
            v14 = v10;
          *(_DWORD *)(a3 + 8) = v14;
          goto LABEL_21;
        }
        return result;
      }
      v11 = 0;
      goto LABEL_9;
    default:
      v49 = 6;
LABEL_21:
      v15 = *(_DWORD *)(a2 + 8);
      v16 = *(unsigned __int8 **)(a2 + 16);
      v17 = *(_BYTE **)(a3 + 16);
      if ( v15 < 0 )
        v16 -= v15 * (*(_DWORD *)a2 - 1);
      v18 = *(_DWORD *)(a3 + 8);
      if ( v18 < 0 )
        v17 -= v18 * (*(_DWORD *)a3 - 1);
      switch ( *(_BYTE *)(a2 + 26) )
      {
        case 1:
          *(_WORD *)(a3 + 24) = 2;
          for ( i = *(_DWORD *)a2; i; --i )
          {
            v20 = v16;
            v21 = *(_DWORD *)(a2 + 4) >> 3;
            for ( j = v17; v21; --v21 )
            {
              v23 = *v20++;
              *j = v23 >> 7;
              j[1] = (v23 & 0x40) != 0;
              j[2] = (v23 & 0x20) != 0;
              j[3] = (v23 & 0x10) != 0;
              j[4] = (v23 & 8) != 0;
              j[5] = (v23 & 4) != 0;
              j[7] = v23 & 1;
              j[6] = (v23 & 2) != 0;
              j += 8;
            }
            v24 = *(_DWORD *)(a2 + 4) & 7;
            if ( v24 )
            {
              v25 = *v20;
              do
              {
                ++j;
                v26 = v25 >> 7;
                v25 *= 2;
                *(j - 1) = v26 & 1;
                --v24;
              }
              while ( v24 );
            }
            v16 += *(int *)(a2 + 8);
            v17 += *(int *)(a3 + 8);
          }
          break;
        case 2:
        case 5:
        case 6:
          v27 = *(_DWORD *)(a2 + 4);
          *(_WORD *)(a3 + 24) = 256;
          v28 = *(_DWORD *)a2;
          if ( *(_DWORD *)a2 )
          {
            v29 = v27;
            do
            {
              memmove(v17, v16, v29);
              v16 += *(int *)(a2 + 8);
              v17 += *(int *)(a3 + 8);
              --v28;
            }
            while ( v28 );
          }
          break;
        case 3:
          *(_WORD *)(a3 + 24) = 4;
          for ( k = *(_DWORD *)a2; k; --k )
          {
            v31 = v16;
            v32 = *(_DWORD *)(a2 + 4) >> 2;
            for ( m = v17; v32; --v32 )
            {
              v34 = *v31++;
              *m = v34 >> 6;
              m[1] = (v34 >> 4) & 3;
              m[3] = v34 & 3;
              m[2] = (v34 >> 2) & 3;
              m += 4;
            }
            v35 = *(_DWORD *)(a2 + 4) & 3;
            if ( v35 )
            {
              v36 = *v31;
              do
              {
                ++m;
                v37 = (v36 >> 6) & 3;
                v36 *= 4;
                *(m - 1) = v37;
                --v35;
              }
              while ( v35 );
            }
            v16 += *(int *)(a2 + 8);
            v17 += *(int *)(a3 + 8);
          }
          break;
        case 4:
          *(_WORD *)(a3 + 24) = 16;
          for ( n = *(_DWORD *)a2; n; --n )
          {
            v39 = v16;
            v40 = *(_DWORD *)(a2 + 4) >> 1;
            for ( ii = v17; v40; --v40 )
            {
              v42 = *v39++;
              *ii = v42 >> 4;
              ii[1] = v42 & 0xF;
              ii += 2;
            }
            if ( (*(_BYTE *)(a2 + 4) & 1) != 0 )
              *ii = *v39 >> 4;
            v16 += *(int *)(a2 + 8);
            v17 += *(int *)(a3 + 8);
          }
          break;
        case 7:
          *(_WORD *)(a3 + 24) = 256;
          v43 = *(_DWORD *)a2;
          if ( *(_DWORD *)a2 )
          {
            v44 = v16 + 2;
            do
            {
              v45 = *(_DWORD *)(a2 + 4);
              v46 = v17;
              if ( v45 )
              {
                v47 = v44;
                do
                {
                  v48 = v47[1];
                  if ( (_BYTE)v48 )
                    LOBYTE(v48) = v48
                                - ((13937 * *v47 * *v47
                                  + 46868 * *(v47 - 1) * *(v47 - 1)
                                  + 4731 * *(v47 - 2) * (unsigned int)*(v47 - 2)) >> 16)
                                / v48;
                  *v46 = v48;
                  v47 += 4;
                  ++v46;
                  --v45;
                }
                while ( v45 );
              }
              v17 += *(int *)(a3 + 8);
              v44 += *(int *)(a2 + 8);
              --v43;
            }
            while ( v43 );
          }
          break;
        default:
          return v49;
      }
      return v49;
  }
}

