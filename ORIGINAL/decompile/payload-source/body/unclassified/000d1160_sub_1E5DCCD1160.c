// RVA 0xd1160  size 545 B  kind function
// class -
// symbol sub_1E5DCCD1160  category unclassified
// body is Hex-Rays output, unmodified: 000d1160.c
// RVA 0xD1160  EA 0x1E5DCCD1160  size 545
// name sub_1E5DCCD1160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD1160(_QWORD *a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // r12
  __int64 *v11; // rsi
  __int64 *v12; // rdx
  __int64 v14; // rbx
  __int64 v15; // rdx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // rdx
  int v24; // ecx
  __int64 *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // r8

  v6 = 0x100000001B3LL
     * (a3[3]
      ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))));
  v7 = 2 * (a1[6] & v6);
  v8 = a1[3];
  v9 = *(__int64 **)(v8 + 8 * v7 + 8);
  v10 = (__int64 **)(a1 + 1);
  v11 = (__int64 *)a1[1];
  if ( v9 == v11 )
    goto LABEL_8;
  v12 = *(__int64 **)(v8 + 8 * v7);
  if ( *(_DWORD *)a3 != *((_DWORD *)v9 + 4) )
  {
    while ( v9 != v12 )
    {
      v9 = (__int64 *)v9[1];
      if ( *(_DWORD *)a3 == *((_DWORD *)v9 + 4) )
        goto LABEL_5;
    }
    v11 = v9;
LABEL_8:
    if ( a1[2] == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v14 = sub_1E5DD09BEE4(40);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)a3;
    *(_QWORD *)(v14 + 20) = 0;
    *(_QWORD *)(v14 + 28) = 0;
    v15 = a1[2] + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    v17 = a1[7];
    if ( v17 < 0 )
    {
      v19 = a1[7] & 1LL | ((unsigned __int64)v17 >> 1);
      v18 = (float)(int)v19 + (float)(int)v19;
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (float)(v16 / v18) > *(float *)a1 )
    {
      v20 = sub_1E5DCC2B390((__int64)a1, v15);
      sub_1E5DCC21F70(a1, v20);
      v21 = a1[3];
      v22 = *(__int64 **)(v21 + 16 * (v6 & a1[6]) + 8);
      v11 = *v10;
      if ( v22 != *v10 )
      {
        v23 = *(__int64 **)(v21 + 16 * (v6 & a1[6]));
        v24 = *(_DWORD *)(v14 + 16);
        if ( v24 == *((_DWORD *)v22 + 4) )
        {
LABEL_20:
          v11 = (__int64 *)*v22;
        }
        else
        {
          while ( v22 != v23 )
          {
            v22 = (__int64 *)v22[1];
            if ( v24 == *((_DWORD *)v22 + 4) )
              goto LABEL_20;
          }
          v11 = v22;
        }
      }
    }
    v25 = (__int64 *)v11[1];
    ++a1[2];
    *(_QWORD *)v14 = v11;
    *(_QWORD *)(v14 + 8) = v25;
    *v25 = v14;
    v11[1] = v14;
    v26 = 2 * (v6 & a1[6]);
    v27 = a1[3];
    v28 = *(__int64 **)(v27 + 16 * (v6 & a1[6]));
    if ( v28 == *v10 )
    {
      *(_QWORD *)(v27 + 16 * (v6 & a1[6])) = v14;
LABEL_27:
      *(_QWORD *)(v27 + 8 * v26 + 8) = v14;
      goto LABEL_28;
    }
    if ( v28 == v11 )
    {
      *(_QWORD *)(v27 + 16 * (v6 & a1[6])) = v14;
    }
    else if ( *(__int64 **)(v27 + 16 * (v6 & a1[6]) + 8) == v25 )
    {
      goto LABEL_27;
    }
LABEL_28:
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

