// RVA 0x10a600  size 422 B  kind function
// class -
// symbol sub_1E5DCD0A600  category unclassified
// body is Hex-Rays output, unmodified: 0010a600.c
// RVA 0x10A600  EA 0x1E5DCD0A600  size 422
// name sub_1E5DCD0A600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0A600(_QWORD *a1, __int64 a2, __int128 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r11
  __int64 v19; // r11
  _QWORD *v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned __int64 v23; // [rsp+38h] [rbp-40h]
  unsigned __int64 v24; // [rsp+40h] [rbp-38h]

  v5 = (__int64)(a1[1] - *a1) >> 6;
  v6 = a2 - *a1;
  if ( v5 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = (__int64)(a1[2] - *a1) >> 6;
  v9 = v5 + 1;
  v10 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v11 = v5 + 1;
    if ( v10 + v8 >= v9 )
      v11 = v10 + v8;
    if ( v11 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v10);
  }
  else
  {
    v11 = 0x3FFFFFFFFFFFFFFLL;
  }
  v12 = operator_new(v11 << 6);
  v21 = a1;
  v22 = v11;
  v13 = v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
  v14 = v12;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  *(_QWORD *)(v13 + 24) = 0;
  v15 = *a3;
  v24 = v13 + 64;
  *(_OWORD *)v13 = v15;
  *(_OWORD *)(v13 + 16) = a3[1];
  *((_QWORD *)a3 + 3) = 15;
  *(_BYTE *)a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  *(_OWORD *)(v13 + 32) = 0;
  *(_QWORD *)(v13 + 48) = 0;
  *(_QWORD *)(v13 + 56) = 0;
  *(_OWORD *)(v13 + 32) = a3[2];
  *(_OWORD *)(v13 + 48) = a3[3];
  *((_BYTE *)a3 + 32) = 0;
  *((_QWORD *)a3 + 6) = 0;
  *((_QWORD *)a3 + 7) = 15;
  v16 = a1[1];
  v17 = *a1;
  v23 = v13;
  if ( a2 != v16 )
  {
    sub_1E5DCD0E680(v17, a2, v12);
    v16 = a1[1];
    v14 = v13 + 64;
    v17 = a2;
    v23 = v18;
  }
  sub_1E5DCD0E680(v17, v16, v14);
  sub_1E5DCD10120(a1, v19, v9, v11, v21, 0, v22, v23, v24);
  sub_1E5DCD10080(&v21);
  return v13;
}

