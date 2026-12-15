// RVA 0x3490e0  size 546 B  kind function
// class -
// symbol sub_1E5DCF490E0  category unclassified
// body is Hex-Rays output, unmodified: 003490e0.c
// RVA 0x3490E0  EA 0x1E5DCF490E0  size 546
// name sub_1E5DCF490E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF490E0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm1_4
  __int64 *v15; // rax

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
  v6 = *(_QWORD *)(qword_1E5DD76B198 + 16 * (qword_1E5DD76B1B0 & v5) + 8);
  v7 = qword_1E5DD76B188;
  if ( v6 != qword_1E5DD76B188 )
  {
    if ( *(_QWORD *)a3 == *(_QWORD *)(v6 + 16) )
    {
LABEL_5:
      *(_QWORD *)a2 = v6;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    while ( v6 != *(_QWORD *)(qword_1E5DD76B198
                            + 16
                            * (qword_1E5DD76B1B0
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
                                         ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( *(_QWORD *)a3 == *(_QWORD *)(v6 + 16) )
        goto LABEL_5;
    }
    v7 = v6;
  }
  if ( qword_1E5DD76B190 == 0x7FFFFFFFFFFFFFFLL )
    sub_1E5DD09D640("unordered_map/set too long");
  v10 = sub_1E5DD09BEE4(32);
  *(_QWORD *)(v10 + 16) = *(_QWORD *)a3;
  *(_DWORD *)(v10 + 24) = 0;
  v11 = qword_1E5DD76B190 + 1;
  if ( qword_1E5DD76B190 + 1 < 0 )
    v12 = (float)(int)(v11 & 1 | (v11 >> 1)) + (float)(int)(v11 & 1 | (v11 >> 1));
  else
    v12 = (float)(int)v11;
  v13 = qword_1E5DD76B1B8;
  if ( qword_1E5DD76B1B8 < 0 )
  {
    v13 = qword_1E5DD76B1B8 & 1;
    v14 = (float)(int)(v13 | ((unsigned __int64)qword_1E5DD76B1B8 >> 1))
        + (float)(int)(v13 | ((unsigned __int64)qword_1E5DD76B1B8 >> 1));
  }
  else
  {
    v14 = (float)(int)qword_1E5DD76B1B8;
  }
  if ( (float)(v12 / v14) > *(float *)&dword_1E5DD76B180 )
  {
    sub_1E5DCE83C70(v13, v9);
    v13 = 2 * (v5 & qword_1E5DD76B1B0);
    v15 = *(__int64 **)(qword_1E5DD76B198 + 16 * (v5 & qword_1E5DD76B1B0) + 8);
    v7 = qword_1E5DD76B188;
    if ( v15 != (__int64 *)qword_1E5DD76B188 )
    {
      v13 = *(_QWORD *)(v10 + 16);
      if ( v13 == v15[2] )
      {
LABEL_20:
        v7 = *v15;
      }
      else
      {
        while ( v15 != *(__int64 **)(qword_1E5DD76B198 + 16 * (v5 & qword_1E5DD76B1B0)) )
        {
          v15 = (__int64 *)v15[1];
          if ( v13 == v15[2] )
            goto LABEL_20;
        }
        v7 = (__int64)v15;
      }
    }
  }
  *(_QWORD *)a2 = sub_1E5DCE83D20(v13, v5, v7, (_QWORD *)v10);
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}

