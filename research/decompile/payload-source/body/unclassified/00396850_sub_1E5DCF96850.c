// RVA 0x396850  size 459 B  kind function
// class -
// symbol sub_1E5DCF96850  category unclassified
// body is Hex-Rays output, unmodified: 00396850.c
// RVA 0x396850  EA 0x1E5DCF96850  size 459
// name sub_1E5DCF96850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF96850(__int64 *a1)
{
  __int128 v1; // xmm0
  __int64 v2; // rsi
  unsigned __int16 *v3; // rbx
  unsigned __int16 v5; // ax
  int v6; // eax
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  __int16 v14; // r8
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned __int8 *v20; // rbp
  unsigned int v21; // r9d
  unsigned __int8 *v22; // r10
  unsigned int v23; // eax

  v1 = *(_OWORD *)(a1 + 3);
  v2 = *a1;
  v3 = (unsigned __int16 *)(a1 + 9);
  *((_BYTE *)a1 + 136) = 0;
  *(_OWORD *)(a1 + 9) = v1;
  a1[11] = a1[5];
  *((_DWORD *)a1 + 24) = *((_DWORD *)a1 + 12);
  v5 = *((_WORD *)a1 + 36);
  if ( !v5 || !*((_WORD *)a1 + 37) )
    return 151;
  if ( (*(_BYTE *)(v2 + 272) & 8) != 0 )
  {
    v6 = sub_1E5DCF77760(*(__int16 *)(v2 + 106), *((_DWORD *)a1 + 20));
    v7 = *((_DWORD *)v3 + 2);
    *((_DWORD *)v3 + 3) = (v6 + 32) & 0xFFFFFFC0;
    v8 = sub_1E5DCF77760(*(__int16 *)(v2 + 108), v7);
    v9 = *((_DWORD *)v3 + 2);
    *((_DWORD *)v3 + 4) = (v8 + 32) & 0xFFFFFFC0;
    *((_DWORD *)v3 + 5) = (sub_1E5DCF77760(*(__int16 *)(v2 + 110), v9) + 32) & 0xFFFFFFC0;
    v5 = *v3;
  }
  *((_BYTE *)a1 + 136) = 1;
  if ( (*(_BYTE *)(v2 + 272) & 8) != 0 )
  {
    v10 = sub_1E5DCF753E0(v5 << 6, *(unsigned __int16 *)(v2 + 104));
    v11 = v3[1];
    *((_DWORD *)v3 + 1) = v10;
    v12 = sub_1E5DCF753E0(v11 << 6, *(unsigned __int16 *)(v2 + 104));
    v13 = *((_DWORD *)v3 + 1);
    *((_DWORD *)v3 + 2) = v12;
    *((_DWORD *)v3 + 6) = (sub_1E5DCF77760(*(__int16 *)(v2 + 112), v13) + 32) & 0xFFFFFFC0;
  }
  v14 = *v3;
  if ( *v3 < v3[1] )
  {
    v17 = *v3;
    *((_DWORD *)a1 + 29) = *((_DWORD *)v3 + 2);
    *((_WORD *)a1 + 54) = v3[1];
    *((_DWORD *)a1 + 25) = sub_1E5DCF753E0(v17, v3[1]);
    v16 = 0x10000;
  }
  else
  {
    v15 = *v3;
    *((_DWORD *)a1 + 29) = *((_DWORD *)v3 + 1);
    *((_WORD *)a1 + 54) = v14;
    *((_DWORD *)a1 + 25) = 0x10000;
    v16 = sub_1E5DCF753E0(v3[1], v15);
  }
  *((_DWORD *)a1 + 26) = v16;
  v18 = 0;
  v19 = *(_DWORD *)(v2 + 1116);
  v20 = nullptr;
  v21 = *v3;
  if ( v19 )
  {
    do
    {
      v22 = *(unsigned __int8 **)(*(_QWORD *)(v2 + 1128) + 8LL * ((v19 + v18) >> 1));
      v23 = *v22;
      if ( v23 <= v21 )
      {
        if ( v23 >= v21 )
        {
          v20 = v22 + 2;
          break;
        }
        v18 = ((v19 + v18) >> 1) + 1;
      }
      else
      {
        v19 = (v19 + v18) >> 1;
      }
    }
    while ( v18 < v19 );
  }
  a1[18] = (__int64)v20;
  a1[8] = (__int64)v3;
  *((_DWORD *)a1 + 105) = -1;
  return 0;
}

