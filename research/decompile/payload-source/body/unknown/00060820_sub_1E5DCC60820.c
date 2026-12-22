// RVA 0x60820  size 183 B  kind function
// class -
// symbol sub_1E5DCC60820  category unknown
// body is Hex-Rays output, unmodified: 00060820.c
// RVA 0x60820  EA 0x1E5DCC60820  size 183
// name sub_1E5DCC60820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC60820(_QWORD *a1, unsigned __int8 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = (__int64 *)(a1[3]
                 + 16
                 * (a1[6]
                  & (0x100000001B3LL
                   * (a2[7]
                    ^ (0x100000001B3LL
                     * (a2[6]
                      ^ (0x100000001B3LL
                       * (a2[5]
                        ^ (0x100000001B3LL
                         * (a2[4]
                          ^ (0x100000001B3LL
                           * (a2[3]
                            ^ (0x100000001B3LL
                             * (a2[2] ^ (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL))))))))))))))))));
  v4 = v3[1];
  if ( v4 == a1[1] )
  {
LABEL_6:
    v4 = 0;
    return v4 != 0;
  }
  v5 = *v3;
  if ( *(_QWORD *)a2 != *(_QWORD *)(v4 + 16) )
  {
    while ( v4 != v5 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( *(_QWORD *)a2 == *(_QWORD *)(v4 + 16) )
        return v4 != 0;
    }
    goto LABEL_6;
  }
  return v4 != 0;
}

