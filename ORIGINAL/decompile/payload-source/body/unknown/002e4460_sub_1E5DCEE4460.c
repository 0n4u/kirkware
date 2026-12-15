// RVA 0x2e4460  size 212 B  kind function
// class -
// symbol sub_1E5DCEE4460  category unknown
// body is Hex-Rays output, unmodified: 002e4460.c
// RVA 0x2E4460  EA 0x1E5DCEE4460  size 212
// name sub_1E5DCEE4460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE4460(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  LPVOID v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx

  v5 = a3[6]
     ^ (0x100000001B3LL
      * (a3[5]
       ^ (0x100000001B3LL
        * (a3[4]
         ^ (0x100000001B3LL
          * (a3[3]
           ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL))))))))))));
  v6 = a3[7];
  v7 = qword_1E5DD76B868;
  v8 = (_QWORD *)(qword_1E5DD76B878 + 16 * (qword_1E5DD76B890 & (0x100000001B3LL * (v6 ^ (0x100000001B3LL * v5)))));
  v9 = (_QWORD *)v8[1];
  if ( v9 == qword_1E5DD76B868 )
  {
LABEL_8:
    v9 = nullptr;
    goto LABEL_9;
  }
  v10 = (_QWORD *)*v8;
  if ( *(_QWORD *)a3 != v9[2] )
  {
    while ( v9 != v10 )
    {
      v9 = (_QWORD *)v9[1];
      if ( *(_QWORD *)a3 == v9[2] )
      {
        if ( v9 )
          v7 = v9;
        *a2 = v7;
        return a2;
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( v9 )
    v7 = v9;
  *a2 = v7;
  return a2;
}

