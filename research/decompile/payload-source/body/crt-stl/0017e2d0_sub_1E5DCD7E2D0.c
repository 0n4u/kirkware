// RVA 0x17e2d0  size 677 B  kind function
// class -
// symbol sub_1E5DCD7E2D0  category crt-stl
// body is Hex-Rays output, unmodified: 0017e2d0.c
// RVA 0x17E2D0  EA 0x1E5DCD7E2D0  size 677
// name sub_1E5DCD7E2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD7E2D0(_QWORD *a1, unsigned __int64 *a2, double *a3)
{
  _QWORD *v5; // rbx
  unsigned __int64 i; // rax
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rax
  char v13; // r15
  _QWORD *v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  size_t v20; // rdi
  unsigned __int64 v21; // rax
  size_t v22; // rax
  char *v23; // r14
  __int64 v24; // rbx
  _DWORD *v25; // rax
  _DWORD *v26; // rdi
  __int128 *v27; // rbx
  double v28; // xmm0_8
  void *v29; // rcx
  __int128 v31; // [rsp+30h] [rbp-38h] BYREF
  __int128 v32; // [rsp+40h] [rbp-28h]
  __int128 *v33; // [rsp+70h] [rbp+8h] BYREF

  v5 = a1;
  for ( i = *a2; *a2 < v5[2]; i = ++*a2 )
  {
    v7 = v5;
    if ( v5[3] > 0xFu )
      v7 = (_QWORD *)*v5;
    if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v7 + i)) )
      break;
  }
  v8 = *a2;
  v9 = *a2;
  if ( *a2 < v5[2] )
  {
    v10 = v5;
    v11 = v5[3];
    if ( v11 > 0xF )
      v10 = (_QWORD *)*v5;
    if ( *((_BYTE *)v10 + v8) == 43 )
      goto LABEL_13;
    v12 = v5;
    if ( v11 > 0xF )
      v12 = (_QWORD *)*v5;
    if ( *((_BYTE *)v12 + v8) == 45 )
    {
LABEL_13:
      v9 = v8 + 1;
      *a2 = v8 + 1;
    }
  }
  v13 = 0;
  if ( v9 >= v5[2] )
    return 0;
  do
  {
    v14 = v5;
    if ( v5[3] > 0xFu )
      v14 = (_QWORD *)*v5;
    if ( !(unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v14 + v9), a2) )
    {
      v17 = v5;
      v15 = v5[3];
      if ( v15 > 0xF )
        v17 = (_QWORD *)*v5;
      v9 = *a2;
      if ( *((_BYTE *)v17 + *a2) != 46 )
      {
        v18 = v5;
        if ( v15 > 0xF )
          v18 = (_QWORD *)*v5;
        if ( *((_BYTE *)v18 + v9) != 101 )
        {
          v19 = v5;
          if ( v15 > 0xF )
            v19 = (_QWORD *)*v5;
          if ( *((_BYTE *)v19 + v9) != 69 )
            break;
        }
      }
    }
    v13 = 1;
    v9 = ++*a2;
  }
  while ( *a2 < v5[2] );
  if ( !v13 )
    return 0;
  v20 = v9 - v8;
  v31 = 0;
  v32 = 0;
  v21 = v5[2];
  if ( v21 < v8 )
    sub_1E5DCC20E30(v15, a2, v16);
  v22 = v21 - v8;
  if ( v22 < v20 )
    v20 = v22;
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  v23 = (char *)v5 + v8;
  v24 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v20 > 0xF )
  {
    if ( (v20 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v24 = v20 | 0xF;
      if ( (v20 | 0xF) < 0x16 )
        v24 = 22;
    }
    *(_QWORD *)&v31 = operator_new(v24 + 1);
    *(_QWORD *)&v32 = v20;
    *((_QWORD *)&v32 + 1) = v24;
    memmove((void *)v31, v23, v20);
    *(_BYTE *)(v31 + v20) = 0;
  }
  else
  {
    *(_QWORD *)&v32 = v20;
    *((_QWORD *)&v32 + 1) = 15;
    memmove(&v31, v23, v20);
    *((_BYTE *)&v31 + v20) = 0;
  }
  v25 = (_DWORD *)sub_1E5DD0C5C70();
  v26 = v25;
  v27 = &v31;
  if ( *((_QWORD *)&v32 + 1) > 0xFu )
    v27 = (__int128 *)v31;
  *v25 = 0;
  v28 = sub_1E5DD0CAFD4(v27, &v33);
  if ( v27 == v33 )
    sub_1E5DD09D61C("invalid stod argument");
  if ( *v26 == 34 )
    sub_1E5DD09D664("stod argument out of range");
  *a3 = v28;
  if ( *((_QWORD *)&v32 + 1) > 0xFu )
  {
    v29 = (void *)v31;
    if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
    {
      v29 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v29 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v29);
  }
  return 1;
}

