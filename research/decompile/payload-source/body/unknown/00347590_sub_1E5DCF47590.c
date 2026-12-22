// RVA 0x347590  size 381 B  kind function
// class -
// symbol sub_1E5DCF47590  category unknown
// body is Hex-Rays output, unmodified: 00347590.c
// RVA 0x347590  EA 0x1E5DCF47590  size 381
// name sub_1E5DCF47590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF47590(__int64 *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  _OWORD *v13; // rsi
  _QWORD *v14; // r14
  size_t v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  _OWORD *v18; // r8
  __int64 *v20; // [rsp+20h] [rbp-68h] BYREF
  _OWORD *v21; // [rsp+28h] [rbp-60h]
  unsigned __int64 v22; // [rsp+30h] [rbp-58h]
  _QWORD *v23; // [rsp+38h] [rbp-50h]
  _QWORD *v24; // [rsp+40h] [rbp-48h]

  v7 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 6;
  if ( v8 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) >> 6;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v8 + 1;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0x3FFFFFFFFFFFFFFLL;
  }
  v13 = (_OWORD *)operator_new(v12 << 6);
  v14 = (_QWORD *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFC0uLL));
  v20 = a1;
  v21 = v13;
  v22 = v12;
  v23 = v14 + 8;
  v24 = v14 + 8;
  sub_1E5DCC0F400((__int64)v14, a3);
  *((_OWORD *)v14 + 2) = 0;
  v14[6] = 0;
  v14[7] = 0;
  v15 = -1;
  do
    ++v15;
  while ( a4[v15] );
  std::string::string(v14 + 4, a4, v15);
  v23 = v14;
  v16 = a1[1];
  v17 = *a1;
  v18 = v13;
  if ( a2 != v16 )
  {
    sub_1E5DCD0E680(v17, a2, v13);
    v23 = v13;
    v18 = v14 + 8;
    v16 = a1[1];
    v17 = a2;
  }
  sub_1E5DCD0E680(v17, v16, v18);
  v21 = nullptr;
  sub_1E5DCD10120(a1, (__int64)v13, v9, v12);
  sub_1E5DCD10080(&v20);
  return v14;
}

