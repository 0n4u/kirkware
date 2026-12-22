// RVA 0x14db00  size 700 B  kind function
// class -
// symbol sub_1E5DCD4DB00  category unclassified
// body is Hex-Rays output, unmodified: 0014db00.c
// RVA 0x14DB00  EA 0x1E5DCD4DB00  size 700
// name sub_1E5DCD4DB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4DB00(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // r15
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *i; // rsi
  __int64 **v12; // rdi
  __int64 *j; // rbx
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  _QWORD *v16; // r9
  __int64 result; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  char v20[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+70h] [rbp+8h]
  unsigned __int64 v22; // [rsp+80h] [rbp+18h] BYREF

  v21 = sub_1E5DCC57130(a2);
  v4 = nullptr;
  if ( !sub_1E5DCC56EB0(a2) )
    goto LABEL_15;
  v5 = sub_1E5DCC57130(a2);
  v22 = v5;
  v6 = a1[1];
  v7 = (__int64 *)(a1[3]
                 + 16
                 * (a1[6]
                  & (0x100000001B3LL
                   * (HIBYTE(v5)
                    ^ (0x100000001B3LL
                     * ((0x100000001B3LL
                       * (BYTE5(v5)
                        ^ (0x100000001B3LL
                         * (BYTE4(v5)
                          ^ (0x100000001B3LL
                           * (BYTE3(v5)
                            ^ (0x100000001B3LL
                             * (BYTE2(v5)
                              ^ (0x100000001B3LL
                               * (BYTE1(v5) ^ (0x100000001B3LL * ((unsigned __int8)v5 ^ 0xCBF29CE484222325uLL))))))))))))
                      ^ BYTE6(v5)))))));
  v8 = v7[1];
  if ( v8 == v6 )
    goto LABEL_7;
  v9 = *v7;
  if ( v5 != *(_QWORD *)(v8 + 16) )
  {
    while ( v8 != v9 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( v5 == *(_QWORD *)(v8 + 16) )
        goto LABEL_8;
    }
LABEL_7:
    v8 = 0;
  }
LABEL_8:
  if ( !v8 )
    v8 = a1[1];
  if ( v8 != v6 )
  {
    v10 = *(_QWORD **)(*(_QWORD *)sub_1E5DCD4E9A0(a1, v20, &v22) + 32LL);
    for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
    {
      v12 = (__int64 **)i[7];
      for ( j = *v12; j != (__int64 *)v12; j = (__int64 *)*j )
        sub_1E5DCC530D0(a2, *((_DWORD *)j + 12));
    }
  }
LABEL_15:
  v14 = (_QWORD *)a1[1];
  v15 = (_QWORD *)(a1[3]
                 + 16
                 * (a1[6]
                  & (0x100000001B3LL
                   * (HIBYTE(v21)
                    ^ (0x100000001B3LL
                     * (BYTE6(v21)
                      ^ (0x100000001B3LL
                       * (BYTE5(v21)
                        ^ (0x100000001B3LL
                         * (BYTE4(v21)
                          ^ (0x100000001B3LL
                           * (BYTE3(v21)
                            ^ (0x100000001B3LL
                             * (BYTE2(v21)
                              ^ (0x100000001B3LL
                               * (BYTE1(v21) ^ (0x100000001B3LL * ((unsigned __int8)v21 ^ 0xCBF29CE484222325uLL))))))))))))))))));
  v16 = (_QWORD *)v15[1];
  result = (__int64)v16;
  if ( v16 != v14 )
  {
    if ( v21 == v16[2] )
    {
LABEL_19:
      v4 = (_QWORD *)result;
    }
    else
    {
      while ( result != *v15 )
      {
        result = *(_QWORD *)(result + 8);
        if ( v21 == *(_QWORD *)(result + 16) )
          goto LABEL_19;
      }
    }
  }
  if ( v4 )
  {
    v18 = (_QWORD *)*v15;
    if ( v16 == v4 )
    {
      if ( v18 == v4 )
        *v15 = v14;
      else
        v14 = (_QWORD *)v4[1];
      v15[1] = v14;
    }
    else if ( v18 == v4 )
    {
      *v15 = *v4;
    }
    v19 = *v4;
    --a1[2];
    *(_QWORD *)v4[1] = v19;
    *(_QWORD *)(v19 + 8) = v4[1];
    sub_1E5DCCF3F70((__int64)(v4 + 3));
    return operator_delete(v4);
  }
  return result;
}

