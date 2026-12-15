// RVA 0x3ac7d0  size 678 B  kind function
// class -
// symbol sub_1E5DCFAC7D0  category unclassified
// body is Hex-Rays output, unmodified: 003ac7d0.c
// RVA 0x3AC7D0  EA 0x1E5DCFAC7D0  size 678
// name sub_1E5DCFAC7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC7D0(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v8; // r12
  __int16 *v9; // r15
  int v10; // r8d
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned __int8 *v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // r14d
  unsigned int *v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned int v22; // eax
  __int16 *v23; // rcx
  unsigned __int64 v24; // rdx
  __int16 v25; // ax

  v4 = *a2;
  v5 = 0;
  if ( *a2 )
  {
    if ( a3 < *(_DWORD *)(v4 + 16) )
    {
      v8 = *(_QWORD *)(v4 + 160);
      v9 = (__int16 *)(*(_QWORD *)(v4 + 432) + 16LL * a3);
      *(_DWORD *)(a1 + 104) = v9[3] + v9[4];
      v10 = v9[1] - *v9;
      *(_WORD *)(a1 + 128) = 1;
      *(_DWORD *)(a1 + 108) = v10;
      *(_BYTE *)(a1 + 130) = 1;
      switch ( 1 << (*(_BYTE *)(v4 + 464) & 3) )
      {
        case 1:
          v12 = (unsigned int)(v10 + 7) >> 3;
          break;
        case 2:
          v12 = ((unsigned int)(v10 + 15) >> 3) & 0x1FFFFFFE;
          break;
        case 4:
          v12 = ((unsigned int)(v10 + 31) >> 3) & 0x1FFFFFFC;
          break;
        case 8:
          v12 = ((unsigned int)(v10 + 63) >> 3) & 0x1FFFFFF8;
          break;
        default:
          return 3;
      }
      *(_DWORD *)(a1 + 112) = v12;
      *(_DWORD *)(a1 + 96) = 1651078259;
      *(_DWORD *)(a1 + 144) = *v9;
      *(_DWORD *)(a1 + 148) = v9[3];
      *(_DWORD *)(a1 + 64) = v9[2] << 6;
      *(_DWORD *)(a1 + 56) = *v9 << 6;
      *(_DWORD *)(a1 + 60) = v9[3] << 6;
      *(_DWORD *)(a1 + 48) = (v9[1] - *v9) << 6;
      *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 104) << 6;
      sub_1E5DCF7DB80((_DWORD *)(a1 + 48), (*(_DWORD *)(v4 + 336) + *(_DWORD *)(v4 + 340)) << 6);
      if ( (a4 & 0x400000) == 0 )
      {
        v13 = *(_DWORD *)(a1 + 104) * *(_DWORD *)(a1 + 112);
        v5 = sub_1E5DCF7BE70((_QWORD *)a1, v13);
        if ( !v5 )
        {
          v5 = sub_1E5DCF7AAD0(v8, *((unsigned int *)v9 + 3));
          if ( !v5 )
          {
            v5 = sub_1E5DCF7A320(v8, *(void **)(a1 + 120), v13);
            if ( !v5 )
            {
              if ( (*(_BYTE *)(v4 + 464) & 8) == 0 )
              {
                v14 = *(unsigned __int8 **)(a1 + 120);
                v15 = v13;
                if ( v13 )
                {
                  do
                  {
                    v16 = *v14++;
                    v17 = (4 * ((2 * (v16 & 0x55)) & 0x33 | (v16 >> 1) & 0x11))
                        | (((2 * (v16 & 0x55)) | (v16 >> 1) & 0x55) >> 2) & 0x33;
                    *(v14 - 1) = (16 * v17) | (v17 >> 4);
                    --v15;
                  }
                  while ( v15 );
                }
              }
              v18 = *(_DWORD *)(v4 + 464);
              if ( (((unsigned __int8)v18 ^ (unsigned __int8)(v18 >> 1)) & 4) != 0 )
              {
                v19 = 1 << ((v18 >> 4) & 3);
                if ( v19 == 2 )
                {
                  v23 = *(__int16 **)(a1 + 120);
                  if ( v13 >= 2uLL )
                  {
                    v24 = (unsigned __int64)v13 >> 1;
                    do
                    {
                      v25 = *v23++;
                      *(v23 - 1) = __ROR2__(v25, 8);
                      --v24;
                    }
                    while ( v24 );
                  }
                }
                else if ( v19 == 4 )
                {
                  v20 = *(unsigned int **)(a1 + 120);
                  if ( v13 >= 4uLL )
                  {
                    v21 = (unsigned __int64)v13 >> 2;
                    do
                    {
                      v22 = *v20++;
                      *(v20 - 1) = _byteswap_ulong(v22);
                      --v21;
                    }
                    while ( v21 );
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    return 35;
  }
  return v5;
}

