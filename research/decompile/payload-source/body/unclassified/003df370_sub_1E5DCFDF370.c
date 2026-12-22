// RVA 0x3df370  size 473 B  kind function
// class -
// symbol sub_1E5DCFDF370  category unclassified
// body is Hex-Rays output, unmodified: 003df370.c
// RVA 0x3DF370  EA 0x1E5DCFDF370  size 473
// name sub_1E5DCFDF370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF370(__int64 a1, unsigned __int64 a2, char a3, _QWORD *a4)
{
  _QWORD *v4; // r11
  unsigned __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int64 v13; // r10
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  __int64 v18; // rax

  v4 = a4 + 19;
  v5 = 0;
  v7 = 0;
  if ( a4[20] < a4[21] )
  {
    while ( 1 )
    {
      if ( *v4 > 0x48u )
      {
        if ( a2 < 2 )
          break;
        *(_WORD *)a1 = 2573;
        v7 += 2;
        a1 += 2;
        *v4 = 0;
        a2 -= 2LL;
      }
      if ( a2 < 4 )
        break;
      v8 = v4[1];
      if ( (unsigned __int64)(v4[2] - v8) >= 3 )
      {
        v9 = *((unsigned __int8 *)v4 + v8 + 24);
        v10 = v8 + 1;
        v4[1] = v8 + 1;
        v7 += 4;
        v11 = *((unsigned __int8 *)v4 + v8 + 25);
        a2 -= 4LL;
        v4[1] = ++v10;
        v12 = *((unsigned __int8 *)v4 + v10 + 24);
        v4[1] = v10 + 1;
        v13 = v12 | ((v11 | (v9 << 8)) << 8);
        *(_BYTE *)a1 = aAbcdefghijklmn_0[v13 >> 18];
        *(_BYTE *)(a1 + 1) = aAbcdefghijklmn_0[(v13 >> 12) & 0x3F];
        *(_BYTE *)(a1 + 2) = aAbcdefghijklmn_0[(v13 >> 6) & 0x3F];
        *(_BYTE *)(a1 + 3) = aAbcdefghijklmn_0[v13 & 0x3F];
        a1 += 4;
        *v4 += 4LL;
        if ( v4[1] < v4[2] )
          continue;
      }
      goto LABEL_10;
    }
    if ( !v7 )
      return -2;
  }
LABEL_10:
  if ( a3 )
  {
    if ( a2 >= 4 )
    {
      *(_WORD *)(a1 + 2) = 15677;
      v15 = v4[2];
      v16 = v4[1];
      if ( v15 != v16 )
      {
        if ( v15 - v16 == 2 )
          v5 = (unsigned __int64)*((unsigned __int8 *)v4 + v16 + 25) << 8;
        v17 = v5 | ((unsigned __int64)*((unsigned __int8 *)v4 + v16 + 24) << 16);
        *(_BYTE *)a1 = aAbcdefghijklmn_0[v17 >> 18];
        *(_BYTE *)(a1 + 1) = aAbcdefghijklmn_0[(v17 >> 12) & 0x3F];
        v18 = v4[1] + 1LL;
        v4[1] = v18;
        if ( v18 != v4[2] )
        {
          *(_BYTE *)(a1 + 2) = aAbcdefghijklmn_0[(v17 >> 6) & 0x3F];
          ++v4[1];
        }
        v7 += 4;
        *v4 += 4LL;
      }
    }
    else if ( !v7 )
    {
      return -2;
    }
  }
  return v7;
}

