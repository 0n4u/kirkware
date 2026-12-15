// RVA 0x245510  size 436 B  kind function
// class -
// symbol sub_1E5DCE45510  category crt-stl
// body is Hex-Rays output, unmodified: 00245510.c
// RVA 0x245510  EA 0x1E5DCE45510  size 436
// name sub_1E5DCE45510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE45510(_QWORD *a1, char *a2)
{
  char *v2; // r14
  __int64 v3; // r12
  unsigned __int8 *v5; // r15
  unsigned __int64 v6; // rbp
  char *v7; // rdi
  char *v8; // rcx
  __int64 v9; // rax
  unsigned __int8 *v10; // rbx
  unsigned __int8 *v12; // rbx
  char *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // r15
  bool v16; // cf
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  size_t v24; // rax
  size_t v25; // r8
  _BYTE v26[280]; // [rsp+30h] [rbp-118h] BYREF

  v2 = a2;
  v3 = *((_QWORD *)a2 + 2);
  v5 = (unsigned __int8 *)a2;
  if ( *((_QWORD *)a2 + 3) > 0xFu )
    v5 = *(unsigned __int8 **)a2;
  if ( !v3 )
    goto LABEL_9;
  v6 = (unsigned __int64)&v5[v3];
  memset(v26, 0, 0x100u);
  v7 = " \t";
  v8 = " \t";
  do
  {
    v9 = (unsigned __int8)*v8++;
    v26[v9] = 1;
  }
  while ( v8 != "" );
  v10 = v5;
  if ( (unsigned __int64)v5 >= v6 )
    goto LABEL_9;
  while ( v26[*v10] )
  {
    if ( (unsigned __int64)++v10 >= v6 )
      goto LABEL_9;
  }
  v12 = (unsigned __int8 *)(v10 - v5);
  if ( v12 == (unsigned __int8 *)-1LL )
  {
LABEL_9:
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 15;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    v13 = v2;
    if ( *((_QWORD *)v2 + 3) > 0xFu )
      v13 = *(char **)v2;
    v14 = v3 - 1;
    v15 = -1;
    v16 = v3 != 0;
    v17 = -1;
    if ( v16 )
      v17 = v14;
    memset(v26, 0, 0x100u);
    do
    {
      v20 = (unsigned __int8)*v7++;
      v26[v20] = 1;
    }
    while ( v7 != "" );
    v21 = &v13[v17];
    if ( v26[(unsigned __int8)v13[v17]] )
    {
      while ( v21 != v13 )
      {
        v22 = (unsigned __int8)*--v21;
        if ( !v26[v22] )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      v15 = v21 - v13;
    }
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    v23 = *((_QWORD *)v2 + 2);
    if ( v23 < (unsigned __int64)v12 )
      sub_1E5DCC20E30(v21, v18, v19);
    v24 = v23 - (_QWORD)v12;
    v25 = v15 - (_QWORD)v12 + 1;
    if ( v24 < v25 )
      v25 = v24;
    if ( *((_QWORD *)v2 + 3) > 0xFu )
      v2 = *(char **)v2;
    std::string::string(a1, &v12[(_QWORD)v2], v25);
  }
  return a1;
}

