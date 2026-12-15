// RVA 0xf5b0  size 210 B  kind function
// class -
// symbol sub_1E5DCC0F5B0  category crt-stl
// body is Hex-Rays output, unmodified: 0000f5b0.c
// RVA 0xF5B0  EA 0x1E5DCC0F5B0  size 210
// name sub_1E5DCC0F5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC0F5B0(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  __int64 v9; // rbp
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  size_t v12; // r8

  v6 = (_QWORD *)(qword_1E5DD76BC38 + 16 * (a4 & qword_1E5DD76BC50));
  v7 = (_QWORD *)v6[1];
  if ( v7 == (_QWORD *)qword_1E5DD76BC28 )
  {
    *a2 = qword_1E5DD76BC28;
    a2[1] = 0;
  }
  else
  {
    v8 = (_QWORD *)*v6;
    v9 = *a3;
    while ( 1 )
    {
      if ( v9 == v7[2] )
      {
        v10 = a3 + 1;
        v11 = v7 + 3;
        if ( v7[6] > 0xFu )
          v11 = (_QWORD *)*v11;
        v12 = a3[3];
        if ( (unsigned __int64)a3[4] > 0xF )
          v10 = (_QWORD *)*v10;
        if ( v12 == v7[5] && (!v12 || !memcmp(v10, v11, v12)) )
        {
          *a2 = *v7;
          a2[1] = v7;
          return a2;
        }
      }
      if ( v7 == v8 )
        break;
      v7 = (_QWORD *)v7[1];
    }
    *a2 = v7;
    a2[1] = 0;
  }
  return a2;
}

