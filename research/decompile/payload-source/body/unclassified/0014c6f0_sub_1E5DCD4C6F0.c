// RVA 0x14c6f0  size 515 B  kind function
// class -
// symbol sub_1E5DCD4C6F0  category unclassified
// body is Hex-Rays output, unmodified: 0014c6f0.c
// RVA 0x14C6F0  EA 0x1E5DCD4C6F0  size 515
// name sub_1E5DCD4C6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4C6F0(_QWORD *a1, __int64 a2, size_t *a3, _QWORD *a4)
{
  unsigned __int64 v7; // r10
  __int64 v8; // rdi
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  size_t v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbp
  size_t v15; // rdx
  size_t v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned int v19; // ebx
  _QWORD v21[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v22[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  size_t *v24; // [rsp+80h] [rbp+18h]
  _QWORD *v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v7 = sub_1E5DCC57130(a2);
  v23 = v7;
  v8 = 0xCBF29CE484222325uLL;
  v9 = (__int64 *)(a1[3]
                 + 16
                 * (a1[6]
                  & (0x100000001B3LL
                   * (HIBYTE(v7)
                    ^ (0x100000001B3LL
                     * ((0x100000001B3LL
                       * (BYTE5(v7)
                        ^ (0x100000001B3LL
                         * (BYTE4(v7)
                          ^ (0x100000001B3LL
                           * (BYTE3(v7)
                            ^ (0x100000001B3LL
                             * (BYTE2(v7)
                              ^ (0x100000001B3LL
                               * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL))))))))))))
                      ^ BYTE6(v7)))))));
  v10 = v9[1];
  v11 = a1[1];
  v12 = 0;
  if ( v10 != v11 )
  {
    v13 = *v9;
    if ( v7 == *(_QWORD *)(v10 + 16) )
      goto LABEL_7;
    while ( v10 != v13 )
    {
      v10 = *(_QWORD *)(v10 + 8);
      if ( v7 == *(_QWORD *)(v10 + 16) )
        goto LABEL_7;
    }
  }
  v10 = 0;
LABEL_7:
  if ( !v10 )
    v10 = a1[1];
  if ( v10 == v11 )
    goto LABEL_18;
  v14 = *(_QWORD *)sub_1E5DCD4E9A0(a1, v21, &v23);
  v15 = a3[2];
  v16 = (size_t)a3;
  if ( a3[3] > 0xF )
    v16 = *a3;
  if ( v15 )
  {
    do
      v8 = 0x100000001B3LL * (*(unsigned __int8 *)(v16 + v12++) ^ (unsigned __int64)v8);
    while ( v12 < v15 );
  }
  v17 = sub_1E5DCC10F60((_QWORD *)(v14 + 24), v22, a3, v8)[1];
  if ( !v17
    || v17 == *(_QWORD *)(v14 + 32)
    || (v18 = *(_QWORD *)sub_1E5DCD060E0((_QWORD *)(v14 + 24), (__int64)v22, a3),
        *sub_1E5DCC0EDE0(v18 + 48, v21, a4) == *(_QWORD *)(v18 + 56)) )
  {
LABEL_18:
    std::string::_Tidy_deallocate((__int64)a3);
    std::string::_Tidy_deallocate((__int64)a4);
    return 0;
  }
  else
  {
    v19 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FF00(v18 + 48, (__int64)v21, a4) + 48LL);
    std::string::_Tidy_deallocate((__int64)a3);
    std::string::_Tidy_deallocate((__int64)a4);
    return v19;
  }
}

