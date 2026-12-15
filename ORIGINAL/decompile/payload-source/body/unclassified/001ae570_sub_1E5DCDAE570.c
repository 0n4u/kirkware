// RVA 0x1ae570  size 716 B  kind function
// class -
// symbol sub_1E5DCDAE570  category unclassified
// body is Hex-Rays output, unmodified: 001ae570.c
// RVA 0x1AE570  EA 0x1E5DCDAE570  size 716
// name sub_1E5DCDAE570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAE570(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r12
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rax
  float v20; // xmm2_4
  __int64 v21; // rdx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // r8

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
    if ( *(_QWORD *)(a1 + 16) == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v15 = sub_1E5DD09BEE4(40);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)a3;
    *(_QWORD *)(v15 + 24) = 0;
    *(_DWORD *)(v15 + 32) = 0;
    *(_DWORD *)(v15 + 24) = 0;
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v17 < 0 )
    {
      v19 = (unsigned __int64)v17 >> 1;
      v17 &= 1u;
      v18 = (float)(int)(v17 | v19) + (float)(int)(v17 | v19);
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( v16 < 0 )
    {
      v17 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v16 >> 1);
      v20 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v20 = (float)(int)v16;
    }
    if ( (float)(v18 / v20) > *(float *)a1 )
    {
      sub_1E5DD0D37F0(v17, v14);
      sub_1E5DCDB09A0(a1);
      v21 = *(_QWORD *)(a1 + 24);
      v22 = *(_QWORD **)(v21 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
      v11 = (_QWORD *)*v10;
      if ( v22 != (_QWORD *)*v10 )
      {
        v23 = *(_QWORD **)(v21 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
        v24 = *(_QWORD *)(v15 + 16);
        if ( v24 == v22[2] )
        {
LABEL_20:
          v11 = (_QWORD *)*v22;
        }
        else
        {
          while ( v22 != v23 )
          {
            v22 = (_QWORD *)v22[1];
            if ( v24 == v22[2] )
              goto LABEL_20;
          }
          v11 = v22;
        }
      }
    }
    v25 = (__int64 *)v11[1];
    ++*(_QWORD *)(a1 + 16);
    *(_QWORD *)v15 = v11;
    *(_QWORD *)(v15 + 8) = v25;
    *v25 = v15;
    v11[1] = v15;
    v26 = 2 * (v6 & *(_QWORD *)(a1 + 48));
    v27 = *(_QWORD *)(a1 + 24);
    v28 = *(_QWORD **)(v27 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
    if ( v28 == (_QWORD *)*v10 )
    {
      *(_QWORD *)(v27 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v15;
LABEL_27:
      *(_QWORD *)(v27 + 8 * v26 + 8) = v15;
      goto LABEL_28;
    }
    if ( v28 == v11 )
    {
      *(_QWORD *)(v27 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v15;
    }
    else if ( *(__int64 **)(v27 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8) == v25 )
    {
      goto LABEL_27;
    }
LABEL_28:
    *(_QWORD *)a2 = v15;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

