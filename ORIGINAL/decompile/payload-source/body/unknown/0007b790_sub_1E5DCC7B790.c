// RVA 0x7b790  size 360 B  kind function
// class -
// symbol sub_1E5DCC7B790  category unknown
// body is Hex-Rays output, unmodified: 0007b790.c
// RVA 0x7B790  EA 0x1E5DCC7B790  size 360
// name sub_1E5DCC7B790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7B790(__m128i *a1, _QWORD *a2, __m128i *a3)
{
  __m128i *v3; // rdi
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int8 v7; // al
  __int16 v8; // ax
  __int128 v10; // [rsp+30h] [rbp-58h]
  _OWORD v11[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v3 = a3;
  v5 = a3[1].m128i_i64[0];
  if ( a3[1].m128i_i64[1] > 7uLL )
    a3 = (__m128i *)a3->m128i_i64[0];
  if ( !v5
    || 2 * v5 >= 4 && (a3->m128i_i32[0] & 0xFFFFFFDF) - 3801153 < 0x1A
    || a3->m128i_i16[0] == 92
    || a3->m128i_i16[0] == 47 )
  {
    sub_1E5DCC7B910(a1, a2, a3);
    sub_1E5DCC7A660(a1, v3);
    return a1;
  }
  v6 = a2[2];
  if ( a2[3] > 7u )
    a2 = (_QWORD *)*a2;
  if ( v6 == 2 )
  {
    if ( (*(_DWORD *)a2 & 0xFFFFFFDF) - 3801153 < 0x1A )
      goto LABEL_12;
  }
  else if ( !v6 )
  {
    goto LABEL_12;
  }
  v8 = *((_WORD *)a2 + v6 - 1);
  if ( v8 != 92 && v8 != 47 )
  {
    v7 = 1;
    goto LABEL_13;
  }
LABEL_12:
  v7 = 0;
LABEL_13:
  *a1 = 0;
  a1[1].m128i_i64[0] = 0;
  a1[1].m128i_i64[1] = 7;
  a1->m128i_i16[0] = 0;
  LOBYTE(v10) = v7;
  *((_QWORD *)&v10 + 1) = a3;
  v11[0] = __PAIR128__(v6, (unsigned __int64)a2);
  v11[1] = v10;
  v12 = v5;
  sub_1E5DCC84910(a1, v5 + v6 + v7, v11);
  return a1;
}

