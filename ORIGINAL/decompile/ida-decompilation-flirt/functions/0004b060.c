// RVA 0x4B060  EA 0x1E5DCC4B060  size 444
// name sub_1E5DCC4B060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC4B060(_QWORD *a1, __int64 a2, char *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  _QWORD *v12; // r10
  char *v13; // rsi
  char *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *i; // rdx
  _QWORD *j; // r8
  __int64 k; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-38h]
  _QWORD *v23; // [rsp+38h] [rbp-30h]
  char *v24; // [rsp+40h] [rbp-28h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = sub_1E5DCC108E0(16 * v11);
  v13 = (char *)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  v14 = v13 + 16;
  v21 = a1;
  v22 = v11;
  v24 = v13 + 16;
  *v13 = *a3;
  *((_QWORD *)v13 + 1) = *((_QWORD *)a3 + 1);
  *a3 = 0;
  *((_QWORD *)a3 + 1) = 0;
  v23 = v13;
  v15 = a1[1];
  v16 = *a1;
  if ( v4 == v15 )
  {
    for ( i = v12; v16 != v15; v16 += 16 )
    {
      *(_BYTE *)i = *(_BYTE *)v16;
      i[1] = *(_QWORD *)(v16 + 8);
      *(_BYTE *)v16 = 0;
      *(_QWORD *)(v16 + 8) = 0;
      i += 2;
    }
  }
  else
  {
    for ( j = v12; v16 != v4; v16 += 16 )
    {
      *(_BYTE *)j = *(_BYTE *)v16;
      j[1] = *(_QWORD *)(v16 + 8);
      *(_BYTE *)v16 = 0;
      *(_QWORD *)(v16 + 8) = 0;
      j += 2;
    }
    v23 = v12;
    for ( k = a1[1]; v4 != k; v4 += 16 )
    {
      *v14 = *(_BYTE *)v4;
      *((_QWORD *)v14 + 1) = *(_QWORD *)(v4 + 8);
      *(_BYTE *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v14 += 16;
    }
  }
  sub_1E5DCC4E5A0(a1, v12, v8, v11, v21, 0, v22, v23, v24);
  sub_1E5DCC4E4F0(&v21);
  return v13;
}

