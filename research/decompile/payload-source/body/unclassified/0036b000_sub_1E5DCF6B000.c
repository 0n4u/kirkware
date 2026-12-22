// RVA 0x36b000  size 179 B  kind function
// class -
// symbol sub_1E5DCF6B000  category unclassified
// body is Hex-Rays output, unmodified: 0036b000.c
// RVA 0x36B000  EA 0x1E5DCF6B000  size 179
// name sub_1E5DCF6B000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6B000(_QWORD *a1, __int64 a2, int a3, __int128 *a4, __int64 a5)
{
  double v5; // xmm2_8
  __int128 v9; // xmm0
  __int128 v11; // [rsp+30h] [rbp-78h] BYREF
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int128 v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-38h]

  if ( (*((_BYTE *)a4 + 10) & 2) != 0
    && (*((_QWORD *)&v9 + 1) = *((_QWORD *)&v13 + 1),
        LODWORD(v14) = 10,
        *(double *)&v9 = v5,
        v13 = v9,
        v11 = v9,
        v12 = v14,
        (unsigned __int8)sub_1E5DCF74250(a2, &v11, a4, a5)) )
  {
    *a1 = a2;
  }
  else
  {
    v11 = *a4;
    *a1 = *(_QWORD *)sub_1E5DCF6BFC0((unsigned int)&v13, a2, a3, (unsigned int)&v11, a5);
  }
  return a1;
}

