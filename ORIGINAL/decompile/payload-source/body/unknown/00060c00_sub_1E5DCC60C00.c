// RVA 0x60c00  size 205 B  kind function
// class -
// symbol sub_1E5DCC60C00  category unknown
// body is Hex-Rays output, unmodified: 00060c00.c
// RVA 0x60C00  EA 0x1E5DCC60C00  size 205
// name sub_1E5DCC60C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC60C00(_QWORD *a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx

  v4 = (__int64 *)(a1[3]
                 + 16
                 * (a1[6]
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
                             * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL))))))))))))))))));
  v5 = v4[1];
  if ( v5 == a1[1] )
  {
LABEL_8:
    v5 = 0;
    goto LABEL_9;
  }
  v6 = *v4;
  if ( *(_QWORD *)a3 != *(_QWORD *)(v5 + 16) )
  {
    while ( v5 != v6 )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( *(_QWORD *)a3 == *(_QWORD *)(v5 + 16) )
      {
        if ( !v5 )
          v5 = a1[1];
        *a2 = v5;
        return a2;
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( !v5 )
    v5 = a1[1];
  *a2 = v5;
  return a2;
}

