// RVA 0x3bab0  size 495 B  kind function
// class -
// symbol sub_1E5DCC3BAB0  category crt-stl
// body is Hex-Rays output, unmodified: 0003bab0.c
// RVA 0x3BAB0  EA 0x1E5DCC3BAB0  size 495
// name sub_1E5DCC3BAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3BAB0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // rcx
  _QWORD *i; // rdx
  __int64 **v10; // r11
  __int64 *v11; // r10
  __int64 v12; // r8
  __int64 v13; // r10
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  __int64 *v16; // r9
  _QWORD *v17; // r10
  __int64 *v18; // r9
  _QWORD *v19; // r8
  __int64 v20; // r10
  _QWORD *v21; // r9
  _QWORD *v22; // r8

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  sub_1E5DCC11280((__int64)(a1 + 3), 2 * v6, v4);
  a1[7] = v6;
  result = v6 - 1;
  a1[6] = v6 - 1;
  v8 = *(_QWORD **)a1[1];
  for ( i = v8; i != (_QWORD *)v4; v8 = i )
  {
    i = (_QWORD *)*i;
    result = *((unsigned __int8 *)v8 + 23);
    v10 = (__int64 **)(a1[3]
                     + 16
                     * (a1[6]
                      & (0x100000001B3LL
                       * (result
                        ^ (0x100000001B3LL
                         * (*((unsigned __int8 *)v8 + 22)
                          ^ (0x100000001B3LL
                           * (*((unsigned __int8 *)v8 + 21)
                            ^ (0x100000001B3LL
                             * (*((unsigned __int8 *)v8 + 20)
                              ^ (0x100000001B3LL
                               * (*((unsigned __int8 *)v8 + 19)
                                ^ (0x100000001B3LL
                                 * (*((unsigned __int8 *)v8 + 18)
                                  ^ (0x100000001B3LL
                                   * (*((unsigned __int8 *)v8 + 17)
                                    ^ (0x100000001B3LL * (*((unsigned __int8 *)v8 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
    v11 = *v10;
    if ( *v10 == (__int64 *)v4 )
    {
      *v10 = v8;
      v10[1] = v8;
    }
    else
    {
      result = (__int64)v10[1];
      v12 = v8[2];
      if ( v12 == *(_QWORD *)(result + 16) )
      {
        v13 = *(_QWORD *)result;
        if ( *(_QWORD **)result != v8 )
        {
          v14 = (_QWORD *)v8[1];
          *v14 = i;
          v15 = (_QWORD *)i[1];
          *v15 = v13;
          result = *(_QWORD *)(v13 + 8);
          *(_QWORD *)result = v8;
          *(_QWORD *)(v13 + 8) = v15;
          i[1] = v14;
          v8[1] = result;
        }
        v10[1] = v8;
      }
      else if ( v11 == (__int64 *)result )
      {
LABEL_12:
        v17 = (_QWORD *)v8[1];
        *v17 = i;
        v18 = (__int64 *)i[1];
        *v18 = result;
        v19 = *(_QWORD **)(result + 8);
        *v19 = v8;
        *(_QWORD *)(result + 8) = v18;
        i[1] = v17;
        v8[1] = v19;
        *v10 = v8;
      }
      else
      {
        while ( 1 )
        {
          v16 = *(__int64 **)(result + 8);
          result = (__int64)v16;
          if ( v12 == v16[2] )
            break;
          if ( v11 == v16 )
            goto LABEL_12;
        }
        v20 = *v16;
        v21 = (_QWORD *)v8[1];
        *v21 = i;
        v22 = (_QWORD *)i[1];
        *v22 = v20;
        result = *(_QWORD *)(v20 + 8);
        *(_QWORD *)result = v8;
        *(_QWORD *)(v20 + 8) = v22;
        i[1] = v21;
        v8[1] = result;
      }
    }
  }
  return result;
}

