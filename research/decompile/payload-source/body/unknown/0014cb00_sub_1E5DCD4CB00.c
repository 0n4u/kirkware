// RVA 0x14cb00  size 428 B  kind function
// class -
// symbol sub_1E5DCD4CB00  category unknown
// body is Hex-Rays output, unmodified: 0014cb00.c
// RVA 0x14CB00  EA 0x1E5DCD4CB00  size 428
// name sub_1E5DCD4CB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD4CB00(_QWORD *a1, __int64 a2, size_t *a3)
{
  unsigned __int64 v5; // r8
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  size_t v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbp
  size_t v13; // rdx
  size_t v14; // rcx
  __int64 v15; // rcx
  bool v16; // bl
  char v18[16]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v19[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  size_t *v21; // [rsp+70h] [rbp+18h]

  v21 = a3;
  v5 = sub_1E5DCC57130(a2);
  v20 = v5;
  v6 = 0xCBF29CE484222325uLL;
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
  v9 = a1[1];
  v10 = 0;
  if ( v8 != v9 )
  {
    v11 = *v7;
    if ( v5 == *(_QWORD *)(v8 + 16) )
      goto LABEL_7;
    while ( v8 != v11 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( v5 == *(_QWORD *)(v8 + 16) )
        goto LABEL_7;
    }
  }
  v8 = 0;
LABEL_7:
  if ( !v8 )
    v8 = a1[1];
  if ( v8 == v9 )
    goto LABEL_17;
  v12 = *(_QWORD *)sub_1E5DCD4E9A0(a1, v18, &v20);
  v13 = a3[2];
  v14 = (size_t)a3;
  if ( a3[3] > 0xF )
    v14 = *a3;
  if ( v13 )
  {
    do
      v6 = 0x100000001B3LL * (*(unsigned __int8 *)(v14 + v10++) ^ (unsigned __int64)v6);
    while ( v10 < v13 );
  }
  v15 = sub_1E5DCC10F60((_QWORD *)(v12 + 24), v19, a3, v6)[1];
  if ( !v15 || v15 == *(_QWORD *)(v12 + 32) )
  {
LABEL_17:
    std::string::_Tidy_deallocate((__int64)a3);
    return 0;
  }
  else
  {
    v16 = *(_QWORD *)(*(_QWORD *)sub_1E5DCD060E0((_QWORD *)(v12 + 24), (__int64)v19, a3) + 64LL) != 0;
    std::string::_Tidy_deallocate((__int64)a3);
    return v16;
  }
}

