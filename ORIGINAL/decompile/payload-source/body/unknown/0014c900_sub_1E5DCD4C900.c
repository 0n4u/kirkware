// RVA 0x14c900  size 499 B  kind function
// class -
// symbol sub_1E5DCD4C900  category unknown
// body is Hex-Rays output, unmodified: 0014c900.c
// RVA 0x14C900  EA 0x1E5DCD4C900  size 499
// name sub_1E5DCD4C900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4C900(_QWORD *a1, __int64 a2, size_t *a3, size_t *a4)
{
  unsigned __int64 v8; // r10
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  size_t v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r14
  size_t v16; // rdx
  size_t v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  _QWORD v21[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v22[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp+8h] BYREF
  size_t *v24; // [rsp+90h] [rbp+18h]
  size_t *v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v8 = sub_1E5DCC57130(a2);
  v23 = v8;
  v9 = 0xCBF29CE484222325uLL;
  v10 = (__int64 *)(a1[3]
                  + 16
                  * (a1[6]
                   & (0x100000001B3LL
                    * (HIBYTE(v8)
                     ^ (0x100000001B3LL
                      * ((0x100000001B3LL
                        * (BYTE5(v8)
                         ^ (0x100000001B3LL
                          * (BYTE4(v8)
                           ^ (0x100000001B3LL
                            * (BYTE3(v8)
                             ^ (0x100000001B3LL
                              * (BYTE2(v8)
                               ^ (0x100000001B3LL
                                * (BYTE1(v8) ^ (0x100000001B3LL * ((unsigned __int8)v8 ^ 0xCBF29CE484222325uLL))))))))))))
                       ^ BYTE6(v8)))))));
  v11 = v10[1];
  v12 = a1[1];
  v13 = 0;
  if ( v11 != v12 )
  {
    v14 = *v10;
    if ( v8 == *(_QWORD *)(v11 + 16) )
      goto LABEL_7;
    while ( v11 != v14 )
    {
      v11 = *(_QWORD *)(v11 + 8);
      if ( v8 == *(_QWORD *)(v11 + 16) )
        goto LABEL_7;
    }
  }
  v11 = 0;
LABEL_7:
  if ( !v11 )
    v11 = a1[1];
  if ( v11 != v12 )
  {
    v15 = *(_QWORD *)sub_1E5DCD4E9A0(a1, v21, &v23);
    v16 = a3[2];
    v17 = (size_t)a3;
    if ( a3[3] > 0xF )
      v17 = *a3;
    if ( v16 )
    {
      do
        v9 = 0x100000001B3LL * (*(unsigned __int8 *)(v17 + v13++) ^ (unsigned __int64)v9);
      while ( v13 < v16 );
    }
    v18 = sub_1E5DCC10F60((_QWORD *)(v15 + 24), v22, a3, v9)[1];
    if ( v18 )
    {
      if ( v18 != *(_QWORD *)(v15 + 32) )
      {
        v19 = (_QWORD *)(*(_QWORD *)sub_1E5DCD060E0((_QWORD *)(v15 + 24), (__int64)v22, a3) + 48LL);
        if ( *sub_1E5DCC0EDE0((__int64)v19, v21, a4) != v19[1] )
        {
          v20 = sub_1E5DCC0FF00((__int64)v19, (__int64)v21, a4);
          sub_1E5DCC530D0(a2, *(_DWORD *)(*(_QWORD *)v20 + 48LL));
          sub_1E5DCCCE070(v19, a4);
        }
      }
    }
  }
  std::string::_Tidy_deallocate((__int64)a3);
  std::string::_Tidy_deallocate((__int64)a4);
}

