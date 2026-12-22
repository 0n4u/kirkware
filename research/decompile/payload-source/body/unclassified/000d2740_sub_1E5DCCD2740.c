// RVA 0xd2740  size 445 B  kind function
// class -
// symbol sub_1E5DCCD2740  category unclassified
// body is Hex-Rays output, unmodified: 000d2740.c
// RVA 0xD2740  EA 0x1E5DCCD2740  size 445
// name sub_1E5DCCD2740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD2740(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r12
  _QWORD *v8; // r13
  __int64 *v9; // r15
  void *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  void *v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // [rsp+68h] [rbp+10h]
  _QWORD *v18; // [rsp+70h] [rbp+18h]
  __int64 v19; // [rsp+78h] [rbp+20h]

  if ( (_QWORD *)a2 != a3 )
  {
    v6 = (_QWORD *)a2;
    v7 = (_QWORD *)a1[1];
    v8 = *(_QWORD **)(a2 + 8);
    v19 = a1[3];
    v9 = (__int64 *)(v19
                   + 16
                   * (a1[6]
                    & (0x100000001B3LL
                     * (*(unsigned __int8 *)(a2 + 19)
                      ^ (0x100000001B3LL
                       * (*(unsigned __int8 *)(a2 + 18)
                        ^ (0x100000001B3LL
                         * (*(unsigned __int8 *)(a2 + 17)
                          ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 16) ^ 0xCBF29CE484222325uLL))))))))));
    v17 = *v9;
    v18 = (_QWORD *)v9[1];
    while ( 1 )
    {
      v10 = v6;
      v11 = v6;
      v6 = (_QWORD *)*v6;
      operator_delete(v10);
      --a1[2];
      if ( v11 == v18 )
        break;
      if ( v6 == a3 )
      {
        if ( v17 == a2 )
LABEL_6:
          *v9 = (__int64)v6;
        goto LABEL_7;
      }
    }
    if ( v17 == a2 )
    {
      *v9 = (__int64)v7;
      v13 = v7;
    }
    else
    {
      v13 = v8;
    }
    for ( v9[1] = (__int64)v13; v6 != a3; v9[1] = (__int64)v7 )
    {
      v9 = (__int64 *)(v19
                     + 16
                     * (a1[6]
                      & (0x100000001B3LL
                       * (*((unsigned __int8 *)v6 + 19)
                        ^ (0x100000001B3LL
                         * (*((unsigned __int8 *)v6 + 18)
                          ^ (0x100000001B3LL
                           * (*((unsigned __int8 *)v6 + 17)
                            ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 16) ^ 0xCBF29CE484222325uLL))))))))));
      v14 = (_QWORD *)v9[1];
      while ( 1 )
      {
        v15 = v6;
        v16 = v6;
        v6 = (_QWORD *)*v6;
        operator_delete(v15);
        --a1[2];
        if ( v16 == v14 )
          break;
        if ( v6 == a3 )
          goto LABEL_6;
      }
      *v9 = (__int64)v7;
    }
LABEL_7:
    *v8 = v6;
    v6[1] = v8;
  }
  return a3;
}

