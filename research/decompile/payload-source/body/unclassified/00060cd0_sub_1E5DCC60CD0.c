// RVA 0x60cd0  size 290 B  kind function
// class -
// symbol sub_1E5DCC60CD0  category unclassified
// body is Hex-Rays output, unmodified: 00060cd0.c
// RVA 0x60CD0  EA 0x1E5DCC60CD0  size 290
// name sub_1E5DCC60CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC60CD0(_QWORD *a1, unsigned __int8 *a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx
  _QWORD *v5; // r11
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v3 = (_QWORD *)a1[1];
  v4 = (_QWORD *)(a1[3]
                + 16
                * (a1[6]
                 & (0x100000001B3LL
                  * (a2[7]
                   ^ (0x100000001B3LL
                    * (a2[6]
                     ^ (0x100000001B3LL
                      * (a2[5]
                       ^ (0x100000001B3LL
                        * (a2[4]
                         ^ (0x100000001B3LL
                          * (a2[3]
                           ^ (0x100000001B3LL
                            * (a2[2] ^ (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL))))))))))))))))));
  v5 = (_QWORD *)v4[1];
  v6 = v5;
  if ( v5 != v3 )
  {
    if ( *(_QWORD *)a2 == v5[2] )
      goto LABEL_7;
    while ( v6 != (_QWORD *)*v4 )
    {
      v6 = (_QWORD *)v6[1];
      if ( *(_QWORD *)a2 == v6[2] )
        goto LABEL_7;
    }
  }
  v6 = nullptr;
LABEL_7:
  if ( !v6 )
    return 0;
  v7 = (_QWORD *)*v4;
  if ( v5 == v6 )
  {
    if ( v7 == v6 )
      *v4 = v3;
    else
      v3 = (_QWORD *)v6[1];
    v4[1] = v3;
  }
  else if ( v7 == v6 )
  {
    *v4 = *v6;
  }
  v8 = *v6;
  --a1[2];
  *(_QWORD *)v6[1] = v8;
  *(_QWORD *)(v8 + 8) = v6[1];
  sub_1E5DCC60050(v6 + 3);
  operator_delete(v6);
  return 1;
}

