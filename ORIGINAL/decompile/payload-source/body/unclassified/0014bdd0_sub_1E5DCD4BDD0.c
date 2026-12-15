// RVA 0x14bdd0  size 760 B  kind function
// class -
// symbol sub_1E5DCD4BDD0  category unclassified
// body is Hex-Rays output, unmodified: 0014bdd0.c
// RVA 0x14BDD0  EA 0x1E5DCD4BDD0  size 760
// name sub_1E5DCD4BDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4BDD0(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // r12
  _QWORD *v4; // r13
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  __int64 **v12; // rdi
  __int64 *i; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // r8
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  char v20[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  unsigned __int64 v22; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *v23; // [rsp+88h] [rbp+20h]

  v1 = (_QWORD *)xmmword_1E5DD76B530;
  v3 = (_QWORD *)qword_1E5DD76B528;
  v23 = (_QWORD *)xmmword_1E5DD76B530;
  if ( qword_1E5DD76B528 != (_QWORD)xmmword_1E5DD76B530 )
  {
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      v21 = sub_1E5DCC57130(a1);
      if ( !sub_1E5DCC56EB0(a1) )
        goto LABEL_17;
      v5 = sub_1E5DCC57130(a1);
      v22 = v5;
      v6 = v4[1];
      v7 = (__int64 *)(v4[3]
                     + 16
                     * (v4[6]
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
        goto LABEL_8;
      v9 = *v7;
      if ( v5 != *(_QWORD *)(v8 + 16) )
        break;
LABEL_9:
      if ( !v8 )
        v8 = v4[1];
      if ( v8 != v6 )
      {
        v10 = *(_QWORD **)(*(_QWORD *)sub_1E5DCD4E9A0(v4, v20, &v22) + 32LL);
        v11 = (_QWORD *)*v10;
        if ( (_QWORD *)*v10 != v10 )
        {
          do
          {
            v12 = (__int64 **)v11[7];
            for ( i = *v12; i != (__int64 *)v12; i = (__int64 *)*i )
              sub_1E5DCC530D0(a1, *((_DWORD *)i + 12));
            v11 = (_QWORD *)*v11;
          }
          while ( v11 != v10 );
          v1 = v23;
        }
      }
LABEL_17:
      v14 = (_QWORD *)v4[1];
      v15 = (_QWORD *)(v4[3]
                     + 16
                     * (v4[6]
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
      v17 = v16;
      if ( v16 == v14 )
        goto LABEL_22;
      if ( v21 != v16[2] )
      {
        while ( v17 != (_QWORD *)*v15 )
        {
          v17 = (_QWORD *)v17[1];
          if ( v21 == v17[2] )
            goto LABEL_23;
        }
LABEL_22:
        v17 = nullptr;
      }
LABEL_23:
      if ( v17 )
      {
        v18 = (_QWORD *)*v15;
        if ( v16 == v17 )
        {
          if ( v18 == v17 )
            *v15 = v14;
          else
            v14 = (_QWORD *)v17[1];
          v15[1] = v14;
        }
        else if ( v18 == v17 )
        {
          *v15 = *v17;
        }
        v19 = *v17;
        --v4[2];
        *(_QWORD *)v17[1] = v19;
        *(_QWORD *)(v19 + 8) = v17[1];
        sub_1E5DCCF3F70((__int64)(v17 + 3));
        operator_delete(v17);
      }
      if ( ++v3 == v1 )
        return;
    }
    while ( v8 != v9 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( v5 == *(_QWORD *)(v8 + 16) )
        goto LABEL_9;
    }
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
}

