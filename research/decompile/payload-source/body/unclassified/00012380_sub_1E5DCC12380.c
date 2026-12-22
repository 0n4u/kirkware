// RVA 0x12380  size 522 B  kind function
// class -
// symbol sub_1E5DCC12380  category unclassified
// body is Hex-Rays output, unmodified: 00012380.c
// RVA 0x12380  EA 0x1E5DCC12380  size 522
// name sub_1E5DCC12380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC12380(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 i; // rdx
  __int64 v12; // rax
  _QWORD *v13; // r12
  void *v14; // r13
  void *v15; // rdi
  _QWORD *v17; // r13
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  void *v24; // r15
  void *v25; // rdi
  __int64 v26; // [rsp+20h] [rbp-48h]
  _QWORD *v27; // [rsp+78h] [rbp+10h]
  _QWORD *v28; // [rsp+80h] [rbp+18h]
  _QWORD *v29; // [rsp+88h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = a2 + 2;
    v7 = a1[3];
    v8 = a2[4];
    v9 = a2;
    v28 = (_QWORD *)a1[1];
    v27 = (_QWORD *)a2[1];
    v26 = v7;
    if ( a2[5] > 0xFu )
      v6 = (_QWORD *)*v6;
    v10 = 0;
    for ( i = 0xCBF29CE484222325uLL; v10 < v8; i = 0x100000001B3LL * (v12 ^ i) )
      v12 = *((unsigned __int8 *)v6 + v10++);
    v13 = (_QWORD *)(v7 + 16 * (i & a1[6]));
    v14 = (void *)v13[1];
    v29 = (_QWORD *)*v13;
    while ( 1 )
    {
      v15 = v9;
      v9 = (_QWORD *)*v9;
      std::string::_Tidy_deallocate((__int64)v15 + 16);
      operator_delete(v15);
      --a1[2];
      if ( v15 == v14 )
        break;
      if ( v9 == a3 )
      {
        if ( v29 == a2 )
LABEL_10:
          *v13 = v9;
        goto LABEL_11;
      }
    }
    v17 = v28;
    if ( v29 == a2 )
    {
      *v13 = v28;
      v18 = v28;
    }
    else
    {
      v18 = v27;
    }
    for ( v13[1] = v18; v9 != a3; v13[1] = v17 )
    {
      v19 = v9 + 2;
      v20 = v9[4];
      if ( v9[5] > 0xFu )
        v19 = (_QWORD *)*v19;
      v21 = 0;
      v22 = 0xCBF29CE484222325uLL;
      if ( v20 )
      {
        do
        {
          v23 = *((unsigned __int8 *)v19 + v21++);
          v22 = 0x100000001B3LL * (v23 ^ v22);
        }
        while ( v21 < v20 );
        v17 = v28;
      }
      v13 = (_QWORD *)(v26 + 16 * (v22 & a1[6]));
      v24 = (void *)v13[1];
      while ( 1 )
      {
        v25 = v9;
        v9 = (_QWORD *)*v9;
        std::string::_Tidy_deallocate((__int64)v25 + 16);
        operator_delete(v25);
        --a1[2];
        if ( v25 == v24 )
          break;
        if ( v9 == a3 )
          goto LABEL_10;
      }
      *v13 = v17;
    }
LABEL_11:
    *v27 = v9;
    v9[1] = v27;
  }
  return a3;
}

