// RVA 0x23770  size 574 B  kind function
// class -
// symbol sub_1E5DCC23770  category unknown
// body is Hex-Rays output, unmodified: 00023770.c
// RVA 0x23770  EA 0x1E5DCC23770  size 574
// name sub_1E5DCC23770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC23770(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r12
  void *v8; // rsi
  _QWORD *v9; // r13
  void *v10; // r12
  void *v11; // rdi
  void *v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  _QWORD *v15; // [rsp+30h] [rbp-48h]
  _QWORD *v16; // [rsp+88h] [rbp+10h]
  __int64 *v17; // [rsp+90h] [rbp+18h]
  __int64 v18; // [rsp+98h] [rbp+20h]

  if ( (_QWORD *)a2 != a3 )
  {
    v6 = (_QWORD *)a2;
    v7 = (_QWORD *)a1[1];
    v16 = *(_QWORD **)(a2 + 8);
    v15 = v7;
    v14 = a1[3];
    v17 = (__int64 *)(v14
                    + 16
                    * (a1[6]
                     & (0x100000001B3LL
                      * ((0x100000001B3LL
                        * (*(unsigned __int8 *)(a2 + 18)
                         ^ (0x100000001B3LL
                          * (*(unsigned __int8 *)(a2 + 17)
                           ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 16) ^ 0xCBF29CE484222325uLL))))))
                       ^ *(unsigned __int8 *)(a2 + 19)))));
    v13 = (void *)v17[1];
    v18 = *v17;
    while ( 1 )
    {
      v8 = v6;
      v6 = (_QWORD *)*v6;
      std::string::_Tidy_deallocate((__int64)v8 + 64);
      std::string::_Tidy_deallocate((__int64)v8 + 24);
      operator_delete(v8);
      --a1[2];
      if ( v8 == v13 )
        break;
      if ( v6 == a3 )
      {
        if ( v18 == a2 )
          *v17 = (__int64)v6;
        goto LABEL_15;
      }
    }
    if ( v18 == a2 )
      *v17 = (__int64)v7;
    else
      v7 = v16;
    for ( v17[1] = (__int64)v7; v6 != a3; v9[1] = v15 )
    {
      v9 = (_QWORD *)(v14
                    + 16
                    * (a1[6]
                     & (0x100000001B3LL
                      * (*((unsigned __int8 *)v6 + 19)
                       ^ (0x100000001B3LL
                        * (*((unsigned __int8 *)v6 + 18)
                         ^ (0x100000001B3LL
                          * (*((unsigned __int8 *)v6 + 17)
                           ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 16) ^ 0xCBF29CE484222325uLL))))))))));
      v10 = (void *)v9[1];
      while ( 1 )
      {
        v11 = v6;
        v6 = (_QWORD *)*v6;
        std::string::_Tidy_deallocate((__int64)v11 + 64);
        std::string::_Tidy_deallocate((__int64)v11 + 24);
        operator_delete(v11);
        --a1[2];
        if ( v11 == v10 )
          break;
        if ( v6 == a3 )
        {
          *v9 = v6;
          goto LABEL_15;
        }
      }
      *v9 = v15;
    }
LABEL_15:
    *v16 = v6;
    v6[1] = v16;
  }
  return a3;
}

