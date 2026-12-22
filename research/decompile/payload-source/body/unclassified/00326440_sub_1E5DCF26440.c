// RVA 0x326440  size 688 B  kind function
// class -
// symbol sub_1E5DCF26440  category unclassified
// body is Hex-Rays output, unmodified: 00326440.c
// RVA 0x326440  EA 0x1E5DCF26440  size 688
// name sub_1E5DCF26440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF26440(_DWORD *a1, _OWORD *a2, __int64 a3, int a4)
{
  __int64 v5; // rbp
  unsigned int v8; // r10d
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rax
  int v13; // ecx
  int v14; // r10d
  int v15; // r9d
  unsigned int *v16; // rax
  int i; // r8d
  int v18; // r9d
  int v20; // r11d
  unsigned __int8 v21; // al
  __int64 v22; // rsi
  int v23; // r9d
  int v24; // r8d
  int v25; // edx
  int v26; // r10d
  int v27; // r10d
  int v28; // r10d
  int v29; // r10d
  int v30; // r11d
  int v31; // r11d
  int v32; // ebx
  __int16 v33; // r11
  int v34; // r8d
  int v35; // edx

  v5 = a4;
  if ( a1[4622] )
    return 0;
  if ( (int)a1[4617] < 16 )
    sub_1E5DCD2FDC0(a1);
  if ( !a1[4623] )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
    if ( (int)a1[4617] < 16 )
      sub_1E5DCD2FDC0(a1);
    v8 = a1[4616];
    v9 = (unsigned __int64)v8 >> 23;
    v10 = *(unsigned __int8 *)(v9 + a3);
    if ( (_BYTE)v10 == 0xFF )
    {
      v16 = (unsigned int *)(a3 + 1580);
      for ( i = 10; HIWORD(v8) >= *v16; ++v16 )
        ++i;
      v18 = a1[4617];
      if ( i == 17 )
      {
        a1[4617] = v18 - 16;
        return 0;
      }
      if ( i > v18 )
        return 0;
      v20 = *(_DWORD *)(a3 + 4LL * i + 1612) + (dword_1E5DD25BEA0[i] & (v8 >> (32 - i)));
      if ( (unsigned int)v20 > 0xFF )
        return 0;
      v15 = v18 - i;
      v12 = v20;
      v14 = v8 << i;
    }
    else
    {
      v11 = a1[4617];
      v12 = *(unsigned __int8 *)(v9 + a3);
      v13 = *(unsigned __int8 *)(v10 + a3 + 1280);
      if ( v13 > v11 )
        return 0;
      v14 = v8 << v13;
      v15 = v11 - v13;
    }
    a1[4617] = v15;
    a1[4616] = v14;
    v21 = *(_BYTE *)(v12 + a3 + 1024);
    v22 = v21;
    if ( v21 <= 0xFu )
    {
      if ( !v21 )
        goto LABEL_24;
      if ( v15 < v21 )
        sub_1E5DCD2FDC0(a1);
      v23 = a1[4617];
      if ( v23 >= (int)v22 )
      {
        v24 = __ROL4__(a1[4616], v22);
        v25 = dword_1E5DD25BEA0[v22];
        v26 = (a1[4616] >> 31) - 1;
        a1[4617] = v23 - v22;
        v27 = dword_1E5DD25BBE0[v22] & v26;
        a1[4616] = v24 & ~v25;
        v28 = (v24 & v25) + v27;
      }
      else
      {
LABEL_24:
        v28 = 0;
      }
      if ( (unsigned int)sub_1E5DCD2E1B0(a1[24 * v5 + 4526], v28) )
      {
        v31 = v29 + v30;
        a1[24 * v5 + 4526] = v31;
        v32 = a1[4624];
        if ( (unsigned int)sub_1E5DCD2E200(v31, 1 << v32) )
        {
          *(_WORD *)a2 = v33 * (1 << v32);
          return 1;
        }
      }
    }
    return 0;
  }
  if ( (int)a1[4617] < 1 )
    sub_1E5DCD2FDC0(a1);
  v34 = a1[4617];
  if ( v34 >= 1 )
  {
    v35 = a1[4616];
    a1[4616] = 2 * v35;
    a1[4617] = v34 - 1;
    if ( v35 < 0 )
      *(_WORD *)a2 += 1 << a1[4624];
  }
  return 1;
}

