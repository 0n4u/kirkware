// RVA 0x3289d0  size 674 B  kind function
// class -
// symbol sub_1E5DCF289D0  category unclassified
// body is Hex-Rays output, unmodified: 003289d0.c
// RVA 0x3289D0  EA 0x1E5DCF289D0  size 674
// name sub_1E5DCF289D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF289D0(__int64 a1)
{
  _BYTE *v1; // rsi
  int v3; // ecx
  unsigned int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // edi
  int v7; // edi
  int v8; // r10d
  size_t v9; // rdi
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // r10d
  int v16; // r14d
  unsigned int v17; // edx
  char *v18; // rcx
  char v19; // al
  bool v21; // zf

  v1 = *(_BYTE **)(a1 + 32);
  while ( 1 )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(a1 + 16);
      if ( v3 < 16 )
      {
        if ( *(_QWORD *)a1 < *(_QWORD *)(a1 + 8) )
        {
          sub_1E5DCD352C0(a1);
        }
        else
        {
          if ( *(_DWORD *)(a1 + 20) )
            return 0;
          *(_DWORD *)(a1 + 20) = 1;
          *(_DWORD *)(a1 + 16) = v3 + 16;
        }
      }
      v4 = *(_DWORD *)(a1 + 24);
      v5 = v4 & 0x1FF;
      v6 = *(unsigned __int16 *)(a1 + 2 * v5 + 60);
      if ( *(_WORD *)(a1 + 2 * v5 + 60) )
      {
        *(_DWORD *)(a1 + 16) -= v6 >> 9;
        *(_DWORD *)(a1 + 24) = v4 >> (v6 >> 9);
        v7 = v6 & 0x1FF;
      }
      else
      {
        v7 = sub_1E5DCD35320(a1, a1 + 60);
      }
      if ( v7 >= 256 )
        break;
      if ( v7 < 0 )
        return 0;
      if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 48) )
      {
        if ( !(unsigned int)sub_1E5DCD35400(a1, (__int64)v1, 1u) )
          return 0;
        v1 = *(_BYTE **)(a1 + 32);
      }
      *v1++ = v7;
    }
    if ( v7 == 256 )
      break;
    if ( v7 >= 286 )
      return 0;
    v8 = dword_1E5DD25BAEC[v7];
    v9 = (unsigned int)dword_1E5DD25B99C[v7];
    if ( v8 )
    {
      if ( *(_DWORD *)(a1 + 16) < v8 )
        sub_1E5DCD352C0(a1);
      v10 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 16) -= v8;
      *(_DWORD *)(a1 + 24) = v10 >> v8;
      v9 = (v10 & ((1 << v8) - 1)) + (unsigned int)v9;
    }
    v11 = *(_DWORD *)(a1 + 16);
    if ( v11 < 16 )
    {
      if ( *(_QWORD *)a1 < *(_QWORD *)(a1 + 8) )
      {
        sub_1E5DCD352C0(a1);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 20) )
          return 0;
        *(_DWORD *)(a1 + 20) = 1;
        *(_DWORD *)(a1 + 16) = v11 + 16;
      }
    }
    v12 = *(_DWORD *)(a1 + 24);
    v13 = *(unsigned __int16 *)(a1 + 2LL * (v12 & 0x1FF) + 2080);
    if ( *(_WORD *)(a1 + 2LL * (v12 & 0x1FF) + 2080) )
    {
      *(_DWORD *)(a1 + 16) -= v13 >> 9;
      *(_DWORD *)(a1 + 24) = v12 >> (v13 >> 9);
      v14 = v13 & 0x1FF;
    }
    else
    {
      v14 = sub_1E5DCD35320(a1, a1 + 2080);
    }
    if ( v14 > 0x1D )
      return 0;
    v15 = dword_1E5DD25BFC0[v14];
    v16 = dword_1E5DD25BE20[v14];
    if ( v15 )
    {
      if ( *(_DWORD *)(a1 + 16) < v15 )
        sub_1E5DCD352C0(a1);
      v17 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 16) -= v15;
      *(_DWORD *)(a1 + 24) = v17 >> v15;
      v16 += v17 & ((1 << v15) - 1);
    }
    if ( (__int64)&v1[-*(_QWORD *)(a1 + 40)] < v16 )
      return 0;
    if ( (int)v9 > *(_QWORD *)(a1 + 48) - (_QWORD)v1 )
    {
      if ( !(unsigned int)sub_1E5DCD35400(a1, (__int64)v1, v9) )
        return 0;
      v1 = *(_BYTE **)(a1 + 32);
    }
    v18 = &v1[-v16];
    if ( v16 == 1 )
    {
      if ( (_DWORD)v9 )
      {
        memset(v1, (unsigned __int8)*v18, v9);
        v1 += v9;
      }
    }
    else
    {
      for ( ; (_DWORD)v9; LODWORD(v9) = v9 - 1 )
      {
        v19 = *v18++;
        *v1++ = v19;
      }
    }
  }
  v21 = *(_DWORD *)(a1 + 20) == 0;
  *(_QWORD *)(a1 + 32) = v1;
  return v21 || *(_DWORD *)(a1 + 16) >= 16;
}

