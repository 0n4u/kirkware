// RVA 0x347710  size 381 B  kind function
// class -
// symbol sub_1E5DCF47710  category unknown
// body is Hex-Rays output, unmodified: 00347710.c
// RVA 0x347710  EA 0x1E5DCF47710  size 381
// name sub_1E5DCF47710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF47710(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _OWORD *v12; // rsi
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  _OWORD *v16; // r8
  __int64 *v18; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v19; // [rsp+28h] [rbp-50h]
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  _QWORD *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x3FFFFFFFFFFFFFFLL;
  }
  v12 = (_OWORD *)operator_new(v11 << 6);
  v13 = (_QWORD *)((char *)v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL));
  v18 = a1;
  v19 = v12;
  v20 = v11;
  v22 = v13 + 8;
  sub_1E5DCC0F400((__int64)v13, a3);
  *((_OWORD *)v13 + 2) = 0;
  v13[6] = 0;
  v13[7] = 0;
  std::string::string(v13 + 4, "string", 6u);
  v21 = v13;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 != v14 )
  {
    sub_1E5DCD0E680(v15, a2, v12);
    v21 = v12;
    v16 = v13 + 8;
    v14 = a1[1];
    v15 = a2;
  }
  sub_1E5DCD0E680(v15, v14, v16);
  v19 = nullptr;
  sub_1E5DCD10120(a1, (__int64)v12, v8, v11);
  sub_1E5DCD10080(&v18);
  return v13;
}

