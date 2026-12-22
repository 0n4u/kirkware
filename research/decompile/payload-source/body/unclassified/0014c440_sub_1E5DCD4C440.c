// RVA 0x14c440  size 684 B  kind function
// class -
// symbol sub_1E5DCD4C440  category unclassified
// body is Hex-Rays output, unmodified: 0014c440.c
// RVA 0x14C440  EA 0x1E5DCD4C440  size 684
// name sub_1E5DCD4C440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4C440(_QWORD *a1, __int64 a2, size_t *a3, size_t *a4, unsigned int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  size_t v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // r15
  size_t v16; // r8
  size_t v17; // rdx
  __int64 v18; // r9
  size_t i; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // r15
  size_t v22; // rdx
  size_t v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-51h] BYREF
  __int64 v27; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v28[2]; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v29[2]; // [rsp+40h] [rbp-31h] BYREF
  char v30[8]; // [rsp+50h] [rbp-21h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-19h] BYREF
  char v32[88]; // [rsp+68h] [rbp-9h] BYREF
  int v33; // [rsp+D0h] [rbp+5Fh] BYREF
  size_t *v34; // [rsp+E0h] [rbp+6Fh]
  size_t *v35; // [rsp+E8h] [rbp+77h]

  v35 = a4;
  v34 = a3;
  v27 = sub_1E5DCC57130(a2);
  qword_1E5DD3EA168(a2, a5);
  v26 = sub_1E5DCC53060(a2, -1);
  v9 = 0xCBF29CE484222325uLL;
  v10 = a1[3];
  v11 = *(_QWORD *)(v10
                  + 16
                  * (a1[6]
                   & (0x100000001B3LL
                    * (HIBYTE(v27)
                     ^ (0x100000001B3LL
                      * (BYTE6(v27)
                       ^ (0x100000001B3LL
                        * (BYTE5(v27)
                         ^ (0x100000001B3LL
                          * (BYTE4(v27)
                           ^ (0x100000001B3LL
                            * (BYTE3(v27)
                             ^ (0x100000001B3LL
                              * (BYTE2(v27)
                               ^ (0x100000001B3LL
                                * (BYTE1(v27) ^ (0x100000001B3LL * ((unsigned __int8)v27 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                  + 8);
  v12 = a1[1];
  v13 = 0;
  if ( v11 != v12 )
  {
    if ( v27 == *(_QWORD *)(v11 + 16) )
      goto LABEL_7;
    while ( v11 != *(_QWORD *)(v10
                             + 16
                             * (a1[6]
                              & (0x100000001B3LL
                               * (HIBYTE(v27)
                                ^ (0x100000001B3LL
                                 * (BYTE6(v27)
                                  ^ (0x100000001B3LL
                                   * (BYTE5(v27)
                                    ^ (0x100000001B3LL
                                     * (BYTE4(v27)
                                      ^ (0x100000001B3LL
                                       * (BYTE3(v27)
                                        ^ (0x100000001B3LL
                                         * (BYTE2(v27)
                                          ^ (0x100000001B3LL
                                           * (BYTE1(v27)
                                            ^ (0x100000001B3LL * ((unsigned __int8)v27 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
    {
      v11 = *(_QWORD *)(v11 + 8);
      if ( v27 == *(_QWORD *)(v11 + 16) )
        goto LABEL_7;
    }
  }
  v11 = 0;
LABEL_7:
  if ( !v11 )
    v11 = a1[1];
  if ( v11 == v12 )
  {
    v14 = sub_1E5DCD02BF0((__int64)v30);
    sub_1E5DCD4E320(a1, v28, &v27, v14, v26);
    sub_1E5DCCF3F70((__int64)v30);
  }
  v15 = (_QWORD *)(*(_QWORD *)sub_1E5DCD4E9A0(a1, v28, &v27) + 24LL);
  v16 = a3[2];
  v17 = (size_t)a3;
  if ( a3[3] > 0xF )
    v17 = *a3;
  v18 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v16; ++i )
    v18 = 0x100000001B3LL * (*(unsigned __int8 *)(v17 + i) ^ (unsigned __int64)v18);
  v20 = sub_1E5DCC10F60(v15, v29, a3, v18)[1];
  if ( !v20 )
    v20 = v15[1];
  if ( v20 == v15[1] )
  {
    v33 = 0;
    sub_1E5DCC10BF0((__int64)v30, &v33);
    sub_1E5DCD4E630(v15, v29, a3, v30);
    sub_1E5DCC0E9C0((__int64)v32);
    sub_1E5DCC0EC00(&v31);
  }
  v21 = (_QWORD *)(*(_QWORD *)sub_1E5DCD060E0(v15, (__int64)v29, a3) + 48LL);
  v22 = a4[2];
  v23 = (size_t)a4;
  if ( a4[3] > 0xF )
    v23 = *a4;
  if ( v22 )
  {
    do
      v9 = 0x100000001B3LL * (*(unsigned __int8 *)(v23 + v13++) ^ (unsigned __int64)v9);
    while ( v13 < v22 );
  }
  v24 = sub_1E5DCC10F60(v21, v28, a4, v9)[1];
  if ( v24 && v24 != v21[1] )
  {
    v25 = sub_1E5DCC0FF00((__int64)v21, (__int64)v28, a4);
    sub_1E5DCC530D0(a2, *(_DWORD *)(*(_QWORD *)v25 + 48LL));
    sub_1E5DCCCE070(v21, a4);
  }
  sub_1E5DCCFFBA0(v21, (__int64)v28, a4, &v26);
  std::string::_Tidy_deallocate((__int64)a3);
  std::string::_Tidy_deallocate((__int64)a4);
}

