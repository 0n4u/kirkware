// RVA 0x2e4180  size 200 B  kind function
// class -
// symbol sub_1E5DCEE4180  category unknown
// body is Hex-Rays output, unmodified: 002e4180.c
// RVA 0x2E4180  EA 0x1E5DCEE4180  size 200
// name sub_1E5DCEE4180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE4180(_QWORD *a1, unsigned __int8 *a2)
{
  __int64 v3; // r8
  __int64 *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx

  v3 = 0;
  v4 = (__int64 *)(a1[3]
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
  v5 = v4[1];
  if ( v5 == a1[1] )
  {
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  v6 = *v4;
  if ( *(_QWORD *)a2 != *(_QWORD *)(v5 + 16) )
  {
    while ( v5 != v6 )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( *(_QWORD *)a2 == *(_QWORD *)(v5 + 16) )
      {
        LOBYTE(v3) = v5 != 0;
        return v3;
      }
    }
    goto LABEL_6;
  }
LABEL_7:
  LOBYTE(v3) = v5 != 0;
  return v3;
}

