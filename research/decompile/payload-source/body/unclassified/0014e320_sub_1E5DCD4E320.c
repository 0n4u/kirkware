// RVA 0x14e320  size 771 B  kind function
// class -
// symbol sub_1E5DCD4E320  category unclassified
// body is Hex-Rays output, unmodified: 0014e320.c
// RVA 0x14E320  EA 0x1E5DCD4E320  size 771
// name sub_1E5DCD4E320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4E320(float *a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  _QWORD *v13; // rdx
  __int64 v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  float v25; // xmm0_4
  __int64 v26; // rcx
  float v27; // xmm1_4
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // r8

  v8 = 0x100000001B3LL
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
  v9 = 2 * (*((_QWORD *)a1 + 6) & v8);
  v10 = *((_QWORD *)a1 + 3);
  v11 = *(_QWORD **)(v10 + 8 * v9 + 8);
  v12 = *((_QWORD **)a1 + 1);
  if ( v11 == v12 )
    goto LABEL_8;
  v13 = *(_QWORD **)(v10 + 8 * v9);
  if ( *(_QWORD *)a3 != v11[2] )
  {
    while ( v11 != v13 )
    {
      v11 = (_QWORD *)v11[1];
      if ( *(_QWORD *)a3 == v11[2] )
        goto LABEL_5;
    }
    v12 = v11;
LABEL_8:
    if ( *((_QWORD *)a1 + 2) == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v15 = sub_1E5DD09BEE4(88);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)a3;
    *(_DWORD *)(v15 + 24) = *(_DWORD *)a4;
    *(_QWORD *)(v15 + 32) = 0;
    *(_QWORD *)(v15 + 40) = 0;
    v16 = (_QWORD *)sub_1E5DD09BEE4(112);
    *v16 = v16;
    v16[1] = v16;
    *(_QWORD *)(v15 + 32) = v16;
    *(_QWORD *)(v15 + 48) = 0;
    *(_QWORD *)(v15 + 56) = 0;
    *(_QWORD *)(v15 + 64) = 0;
    sub_1E5DCC11280(v15 + 48, 0x10u, *(_QWORD *)(v15 + 32));
    v17 = *(_QWORD *)(v15 + 32);
    *(_QWORD *)(v15 + 32) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v17;
    v18 = *(_QWORD *)(v15 + 40);
    *(_QWORD *)(v15 + 40) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)(a4 + 16) = v18;
    v19 = *(_QWORD *)(v15 + 48);
    *(_QWORD *)(v15 + 48) = *(_QWORD *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = v19;
    v20 = *(_QWORD *)(v15 + 56);
    *(_QWORD *)(v15 + 56) = *(_QWORD *)(a4 + 32);
    *(_QWORD *)(a4 + 32) = v20;
    v21 = *(_QWORD *)(v15 + 64);
    *(_QWORD *)(v15 + 64) = *(_QWORD *)(a4 + 40);
    *(_QWORD *)(a4 + 40) = v21;
    v22 = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(a4 + 48) = 7;
    *(_QWORD *)(v15 + 72) = v22;
    v23 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)(a4 + 56) = 8;
    *(_QWORD *)(v15 + 80) = v23;
    v24 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v24 < 0 )
      v25 = (float)(v24 & 1 | (unsigned int)((unsigned __int64)v24 >> 1))
          + (float)(v24 & 1 | (unsigned int)((unsigned __int64)v24 >> 1));
    else
      v25 = (float)(int)v24;
    v26 = *((_QWORD *)a1 + 7);
    if ( v26 < 0 )
    {
      v28 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v26 >> 1);
      v27 = (float)(int)v28 + (float)(int)v28;
    }
    else
    {
      v27 = (float)(int)v26;
    }
    if ( (float)(v25 / v27) > *a1 )
    {
      sub_1E5DCD0D4F0(a1);
      v29 = *((_QWORD *)a1 + 3);
      v30 = *(_QWORD **)(v29 + 16 * (v8 & *((_QWORD *)a1 + 6)) + 8);
      v12 = *((_QWORD **)a1 + 1);
      if ( v30 != v12 )
      {
        v31 = *(_QWORD **)(v29 + 16 * (v8 & *((_QWORD *)a1 + 6)));
        v32 = *(_QWORD *)(v15 + 16);
        if ( v32 == v30[2] )
        {
LABEL_20:
          v12 = (_QWORD *)*v30;
        }
        else
        {
          while ( v30 != v31 )
          {
            v30 = (_QWORD *)v30[1];
            if ( v32 == v30[2] )
              goto LABEL_20;
          }
          v12 = v30;
        }
      }
    }
    v33 = (__int64 *)v12[1];
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v15 = v12;
    *(_QWORD *)(v15 + 8) = v33;
    *v33 = v15;
    v12[1] = v15;
    v34 = 2 * (v8 & *((_QWORD *)a1 + 6));
    v35 = *((_QWORD *)a1 + 3);
    v36 = *(_QWORD **)(v35 + 16 * (v8 & *((_QWORD *)a1 + 6)));
    if ( v36 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v35 + 16 * (v8 & *((_QWORD *)a1 + 6))) = v15;
LABEL_27:
      *(_QWORD *)(v35 + 8 * v34 + 8) = v15;
      goto LABEL_28;
    }
    if ( v36 == v12 )
    {
      *(_QWORD *)(v35 + 16 * (v8 & *((_QWORD *)a1 + 6))) = v15;
    }
    else if ( *(__int64 **)(v35 + 16 * (v8 & *((_QWORD *)a1 + 6)) + 8) == v33 )
    {
      goto LABEL_27;
    }
LABEL_28:
    *(_QWORD *)a2 = v15;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

