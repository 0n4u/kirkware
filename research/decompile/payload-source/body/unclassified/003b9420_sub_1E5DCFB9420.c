// RVA 0x3b9420  size 507 B  kind function
// class -
// symbol sub_1E5DCFB9420  category unclassified
// body is Hex-Rays output, unmodified: 003b9420.c
// RVA 0x3B9420  EA 0x1E5DCFB9420  size 507
// name sub_1E5DCFB9420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB9420(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // rbp
  char v6; // r15
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // r8d
  int v13; // edi
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax

  v4 = a2;
  if ( *a2 )
  {
    if ( *a3 )
    {
      v6 = 1;
      if ( a3[4] < a2[4] )
        return;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 0;
    v4 = a3;
  }
  v7 = *(_DWORD *)(a1 + 32);
  v8 = 0;
  if ( v7 )
  {
    while ( *(_DWORD *)(32LL * v8 + a1 + 56) < v4[4] )
    {
      if ( ++v8 >= v7 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    if ( v8 >= v7 )
      goto LABEL_14;
  }
  v9 = 32LL * v8;
  v10 = *(_DWORD *)(v9 + a1 + 56);
  if ( v10 == v4[4] || v6 && v10 <= a3[4] || (*(_BYTE *)(v9 + a1 + 40) & 8) != 0 )
    return;
LABEL_14:
  v11 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v11 + 24) && (*(_BYTE *)v4 & 0x10) == 0 )
  {
    v12 = v4[4];
    if ( v6 )
    {
      v13 = sub_1E5DCFB9620(v11, v12 + (int)(a3[4] - v12) / 2);
      v14 = sub_1E5DCF77760((a3[4] - v4[4]) / 2, *(_DWORD *)(a1 + 28));
      v4[5] = v13 - v14;
      a3[5] = v13 + v14;
    }
    else
    {
      v4[5] = sub_1E5DCFB9620(v11, v12);
    }
  }
  if ( !v8 || v4[5] >= *(_DWORD *)(32LL * (v8 - 1) + a1 + 60) )
  {
    v15 = *(_DWORD *)(a1 + 32);
    if ( v8 < v15 )
    {
      v16 = *(_DWORD *)(32LL * v8 + a1 + 60);
      if ( v6 )
      {
        if ( a3[5] > v16 )
          return;
        v17 = v15 + 1;
        goto LABEL_29;
      }
      if ( v4[5] > v16 )
        return;
    }
    if ( v6 )
      v17 = v15 + 1;
    else
      v17 = *(_DWORD *)(a1 + 32);
LABEL_29:
    v18 = v15 - v8;
    if ( v17 < 0xC0 )
    {
      if ( v18 )
      {
        v19 = v8 + v17 - v15;
        do
        {
          v20 = 32LL * (v8 - 1 + v18);
          v21 = 32LL * (v19 + v18);
          *(_OWORD *)(v21 + a1 + 40) = *(_OWORD *)(v20 + a1 + 40);
          *(_OWORD *)(v21 + a1 + 56) = *(_OWORD *)(v20 + a1 + 56);
          --v18;
        }
        while ( v18 );
      }
      v22 = 32LL * v8;
      *(_OWORD *)(v22 + a1 + 40) = *(_OWORD *)v4;
      *(_OWORD *)(v22 + a1 + 56) = *((_OWORD *)v4 + 1);
      ++*(_DWORD *)(a1 + 32);
      if ( v6 )
      {
        v23 = 32LL * (v8 + 1);
        *(_OWORD *)(v23 + a1 + 40) = *(_OWORD *)a3;
        *(_OWORD *)(v23 + a1 + 56) = *((_OWORD *)a3 + 1);
        ++*(_DWORD *)(a1 + 32);
      }
    }
  }
}

