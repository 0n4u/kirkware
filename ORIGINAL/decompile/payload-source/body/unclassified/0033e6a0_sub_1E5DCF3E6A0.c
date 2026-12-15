// RVA 0x33e6a0  size 370 B  kind function
// class -
// symbol sub_1E5DCF3E6A0  category unclassified
// body is Hex-Rays output, unmodified: 0033e6a0.c
// RVA 0x33E6A0  EA 0x1E5DCF3E6A0  size 370
// name sub_1E5DCF3E6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF3E6A0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _OWORD *v12; // rbp
  char *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _OWORD *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx

  v5 = (a1[1] - *a1) >> 6;
  v6 = a2 - *a1;
  if ( v5 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = (a1[2] - *a1) >> 6;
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
  v12 = (_OWORD *)operator_new(v11 << 6);
  v13 = (char *)v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_OWORD *)v13 = 0;
  *((_QWORD *)v13 + 2) = 0;
  *((_QWORD *)v13 + 3) = 0;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  v14 = *(_QWORD *)(a3 + 48);
  v15 = *(_QWORD *)(a3 + 40);
  v16 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 48) = 0;
  *(_QWORD *)(a3 + 40) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  v17 = v12;
  *((_QWORD *)v13 + 4) = v16;
  *((_QWORD *)v13 + 5) = v15;
  *((_QWORD *)v13 + 6) = v14;
  v13[56] = *(_BYTE *)(a3 + 56);
  v18 = a1[1];
  v19 = *a1;
  if ( a2 != v18 )
  {
    sub_1E5DCEEB450(v19, a2, v12);
    v18 = a1[1];
    v17 = v13 + 64;
    v19 = a2;
  }
  sub_1E5DCEEB450(v19, v18, v17);
  sub_1E5DCEEF3D0(a1, (__int64)v12, v9, v11);
  return v13;
}

