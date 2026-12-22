// RVA 0xffaf0  size 172 B  kind function
// class -
// symbol sub_1E5DCCFFAF0  category unclassified
// body is Hex-Rays output, unmodified: 000ffaf0.c
// RVA 0xFFAF0  EA 0x1E5DCCFFAF0  size 172
// name sub_1E5DCCFFAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCFFAF0(_QWORD *a1, _QWORD *a2, void **a3)
{
  void **v5; // rcx
  void **v6; // rax
  void *v7; // rax
  _QWORD *v8; // rbx

  v5 = (void **)(a1[3]
               + 16
               * (a1[6]
                & (0x100000001B3LL
                 * (*((unsigned __int8 *)a3 + 17)
                  ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 16) ^ 0xCBF29CE484222325uLL))))));
  v6 = (void **)*v5;
  if ( v5[1] == a3 )
  {
    if ( v6 == a3 )
    {
      v7 = (void *)a1[1];
      *v5 = v7;
    }
    else
    {
      v7 = a3[1];
    }
    v5[1] = v7;
  }
  else if ( v6 == a3 )
  {
    *v5 = *a3;
  }
  v8 = *a3;
  --a1[2];
  *(_QWORD *)a3[1] = v8;
  v8[1] = a3[1];
  operator_delete(a3);
  *a2 = v8;
  return a2;
}

