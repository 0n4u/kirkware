// RVA 0x10e80  size 222 B  kind function
// class -
// symbol sub_1E5DCC10E80  category crt-stl
// body is Hex-Rays output, unmodified: 00010e80.c
// RVA 0x10E80  EA 0x1E5DCC10E80  size 222
// name sub_1E5DCC10E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC10E80(__int64 a1, _QWORD *a2, size_t *a3, __int64 a4)
{
  _QWORD *v6; // rbp
  _QWORD *v7; // rbx
  _QWORD *v9; // rbp
  size_t v10; // rsi
  unsigned __int64 v11; // r15
  _QWORD *v12; // rdx
  const void *v13; // rcx

  v6 = (_QWORD *)(qword_1E5DD3CE918 + 16 * (a4 & qword_1E5DD3CE930));
  v7 = (_QWORD *)v6[1];
  if ( v7 == (_QWORD *)qword_1E5DD3CE908 )
  {
    *a2 = qword_1E5DD3CE908;
    a2[1] = 0;
    return a2;
  }
  else
  {
    v9 = (_QWORD *)*v6;
    v10 = a3[2];
    v11 = a3[3];
    while ( 1 )
    {
      v12 = v7 + 2;
      if ( v7[5] > 0xFu )
        v12 = (_QWORD *)*v12;
      v13 = a3;
      if ( v11 > 0xF )
        v13 = (const void *)*a3;
      if ( v10 == v7[4] && (!v10 || !memcmp(v13, v12, v10)) )
      {
        *a2 = *v7;
        a2[1] = v7;
        return a2;
      }
      if ( v7 == v9 )
        break;
      v7 = (_QWORD *)v7[1];
    }
    *a2 = v7;
    a2[1] = 0;
    return a2;
  }
}

