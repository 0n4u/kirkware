// RVA 0x27f320  size 460 B  kind function
// class -
// symbol sub_1E5DCE7F320  category unknown
// body is Hex-Rays output, unmodified: 0027f320.c
// RVA 0x27F320  EA 0x1E5DCE7F320  size 460
// name sub_1E5DCE7F320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE7F320(__int64 *a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbp
  __int128 v15; // xmm0
  _OWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // r11
  __int64 v20; // r11
  __int64 *v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x666666666666666LL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = (_OWORD *)operator_new(40 * v11);
  v22 = a1;
  v13 = 5 * v6;
  v23 = v11;
  *(_OWORD *)((char *)v12 + 8 * v13) = 0;
  *((_QWORD *)v12 + v13 + 2) = 0;
  v14 = (char *)v12 + 40 * v6;
  *((_QWORD *)v14 + 3) = 0;
  v15 = *a3;
  v25 = v14 + 40;
  v16 = v12;
  *(_OWORD *)v14 = v15;
  *((_OWORD *)v14 + 1) = a3[1];
  *(_BYTE *)a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  *((_QWORD *)a3 + 3) = 15;
  *((_DWORD *)v14 + 8) = *((_DWORD *)a3 + 8);
  v17 = a1[1];
  v18 = *a1;
  v24 = v14;
  if ( a2 != v17 )
  {
    sub_1E5DCDF3B40(v18, a2, v12);
    v17 = a1[1];
    v16 = v14 + 40;
    v18 = a2;
    v24 = v19;
  }
  sub_1E5DCDF3B40(v18, v17, v16);
  sub_1E5DCE7F650(a1, v20, v8, v11, v22, 0, v23, v24, v25);
  sub_1E5DCE7F5B0(&v22);
  return v14;
}

