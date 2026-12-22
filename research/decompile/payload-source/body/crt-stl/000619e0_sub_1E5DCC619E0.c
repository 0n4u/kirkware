// RVA 0x619e0  size 588 B  kind function
// class -
// symbol sub_1E5DCC619E0  category crt-stl
// body is Hex-Rays output, unmodified: 000619e0.c
// RVA 0x619E0  EA 0x1E5DCC619E0  size 588
// name sub_1E5DCC619E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC619E0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r12
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // r8

  v6 = 0x100000001B3LL
     * (a3[7]
      ^ (0x100000001B3LL
       * (a3[6]
        ^ (0x100000001B3LL
         * (a3[5]
          ^ (0x100000001B3LL
           * (a3[4]
            ^ (0x100000001B3LL
             * (a3[3]
              ^ (0x100000001B3LL
               * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))));
  v7 = 2 * (*(_QWORD *)(a1 + 48) & v6);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(_QWORD **)(v8 + 8 * v7 + 8);
  v10 = (_QWORD *)(a1 + 8);
  v11 = *(_QWORD **)(a1 + 8);
  if ( v9 == v11 )
    goto LABEL_8;
  v12 = *(_QWORD **)(v8 + 8 * v7);
  if ( *(_QWORD *)a3 != v9[2] )
  {
    while ( v9 != v12 )
    {
      v9 = (_QWORD *)v9[1];
      if ( *(_QWORD *)a3 == v9[2] )
        goto LABEL_5;
    }
    v11 = v9;
LABEL_8:
    if ( *(_QWORD *)(a1 + 16) == 0xAAAAAAAAAAAAAAALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v14 = (_QWORD *)sub_1E5DD09BEE4(24);
    v14[2] = *(_QWORD *)a3;
    v15 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    v17 = *(_QWORD *)(a1 + 56);
    if ( v17 < 0 )
    {
      v19 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v17 >> 1);
      v18 = (float)(int)v19 + (float)(int)v19;
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (float)(v16 / v18) > *(float *)a1 )
    {
      sub_1E5DCC63700(a1);
      v20 = *(_QWORD *)(a1 + 24);
      v21 = *(_QWORD **)(v20 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
      v11 = (_QWORD *)*v10;
      if ( v21 != (_QWORD *)*v10 )
      {
        v22 = *(_QWORD **)(v20 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
        v23 = v14[2];
        if ( v23 == v21[2] )
        {
LABEL_20:
          v11 = (_QWORD *)*v21;
        }
        else
        {
          while ( v21 != v22 )
          {
            v21 = (_QWORD *)v21[1];
            if ( v23 == v21[2] )
              goto LABEL_20;
          }
          v11 = v21;
        }
      }
    }
    v24 = (_QWORD *)v11[1];
    ++*(_QWORD *)(a1 + 16);
    *v14 = v11;
    v14[1] = v24;
    *v24 = v14;
    v11[1] = v14;
    v25 = 2 * (v6 & *(_QWORD *)(a1 + 48));
    v26 = *(_QWORD *)(a1 + 24);
    v27 = *(_QWORD **)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
    if ( v27 == (_QWORD *)*v10 )
    {
      *(_QWORD *)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v14;
LABEL_27:
      *(_QWORD *)(v26 + 8 * v25 + 8) = v14;
      goto LABEL_28;
    }
    if ( v27 == v11 )
    {
      *(_QWORD *)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v14;
    }
    else if ( *(_QWORD **)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8) == v24 )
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

