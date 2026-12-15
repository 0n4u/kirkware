// RVA 0x10fbf0  size 579 B  kind function
// class -
// symbol sub_1E5DCD0FBF0  category unclassified
// body is Hex-Rays output, unmodified: 0010fbf0.c
// RVA 0x10FBF0  EA 0x1E5DCD0FBF0  size 579
// name sub_1E5DCD0FBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD0FBF0(_QWORD *a1, __int64 **a2, __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 *v7; // r12
  __int64 *v8; // r13
  __int64 **v9; // rdi
  __int64 *v10; // r15
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 *v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // rdi
  unsigned __int64 v16; // r15
  __int64 *v17; // rdx
  __int64 **v18; // r15
  __int64 *v19; // r14
  __int64 *v20; // rdi
  __int64 *v21; // rdx
  __int64 **v23; // [rsp+68h] [rbp+10h]
  __int64 **v24; // [rsp+70h] [rbp+18h]
  __int64 v25; // [rsp+78h] [rbp+20h]

  if ( a2 != (__int64 **)a3 )
  {
    v6 = *a2;
    v7 = (__int64 *)a1[1];
    v8 = a2[1];
    v25 = a1[3];
    v9 = (__int64 **)(v25
                    + 16
                    * (a1[6]
                     & (0x100000001B3LL
                      * (*((unsigned __int8 *)a2 + 23)
                       ^ (0x100000001B3LL
                        * (*((unsigned __int8 *)a2 + 22)
                         ^ (0x100000001B3LL
                          * (*((unsigned __int8 *)a2 + 21)
                           ^ (0x100000001B3LL
                            * (*((unsigned __int8 *)a2 + 20)
                             ^ (0x100000001B3LL
                              * (*((unsigned __int8 *)a2 + 19)
                               ^ (0x100000001B3LL
                                * (*((unsigned __int8 *)a2 + 18)
                                 ^ (0x100000001B3LL
                                  * (*((unsigned __int8 *)a2 + 17)
                                   ^ (0x100000001B3LL * (*((unsigned __int8 *)a2 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
    v23 = v9;
    v10 = v9[1];
    v24 = (__int64 **)*v9;
    sub_1E5DCD0EAB0((__int64)a1, a2);
    --a1[2];
    if ( a2 == (__int64 **)v10 )
    {
LABEL_6:
      if ( v24 == a2 )
      {
        *v9 = v7;
        v14 = v7;
      }
      else
      {
        v14 = v8;
      }
      v9[1] = v14;
      if ( v6 != a3 )
      {
        while ( 1 )
        {
          v15 = v6;
          v16 = 0x100000001B3LL
              * (*((unsigned __int8 *)v6 + 23)
               ^ (0x100000001B3LL
                * (*((unsigned __int8 *)v6 + 22)
                 ^ (0x100000001B3LL
                  * (*((unsigned __int8 *)v6 + 21)
                   ^ (0x100000001B3LL
                    * (*((unsigned __int8 *)v6 + 20)
                     ^ (0x100000001B3LL
                      * (*((unsigned __int8 *)v6 + 19)
                       ^ (0x100000001B3LL
                        * (*((unsigned __int8 *)v6 + 18)
                         ^ (0x100000001B3LL
                          * (*((unsigned __int8 *)v6 + 17)
                           ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))));
          v17 = v6;
          v6 = (__int64 *)*v6;
          v18 = (__int64 **)(v25 + 16 * (a1[6] & v16));
          v19 = v18[1];
          sub_1E5DCD0EAB0(v11, v17);
          --a1[2];
          if ( v15 != v19 )
            break;
LABEL_15:
          *v18 = v7;
          v18[1] = v7;
          if ( v6 == a3 )
            goto LABEL_18;
        }
        while ( 1 )
        {
          v20 = v6;
          v21 = v6;
          if ( v6 == a3 )
            break;
          v6 = (__int64 *)*v6;
          sub_1E5DCD0EAB0(v11, v21);
          --a1[2];
          if ( v20 == v19 )
            goto LABEL_15;
        }
        *v18 = v6;
      }
    }
    else
    {
      while ( 1 )
      {
        v12 = v6;
        v13 = v6;
        if ( v6 == a3 )
          break;
        v6 = (__int64 *)*v6;
        sub_1E5DCD0EAB0(v11, v13);
        --a1[2];
        if ( v12 == v10 )
        {
          v9 = v23;
          goto LABEL_6;
        }
      }
      if ( v24 == a2 )
        *v23 = v6;
    }
LABEL_18:
    *v8 = (__int64)v6;
    v6[1] = (__int64)v8;
  }
  return a3;
}

