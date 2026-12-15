// RVA 0x281bd0  size 415 B  kind function
// class -
// symbol sub_1E5DCE81BD0  category unknown
// body is Hex-Rays output, unmodified: 00281bd0.c
// RVA 0x281BD0  EA 0x1E5DCE81BD0  size 415
// name sub_1E5DCE81BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE81BD0(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  _OWORD *v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  _OWORD *v17; // r8
  __int64 *v19; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  _OWORD *v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+40h] [rbp-38h]

  v7 = (a2 - *a1) / 40;
  v8 = (a1[1] - *a1) / 40;
  if ( v8 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 40;
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x666666666666666LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v12 = 0x666666666666666LL;
  }
  v13 = (_OWORD *)operator_new(40 * v12);
  v14 = (__int64)v13 + 40 * v7;
  v19 = a1;
  v20 = v13;
  v21 = v12;
  v22 = (_OWORD *)(v14 + 40);
  v23 = v14 + 40;
  sub_1E5DCC0F400(v14, a3);
  *(_DWORD *)(v14 + 32) = *a4;
  v22 = (_OWORD *)v14;
  v15 = a1[1];
  v16 = *a1;
  v17 = v13;
  if ( a2 != v15 )
  {
    sub_1E5DCDF3B40(v16, a2, v13);
    v22 = v13;
    v17 = (_OWORD *)(v14 + 40);
    v15 = a1[1];
    v16 = a2;
  }
  sub_1E5DCDF3B40(v16, v15, v17);
  v20 = nullptr;
  sub_1E5DCE7F650(a1, (__int64)v13, v9, v12);
  sub_1E5DCE7F5B0(&v19);
  return (char *)v13 + 40 * v7;
}

