// RVA 0x1009e0  size 737 B  kind function
// class -
// symbol sub_1E5DCD009E0  category unclassified
// body is Hex-Rays output, unmodified: 001009e0.c
// RVA 0x1009E0  EA 0x1E5DCD009E0  size 737
// name sub_1E5DCD009E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD009E0(_QWORD *a1, __int64 a2, unsigned __int8 *a3, _QWORD *a4)
{
  unsigned __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  _QWORD *v13; // rbp
  _QWORD *v14; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  float v21; // xmm0_4
  unsigned __int64 v22; // rax
  float v23; // xmm2_4
  float v24; // xmm0_4
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // r8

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
  v9 = 2 * (a1[6] & v8);
  v10 = a1[3];
  v11 = *(_QWORD **)(v10 + 8 * v9 + 8);
  v12 = a1 + 1;
  v13 = (_QWORD *)a1[1];
  if ( v11 == v13 )
    goto LABEL_8;
  v14 = *(_QWORD **)(v10 + 8 * v9);
  if ( *(_QWORD *)a3 != v11[2] )
  {
    while ( v11 != v14 )
    {
      v11 = (_QWORD *)v11[1];
      if ( *(_QWORD *)a3 == v11[2] )
        goto LABEL_5;
    }
    v13 = v11;
LABEL_8:
    if ( a1[2] == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v16 = (_QWORD *)sub_1E5DD09BEE4(40);
    v16[2] = *(_QWORD *)a3;
    sub_1E5DCCF3F00(v16 + 3);
    v18 = a4[1];
    if ( v18 )
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
    v16[3] = *a4;
    v16[4] = a4[1];
    v19 = a1[7];
    v20 = a1[2] + 1LL;
    if ( v20 < 0 )
    {
      v22 = (unsigned __int64)v20 >> 1;
      v20 &= 1u;
      v21 = (float)(int)(v20 | v22) + (float)(int)(v20 | v22);
    }
    else
    {
      v21 = (float)(int)v20;
    }
    if ( (v19 & 0x8000000000000000uLL) != 0LL )
    {
      v20 = a1[7] & 1LL | (v19 >> 1);
      v23 = (float)(int)v20 + (float)(int)v20;
    }
    else
    {
      v23 = (float)(int)v19;
    }
    if ( (float)(v21 / v23) > *(float *)a1 )
    {
      v24 = sub_1E5DD0D37F0(v20, v17);
      v25 = 0;
      if ( v24 >= 9.223372e18 )
      {
        v24 = v24 - 9.223372e18;
        if ( v24 < 9.223372e18 )
          v25 = 0x8000000000000000uLL;
      }
      v26 = v25 + (unsigned int)(int)v24;
      v27 = 8;
      if ( v26 > 8 )
        v27 = v26;
      if ( v19 < v27 )
      {
        if ( v19 >= 0x200 || (v19 *= 8LL, v19 < v27) )
          v19 = v27;
      }
      sub_1E5DCC639E0(a1, v19);
      v28 = a1[3];
      v29 = *(_QWORD **)(v28 + 16 * (v8 & a1[6]) + 8);
      v13 = (_QWORD *)*v12;
      if ( v29 != (_QWORD *)*v12 )
      {
        v30 = *(_QWORD **)(v28 + 16 * (v8 & a1[6]));
        v31 = v16[2];
        if ( v31 == v29[2] )
        {
LABEL_31:
          v13 = (_QWORD *)*v29;
        }
        else
        {
          while ( v29 != v30 )
          {
            v29 = (_QWORD *)v29[1];
            if ( v31 == v29[2] )
              goto LABEL_31;
          }
          v13 = v29;
        }
      }
    }
    v32 = (_QWORD *)v13[1];
    ++a1[2];
    *v16 = v13;
    v16[1] = v32;
    *v32 = v16;
    v13[1] = v16;
    v33 = 2 * (v8 & a1[6]);
    v34 = a1[3];
    v35 = *(_QWORD **)(v34 + 16 * (v8 & a1[6]));
    if ( v35 == (_QWORD *)*v12 )
    {
      *(_QWORD *)(v34 + 16 * (v8 & a1[6])) = v16;
LABEL_38:
      *(_QWORD *)(v34 + 8 * v33 + 8) = v16;
      goto LABEL_39;
    }
    if ( v35 == v13 )
    {
      *(_QWORD *)(v34 + 16 * (v8 & a1[6])) = v16;
    }
    else if ( *(_QWORD **)(v34 + 16 * (v8 & a1[6]) + 8) == v32 )
    {
      goto LABEL_38;
    }
LABEL_39:
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

