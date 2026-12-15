// RVA 0x288660  size 1529 B  kind function
// class -
// symbol sub_1E5DCE88660  category crt-stl
// body is Hex-Rays output, unmodified: 00288660.c
// RVA 0x288660  EA 0x1E5DCE88660  size 1529
// name sub_1E5DCE88660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE88660()
{
  __int64 v0; // rcx
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  char v3; // bl
  char v4; // r14
  __int64 v5; // rbp
  void *v6; // rcx
  char v7; // r9
  __int64 v8; // xmm0_8
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  __int128 *v12; // rcx
  __int128 v13; // xmm6
  float v14; // xmm1_4
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rbx
  _OWORD v20[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+18h] BYREF

  v0 = qword_1E5DD76C708;
  if ( qword_1E5DD76C708 && qword_1E5DD76C700 )
  {
    v1 = 0;
    if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76B848 - qword_1E5DD76B840) >> 3) )
    {
      v2 = 0;
      while ( 1 )
      {
        LOBYTE(v21) = 0;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v0 + 88LL))(
               v0,
               *(_QWORD *)(v2 + qword_1E5DD76B840),
               &v21) )
        {
          memset(v20, 0, sizeof(v20));
          LOBYTE(v22) = 0;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, __int64, int, __int64 *))(*(_QWORD *)qword_1E5DD76C708
                                                                                             + 104LL))(
                 qword_1E5DD76C708,
                 *(_QWORD *)(v2 + qword_1E5DD76B840),
                 v20,
                 32,
                 2101,
                 &v22);
          v4 = *(_BYTE *)(v2 + qword_1E5DD76B840 + 16);
          v5 = *(_QWORD *)(v2 + qword_1E5DD76B840 + 8);
          v6 = &unk_1E5DD769DF0;
          v23 = v5;
          if ( v4 )
            v6 = &unk_1E5DD769D60;
          sub_1E5DCEE4250(v6, &v23);
          if ( v3 )
          {
            v7 = (_BYTE)v21 || (_BYTE)v22;
            sub_1E5DCE87D30((unsigned int *)v20, v5, v4, v7);
          }
          --v1;
          v8 = *(_QWORD *)(xmmword_1E5DD76B848 - 8);
          v9 = qword_1E5DD76B840;
          *(_OWORD *)(v2 + qword_1E5DD76B840) = *(_OWORD *)(xmmword_1E5DD76B848 - 24);
          *(_QWORD *)(v2 + v9 + 16) = v8;
          *(_QWORD *)&xmmword_1E5DD76B848 = xmmword_1E5DD76B848 - 24;
          v2 -= 24;
        }
        ++v1;
        v2 += 24;
        if ( v1 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76B848 - qword_1E5DD76B840) >> 3) )
          break;
        v0 = qword_1E5DD76C708;
      }
    }
    if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76B848 - qword_1E5DD76B840) >> 3) < 6 )
    {
      v10 = qword_1E5DD769DD8;
      while ( 1 )
      {
        v11 = qword_1E5DD769DE0;
        if ( !qword_1E5DD769DE0 )
          return;
        v12 = *(__int128 **)(qword_1E5DD769DC8 + 8 * (v10 & (qword_1E5DD769DD0 - 1)));
        v13 = *v12;
        --qword_1E5DD769DE0;
        if ( v11 == 1 )
          v10 = 0;
        else
          ++v10;
        qword_1E5DD769DD8 = v10;
        v21 = v13;
        sub_1E5DCEE4460(v12, &v22, &v21);
        if ( (LPVOID)v22 == qword_1E5DD76B868 )
          break;
        if ( !qword_1E5DD3EA8B8 )
          break;
        if ( !*(_BYTE *)(v22 + 156) )
          break;
        if ( !*(_BYTE *)(v22 + 157) )
          break;
        v14 = *(float *)(v22 + 152);
        if ( v14 <= 0.0 || (float)(*(float *)qword_1E5DD3EA8B8 - v14) >= 180.0 )
          break;
LABEL_50:
        if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76B848 - qword_1E5DD76B840) >> 3) >= 6 )
          return;
      }
      if ( BYTE8(v13) )
      {
        if ( BYTE8(v13) != 1 )
          goto LABEL_48;
        v15 = qword_1E5DD769D78;
        v16 = *(_QWORD *)(qword_1E5DD769D78
                        + 16
                        * (qword_1E5DD769D90
                         & (0x100000001B3LL
                          * (BYTE7(v13)
                           ^ (0x100000001B3LL
                            * (BYTE6(v13)
                             ^ (0x100000001B3LL
                              * (BYTE5(v13)
                               ^ (0x100000001B3LL
                                * (BYTE4(v13)
                                 ^ (0x100000001B3LL
                                  * (BYTE3(v13)
                                   ^ (0x100000001B3LL
                                    * (BYTE2(v13)
                                     ^ (0x100000001B3LL
                                      * (BYTE1(v13) ^ (0x100000001B3LL * ((unsigned __int8)v13 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                        + 8);
        if ( v16 != qword_1E5DD769D68 )
        {
          v15 = *(_QWORD *)(qword_1E5DD769D78
                          + 16
                          * (qword_1E5DD769D90
                           & (0x100000001B3LL
                            * (BYTE7(v13)
                             ^ (0x100000001B3LL
                              * (BYTE6(v13)
                               ^ (0x100000001B3LL
                                * (BYTE5(v13)
                                 ^ (0x100000001B3LL
                                  * (BYTE4(v13)
                                   ^ (0x100000001B3LL
                                    * (BYTE3(v13)
                                     ^ (0x100000001B3LL
                                      * (BYTE2(v13)
                                       ^ (0x100000001B3LL
                                        * (BYTE1(v13)
                                         ^ (0x100000001B3LL * ((unsigned __int8)v13 ^ 0xCBF29CE484222325uLL))))))))))))))))));
          if ( (_QWORD)v13 == *(_QWORD *)(v16 + 16) )
          {
LABEL_36:
            if ( v16 )
            {
              if ( qword_1E5DD769DD0 <= v11 )
              {
                sub_1E5DCEEF1F0(v15);
                v10 = qword_1E5DD769DD8;
              }
              v17 = (qword_1E5DD769DD0 - 1) & v10;
              v18 = v17 + qword_1E5DD769DE0;
              qword_1E5DD769DD8 = v17;
              v19 = (qword_1E5DD769DD0 - 1) & (v17 + qword_1E5DD769DE0);
              if ( !*(_QWORD *)(qword_1E5DD769DC8 + 8 * v19) )
                *(_QWORD *)(qword_1E5DD769DC8 + 8 * v19) = sub_1E5DD09BEE4(16);
              *(_OWORD *)*(_QWORD *)(qword_1E5DD769DC8 + 8 * (v18 & (qword_1E5DD769DD0 - 1))) = v13;
              ++qword_1E5DD769DE0;
              goto LABEL_49;
            }
LABEL_48:
            sub_1E5DCE883E0(v13, SBYTE8(v13));
LABEL_49:
            v10 = qword_1E5DD769DD8;
            goto LABEL_50;
          }
          while ( v16 != v15 )
          {
            v16 = *(_QWORD *)(v16 + 8);
            if ( (_QWORD)v13 == *(_QWORD *)(v16 + 16) )
              goto LABEL_36;
          }
        }
      }
      else
      {
        v15 = qword_1E5DD769E08;
        v16 = *(_QWORD *)(qword_1E5DD769E08
                        + 16
                        * (qword_1E5DD769E20
                         & (0x100000001B3LL
                          * (BYTE7(v13)
                           ^ (0x100000001B3LL
                            * (BYTE6(v13)
                             ^ (0x100000001B3LL
                              * (BYTE5(v13)
                               ^ (0x100000001B3LL
                                * (BYTE4(v13)
                                 ^ (0x100000001B3LL
                                  * (BYTE3(v13)
                                   ^ (0x100000001B3LL
                                    * (BYTE2(v13)
                                     ^ (0x100000001B3LL
                                      * (BYTE1(v13) ^ (0x100000001B3LL * ((unsigned __int8)v13 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                        + 8);
        if ( v16 != qword_1E5DD769DF8 )
        {
          v15 = *(_QWORD *)(qword_1E5DD769E08
                          + 16
                          * (qword_1E5DD769E20
                           & (0x100000001B3LL
                            * (BYTE7(v13)
                             ^ (0x100000001B3LL
                              * (BYTE6(v13)
                               ^ (0x100000001B3LL
                                * (BYTE5(v13)
                                 ^ (0x100000001B3LL
                                  * (BYTE4(v13)
                                   ^ (0x100000001B3LL
                                    * (BYTE3(v13)
                                     ^ (0x100000001B3LL
                                      * (BYTE2(v13)
                                       ^ (0x100000001B3LL
                                        * (BYTE1(v13)
                                         ^ (0x100000001B3LL * ((unsigned __int8)v13 ^ 0xCBF29CE484222325uLL))))))))))))))))));
          if ( (_QWORD)v13 == *(_QWORD *)(v16 + 16) )
            goto LABEL_36;
          while ( v16 != v15 )
          {
            v16 = *(_QWORD *)(v16 + 8);
            if ( (_QWORD)v13 == *(_QWORD *)(v16 + 16) )
              goto LABEL_36;
          }
        }
      }
      v16 = 0;
      goto LABEL_36;
    }
  }
}

