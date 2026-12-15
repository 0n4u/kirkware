// RVA 0x35fb0  size 574 B  kind function
// class -
// symbol sub_1E5DCC35FB0  category unknown
// body is Hex-Rays output, unmodified: 00035fb0.c
// RVA 0x35FB0  EA 0x1E5DCC35FB0  size 574
// name sub_1E5DCC35FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC35FB0(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rsi
  __int64 v8; // r11
  unsigned __int8 *v9; // r8
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r14
  unsigned __int8 *v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx

  v6 = a2;
  if ( a2 != a3 )
  {
    v8 = a4[6];
    v9 = (unsigned __int8 *)(a2 + 34);
    v10 = a4[3];
    v11 = a4[1];
    while ( 1 )
    {
      v12 = *(_QWORD *)(v10
                      + 16
                      * (v8
                       & (0x100000001B3LL
                        * (v9[5]
                         ^ (0x100000001B3LL
                          * (v9[4]
                           ^ (0x100000001B3LL
                            * (v9[3]
                             ^ (0x100000001B3LL
                              * (v9[2]
                               ^ (0x100000001B3LL
                                * (v9[1]
                                 ^ (0x100000001B3LL
                                  * (*v9
                                   ^ (0x100000001B3LL
                                    * (*(v9 - 1) ^ (0x100000001B3LL * (*(v9 - 2) ^ 0xCBF29CE484222325uLL)))))))))))))))))
                      + 8);
      if ( v12 != v11 )
      {
        v13 = *(_QWORD *)(v9 - 2);
        if ( v13 == *(_QWORD *)(v12 + 16) )
          goto LABEL_9;
        while ( v12 != *(_QWORD *)(v10
                                 + 16
                                 * (v8
                                  & (0x100000001B3LL
                                   * (v9[5]
                                    ^ (0x100000001B3LL
                                     * (v9[4]
                                      ^ (0x100000001B3LL
                                       * (v9[3]
                                        ^ (0x100000001B3LL
                                         * (v9[2]
                                          ^ (0x100000001B3LL
                                           * (v9[1]
                                            ^ (0x100000001B3LL
                                             * (*v9
                                              ^ (0x100000001B3LL
                                               * (*(v9 - 1) ^ (0x100000001B3LL * (*(v9 - 2) ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
        {
          v12 = *(_QWORD *)(v12 + 8);
          if ( v13 == *(_QWORD *)(v12 + 16) )
            goto LABEL_9;
        }
      }
      v12 = 0;
LABEL_9:
      if ( v12 )
      {
        if ( v12 != v11 )
        {
          v6 += 48;
          v9 += 48;
          if ( v6 != a3 )
            continue;
        }
      }
      break;
    }
  }
  if ( v6 == a3 )
  {
    *a1 = v6;
    return a1;
  }
  else
  {
    v14 = v6 + 48;
    if ( v6 + 48 != a3 )
    {
      v15 = (unsigned __int8 *)(v6 + 82);
      while ( 1 )
      {
        v16 = a4[3];
        v17 = a4[1];
        v18 = *(_QWORD *)(v16
                        + 16
                        * (a4[6]
                         & (0x100000001B3LL
                          * (v15[5]
                           ^ (0x100000001B3LL
                            * (v15[4]
                             ^ (0x100000001B3LL
                              * (v15[3]
                               ^ (0x100000001B3LL
                                * (v15[2]
                                 ^ (0x100000001B3LL
                                  * (v15[1]
                                   ^ (0x100000001B3LL
                                    * (*v15
                                     ^ (0x100000001B3LL
                                      * (*(v15 - 1) ^ (0x100000001B3LL * (*(v15 - 2) ^ 0xCBF29CE484222325uLL)))))))))))))))))
                        + 8);
        if ( v18 == v17 )
          goto LABEL_20;
        v19 = *(_QWORD *)(v16
                        + 16
                        * (a4[6]
                         & (0x100000001B3LL
                          * (v15[5]
                           ^ (0x100000001B3LL
                            * (v15[4]
                             ^ (0x100000001B3LL
                              * (v15[3]
                               ^ (0x100000001B3LL
                                * (v15[2]
                                 ^ (0x100000001B3LL
                                  * (v15[1]
                                   ^ (0x100000001B3LL
                                    * (*v15
                                     ^ (0x100000001B3LL
                                      * (*(v15 - 1) ^ (0x100000001B3LL * (*(v15 - 2) ^ 0xCBF29CE484222325uLL))))))))))))))))));
        v20 = *(_QWORD *)(v15 - 2);
        if ( v20 != *(_QWORD *)(v18 + 16) )
          break;
LABEL_21:
        if ( !v18 )
          v18 = a4[1];
        if ( v18 != v17 )
        {
          sub_1E5DCC1EB30(v6, v14);
          *(_QWORD *)(v6 + 32) = *(_QWORD *)(v15 - 2);
          *(_DWORD *)(v6 + 40) = *(_DWORD *)(v15 + 6);
          *(_BYTE *)(v6 + 44) = v15[10];
          v6 += 48;
        }
        v14 += 48;
        v15 += 48;
        if ( v14 == a3 )
          goto LABEL_26;
      }
      while ( v18 != v19 )
      {
        v18 = *(_QWORD *)(v18 + 8);
        if ( v20 == *(_QWORD *)(v18 + 16) )
          goto LABEL_21;
      }
LABEL_20:
      v18 = 0;
      goto LABEL_21;
    }
LABEL_26:
    *a1 = v6;
    return a1;
  }
}

