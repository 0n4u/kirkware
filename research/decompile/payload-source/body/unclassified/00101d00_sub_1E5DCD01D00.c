// RVA 0x101d00  size 299 B  kind function
// class -
// symbol sub_1E5DCD01D00  category unclassified
// body is Hex-Rays output, unmodified: 00101d00.c
// RVA 0x101D00  EA 0x1E5DCD01D00  size 299
// name sub_1E5DCD01D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD01D00(_QWORD *a1, unsigned __int8 *a2)
{
  void **v3; // r8
  void **v4; // rcx
  void **v5; // r11
  void **v6; // rbx
  void **v7; // rax
  _QWORD *v8; // rcx

  v3 = (void **)a1[1];
  v4 = (void **)(a1[3]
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
  v5 = (void **)v4[1];
  v6 = v5;
  if ( v5 != v3 )
  {
    if ( *(void **)a2 == v5[2] )
      goto LABEL_7;
    while ( v6 != *v4 )
    {
      v6 = (void **)v6[1];
      if ( *(void **)a2 == v6[2] )
        goto LABEL_7;
    }
  }
  v6 = nullptr;
LABEL_7:
  if ( !v6 )
    return 0;
  v7 = (void **)*v4;
  if ( v5 == v6 )
  {
    if ( v7 == v6 )
      *v4 = v3;
    else
      v3 = (void **)v6[1];
    v4[1] = v3;
  }
  else if ( v7 == v6 )
  {
    *v4 = *v6;
  }
  v8 = *v6;
  --a1[2];
  *(_QWORD *)v6[1] = v8;
  v8[1] = v6[1];
  sub_1E5DCC0E9C0((__int64)(v6 + 6));
  sub_1E5DCC60900(v6 + 4);
  operator_delete(v6);
  return 1;
}

