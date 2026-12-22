// RVA 0x319560  size 763 B  kind function
// class -
// symbol sub_1E5DCF19560  category unclassified
// body is Hex-Rays output, unmodified: 00319560.c
// RVA 0x319560  EA 0x1E5DCF19560  size 763
// name sub_1E5DCF19560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF19560(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rbp
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 *v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  float v11; // xmm0_4
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  float v14; // xmm2_4
  float v15; // xmm0_4
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 **v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx

  v5 = 0x100000001B3LL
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
  v6 = *(__int64 **)(qword_1E5DD76B9E8 + 16 * (qword_1E5DD76BA00 & v5) + 8);
  v7 = qword_1E5DD76B9D8;
  if ( v6 == (__int64 *)qword_1E5DD76B9D8 )
    goto LABEL_8;
  if ( *(_QWORD *)a3 != v6[2] )
  {
    while ( v6 != *(__int64 **)(qword_1E5DD76B9E8
                              + 16
                              * (qword_1E5DD76BA00
                               & (0x100000001B3LL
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
                                          * (a3[2]
                                           ^ (0x100000001B3LL
                                            * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
    {
      v6 = (__int64 *)v6[1];
      if ( *(_QWORD *)a3 == v6[2] )
        goto LABEL_5;
    }
    v7 = (__int64)v6;
LABEL_8:
    if ( qword_1E5DD76B9E0 == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v8 = (__int64 *)sub_1E5DD09BEE4(88);
    v8[2] = *(_QWORD *)a3;
    sub_1E5DCC0EFC0((__int64)(v8 + 3));
    v9 = qword_1E5DD76B9E0;
    v10 = qword_1E5DD76B9E0 + 1;
    if ( qword_1E5DD76B9E0 + 1 < 0 )
    {
      v12 = v10 >> 1;
      v10 &= 1u;
      v11 = (float)(int)(v10 | v12) + (float)(int)(v10 | v12);
    }
    else
    {
      v11 = (float)(int)v10;
    }
    v13 = qword_1E5DD76BA08;
    if ( qword_1E5DD76BA08 < 0 )
    {
      v10 = qword_1E5DD76BA08 & 1 | ((unsigned __int64)qword_1E5DD76BA08 >> 1);
      v14 = (float)(int)v10 + (float)(int)v10;
    }
    else
    {
      v14 = (float)(int)qword_1E5DD76BA08;
    }
    if ( (float)(v11 / v14) > *(float *)&dword_1E5DD76B9D0 )
    {
      v15 = sub_1E5DD0D37F0(v10, qword_1E5DD76B9E0);
      v16 = 0;
      if ( v15 >= 9.223372e18 )
      {
        v15 = v15 - 9.223372e18;
        if ( v15 < 9.223372e18 )
          v16 = 0x8000000000000000uLL;
      }
      v17 = v16 + (unsigned int)(int)v15;
      v18 = 8;
      if ( v17 > 8 )
        v18 = v17;
      if ( v13 < v18 )
      {
        if ( v13 >= 0x200 || (v13 *= 8LL, v13 < v18) )
          v13 = v18;
      }
      sub_1E5DCF1A820(v18, v13);
      v19 = *(__int64 **)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00) + 8);
      v7 = qword_1E5DD76B9D8;
      if ( v19 != (__int64 *)qword_1E5DD76B9D8 )
      {
        v20 = v8[2];
        if ( v20 == v19[2] )
        {
LABEL_29:
          v7 = *v19;
        }
        else
        {
          while ( v19 != *(__int64 **)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00)) )
          {
            v19 = (__int64 *)v19[1];
            if ( v20 == v19[2] )
              goto LABEL_29;
          }
          v7 = (__int64)v19;
        }
      }
      v9 = qword_1E5DD76B9E0;
    }
    v21 = *(__int64 ***)(v7 + 8);
    qword_1E5DD76B9E0 = v9 + 1;
    *v8 = v7;
    v8[1] = (__int64)v21;
    *v21 = v8;
    *(_QWORD *)(v7 + 8) = v8;
    v22 = 2 * (v5 & qword_1E5DD76BA00);
    v23 = qword_1E5DD76B9E8;
    v24 = *(_QWORD *)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00));
    if ( v24 == qword_1E5DD76B9D8 )
    {
      *(_QWORD *)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00)) = v8;
LABEL_37:
      *(_QWORD *)(v23 + 8 * v22 + 8) = v8;
      goto LABEL_38;
    }
    if ( v24 == v7 )
    {
      *(_QWORD *)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00)) = v8;
    }
    else if ( *(__int64 ***)(qword_1E5DD76B9E8 + 16 * (v5 & qword_1E5DD76BA00) + 8) == v21 )
    {
      goto LABEL_37;
    }
LABEL_38:
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  v7 = *v6;
  if ( !v6 )
    goto LABEL_8;
  *(_QWORD *)a2 = v6;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

