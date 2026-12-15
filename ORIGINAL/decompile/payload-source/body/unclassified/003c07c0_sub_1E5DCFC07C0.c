// RVA 0x3c07c0  size 502 B  kind function
// class -
// symbol sub_1E5DCFC07C0  category unclassified
// body is Hex-Rays output, unmodified: 003c07c0.c
// RVA 0x3C07C0  EA 0x1E5DCFC07C0  size 502
// name sub_1E5DCFC07C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCFC07C0(__int64 a1, int a2, int a3)
{
  int v6; // edx
  int v7; // edx
  bool v8; // sf
  bool v9; // of
  int i; // ebx
  unsigned int v11; // r12d
  unsigned int j; // esi
  int *v13; // rax
  int v14; // edi
  int *k; // rbx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int *result; // rax
  __int64 v24; // r15
  int v25; // ebp
  _DWORD *v26; // rsi
  int v27; // edi
  _DWORD *v28; // rbx
  int v29; // ecx
  unsigned int v30; // [rsp+58h] [rbp+10h]

  v6 = 8 * *(_DWORD *)(a1 + 2064);
  if ( a2 < 34359738 )
  {
    v9 = __OFSUB__(125 * a2, v6);
    v8 = 125 * a2 - v6 < 0;
  }
  else
  {
    v7 = v6 / 125;
    v9 = __OFSUB__(a2, v7);
    v8 = a2 - v7 < 0;
  }
  *(_BYTE *)(a1 + 2080) = v8 ^ v9;
  for ( i = *(_DWORD *)(a1 + 2068); i > 0; --i )
  {
    if ( (int)sub_1E5DCF77760(i, a2) <= 32 )
      break;
  }
  v11 = 0;
  *(_DWORD *)(a1 + 2072) = i;
  v30 = 0;
  for ( j = 0; j < 4; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v13 = (int *)(a1 + 516);
      }
      else if ( j == 2 )
      {
        v13 = (int *)(a1 + 1032);
      }
      else
      {
        v13 = (int *)(a1 + 1548);
      }
    }
    else
    {
      v13 = (int *)a1;
    }
    v14 = *v13;
    for ( k = v13 + 1; v14; --v14 )
    {
      v16 = sub_1E5DCF77760(k[2], a2);
      v17 = k[3];
      k[7] = a3 + v16;
      v18 = sub_1E5DCF77760(v17, a2);
      v19 = *k;
      k[6] = a3 + v18;
      v20 = sub_1E5DCF77760(v19, a2);
      v21 = k[1];
      k[4] = a3 + v20;
      k[5] = sub_1E5DCF77760(v21, a2);
      v22 = k[4];
      k += 8;
      *(k - 4) = (v22 + 32) & 0xFFFFFFC0;
    }
  }
  result = (int *)(a1 + 516);
  do
  {
    v24 = 1548;
    if ( !v11 )
    {
      result = (int *)a1;
      v24 = 1032;
    }
    v25 = *result;
    v26 = result + 1;
    if ( *result )
    {
      do
      {
        v27 = *(_DWORD *)(v24 + a1);
        v28 = (_DWORD *)(v24 + a1 + 4);
        if ( v27 )
        {
          while ( 1 )
          {
            v29 = *v28 - *v26;
            if ( *v26 - *v28 >= 0 )
              v29 = *v26 - *v28;
            if ( (int)sub_1E5DCF77760(v29, a2) < 64 )
              break;
            v28 += 8;
            if ( !--v27 )
              goto LABEL_29;
          }
          v26[7] = v28[7];
          v26[6] = v28[6];
          v26[4] = v28[4];
          v26[5] = v28[5];
        }
LABEL_29:
        v26 += 8;
        --v25;
      }
      while ( v25 );
      v11 = v30;
    }
    ++v11;
    result = (int *)(a1 + 516);
    v30 = v11;
  }
  while ( v11 < 2 );
  return result;
}

