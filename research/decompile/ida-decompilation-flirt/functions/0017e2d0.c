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
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  size_t v21; // rdi
  unsigned __int64 v22; // rax
  size_t v23; // rax
  char *v24; // r14
  __int64 v25; // rbx
  int *v26; // rax
  int *v27; // rdi
  __int128 *v28; // rbx
  double v29; // xmm0_8
  void *v30; // rcx
  __int128 v32; // [rsp+30h] [rbp-38h] BYREF
  __int128 v33; // [rsp+40h] [rbp-28h]
  __int128 *v34; // [rsp+70h] [rbp+8h] BYREF

  v5 = a1;
  for ( i = *a2; *a2 < v5[2]; i = ++*a2 )
  {
    v7 = v5;
    if ( v5[3] > 0xFu )
      v7 = (_QWORD *)*v5;
    if ( !isspace(*((unsigned __int8 *)v7 + i)) )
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
    if ( !isdigit(*((unsigned __int8 *)v14 + v9)) )
    {
      v18 = v5;
      v16 = v5[3];
      if ( v16 > 0xF )
        v18 = (_QWORD *)*v5;
      v9 = *a2;
      if ( *((_BYTE *)v18 + *a2) != 46 )
      {
        v19 = v5;
        if ( v16 > 0xF )
          v19 = (_QWORD *)*v5;
        if ( *((_BYTE *)v19 + v9) != 101 )
        {
          v20 = v5;
          if ( v16 > 0xF )
            v20 = (_QWORD *)*v5;
          if ( *((_BYTE *)v20 + v9) != 69 )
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
  v21 = v9 - v8;
  v32 = 0;
  v33 = 0;
  v22 = v5[2];
  if ( v22 < v8 )
    unknown_libname_68(v16, v15, v17);
  v23 = v22 - v8;
  if ( v23 < v21 )
    v21 = v23;
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  v24 = (char *)v5 + v8;
  v25 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v21 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v21 > 0xF )
  {
    if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v25 = v21 | 0xF;
      if ( (v21 | 0xF) < 0x16 )
        v25 = 22;
    }
    *(_QWORD *)&v32 = sub_1E5DCC108E0(v25 + 1);
    *(_QWORD *)&v33 = v21;
    *((_QWORD *)&v33 + 1) = v25;
    memcpy((void *)v32, v24, v21);
    *(_BYTE *)(v32 + v21) = 0;
  }
  else
  {
    *(_QWORD *)&v33 = v21;
    *((_QWORD *)&v33 + 1) = 15;
    memcpy(&v32, v24, v21);
    *((_BYTE *)&v32 + v21) = 0;
  }
  v26 = errno();
  v27 = v26;
  v28 = &v32;
  if ( *((_QWORD *)&v33 + 1) > 0xFu )
    v28 = (__int128 *)v32;
  *v26 = 0;
  v29 = boost::math::tools::evaluate_polynomial<20,double,double>(v28, &v34);
  if ( v28 == v34 )
    std::_Xinvalid_argument("invalid stod argument");
  if ( *v27 == 34 )
    std::_Xinvalid_argument("stod argument out of range");
  *a3 = v29;
  if ( *((_QWORD *)&v33 + 1) > 0xFu )
  {
    v30 = (void *)v32;
    if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
    {
      v30 = *(void **)(v32 - 8);
      if ( (unsigned __int64)(v32 - (_QWORD)v30 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v30);
  }
  return 1;
}

