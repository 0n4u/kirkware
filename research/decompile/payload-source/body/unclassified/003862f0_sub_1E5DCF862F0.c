// RVA 0x3862f0  size 884 B  kind function
// class -
// symbol sub_1E5DCF862F0  category unclassified
// body is Hex-Rays output, unmodified: 003862f0.c
// RVA 0x3862F0  EA 0x1E5DCF862F0  size 884
// name sub_1E5DCF862F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF862F0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  int v6; // r15d
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // edx
  _BYTE *v13; // rcx
  int v14; // ebp
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  int v20; // eax
  int v21; // r8d
  int v22; // r12d
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // ecx
  int v27; // eax
  __int64 i; // rsi
  int *v29; // rbx
  int v30; // eax
  unsigned int v31; // r9d
  __int64 j; // r14
  int *v33; // rsi
  int v34; // eax
  int v35; // eax
  int v36; // r8d
  int v37; // ecx
  int v38; // edx
  unsigned int v39; // ecx
  __int64 k; // r11
  _DWORD *v41; // r8

  v5 = 16;
  if ( a3 )
    v5 = 20;
  v6 = *(_DWORD *)(v5 + a2);
  v7 = 8;
  if ( a3 )
    v7 = 12;
  v8 = *(_DWORD *)(v7 + a2);
  v9 = 516LL * a3 + a1 + 60;
  if ( *(_DWORD *)(v9 + 508) == v8 && *(_DWORD *)(v9 + 512) == v6 )
    return v7;
  *(_DWORD *)(v9 + 508) = v8;
  v10 = 0;
  *(_DWORD *)(v9 + 512) = v6;
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 792);
  if ( v12 )
  {
    v13 = (_BYTE *)(a1 + 828);
    while ( (*v13 & 0x10) == 0 )
    {
      v11 = (unsigned int)(v11 + 1);
      v13 += 36;
      if ( (unsigned int)v11 >= v12 )
      {
        v14 = v8;
        goto LABEL_12;
      }
    }
    v10 = a1 + 4 * (v11 + 8 * v11 + 199);
  }
  v14 = v8;
  if ( !v10 )
    goto LABEL_12;
  v15 = sub_1E5DCF77760(*(_DWORD *)(v10 + 12), v8);
  v16 = 40;
  v17 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  if ( v17 )
  {
    v18 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 24LL);
    if ( v18 <= v17 && v18 >= 6 )
      v16 = 52;
  }
  v19 = (v16 + v15) & 0xFFFFFFC0;
  if ( v15 == v19 || a3 != 1 )
    goto LABEL_12;
  v20 = sub_1E5DCF77650(v8, v19, v15);
  v21 = *(_DWORD *)(a1 + 56);
  v22 = v20;
  v23 = *(_DWORD *)(a1 + 792);
  if ( v23 )
  {
    v24 = a1 + 824;
    v25 = v23;
    do
    {
      v26 = *(_DWORD *)(v24 - 4);
      v24 += 36;
      if ( v21 > v26 )
        v26 = v21;
      v21 = -*(_DWORD *)(v24 - 36);
      if ( v26 > v21 )
        v21 = v26;
      --v25;
    }
    while ( v25 );
  }
  v27 = sub_1E5DCF77760(v21, v22 - v8);
  if ( v27 > -128 && v27 < 128 )
  {
    v14 = v22;
    *(_DWORD *)v9 = v22;
    *(_DWORD *)(v9 + 4) = v6;
  }
  else
  {
LABEL_12:
    *(_DWORD *)v9 = v14;
    *(_DWORD *)(v9 + 4) = v6;
    if ( !a3 )
    {
      *(_DWORD *)(a1 + 16) = v14;
      *(_DWORD *)(a1 + 24) = v6;
      goto LABEL_33;
    }
  }
  *(_DWORD *)(a1 + 20) = v14;
  *(_DWORD *)(a1 + 28) = v6;
LABEL_33:
  for ( i = 0; (unsigned int)i < *(_DWORD *)(v9 + 8); v29[5] = v30 )
  {
    v29 = (int *)(v9 + 12 * i);
    v30 = sub_1E5DCF77760(v29[3], v14);
    i = (unsigned int)(i + 1);
    v29[4] = v30;
  }
  LOBYTE(v7) = (int)sub_1E5DCF77760(*(_DWORD *)(v9 + 208), v14) < 40;
  *(_BYTE *)(v9 + 212) = v7;
  if ( a3 == 1 )
  {
    v31 = *(_DWORD *)(v9 + 216);
    for ( j = 0; (unsigned int)j < v31; j = (unsigned int)(j + 1) )
    {
      v33 = (int *)(v9 + 36 * j);
      v34 = sub_1E5DCF77760(v33[55], v14);
      v33[56] = v34 + v6;
      v33[57] = v34 + v6;
      v35 = sub_1E5DCF77760(v33[58], v14);
      v33[59] = v35 + v6;
      v33[63] &= ~1u;
      v33[60] = v35 + v6;
      LODWORD(v7) = sub_1E5DCF77760(v33[55] - v33[58], v14);
      v36 = v7;
      if ( (unsigned int)(v7 + 48) <= 0x60 )
      {
        v37 = -(int)v7;
        if ( (int)v7 >= 0 )
          v37 = v7;
        if ( v37 >= 32 )
        {
          v38 = 64;
          if ( v37 < 48 )
            v38 = 32;
        }
        else
        {
          v38 = 0;
        }
        LODWORD(v7) = -v38;
        v39 = (v33[56] + 32) & 0xFFFFFFC0;
        v33[57] = v39;
        if ( v36 >= 0 )
          LODWORD(v7) = v38;
        v33[63] |= 1u;
        v33[60] = v39 - v7;
      }
      v31 = *(_DWORD *)(v9 + 216);
    }
    for ( k = 0; (unsigned int)k < v31; k = (unsigned int)(k + 1) )
    {
      v41 = (_DWORD *)(v9 + 36 * k);
      LODWORD(v7) = v41[63] & 5;
      if ( (v41[63] & 5) == 5 )
      {
        v7 = 0;
        if ( v31 )
        {
          while ( (*(_DWORD *)(v9 + 36 * v7 + 252) & 5) != 1
               || *(_DWORD *)(v9 + 36 * v7 + 228) > v41[60]
               || *(_DWORD *)(v9 + 36 * v7 + 240) < v41[57] )
          {
            v7 = (unsigned int)(v7 + 1);
            if ( (unsigned int)v7 >= v31 )
              goto LABEL_57;
          }
          v41[63] &= ~1u;
        }
      }
LABEL_57:
      v31 = *(_DWORD *)(v9 + 216);
    }
  }
  return v7;
}

