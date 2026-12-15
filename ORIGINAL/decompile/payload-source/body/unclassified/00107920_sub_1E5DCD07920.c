// RVA 0x107920  size 577 B  kind function
// class -
// symbol sub_1E5DCD07920  category unclassified
// body is Hex-Rays output, unmodified: 00107920.c
// RVA 0x107920  EA 0x1E5DCD07920  size 577
// name sub_1E5DCD07920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD07920(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 i; // rdx
  __int64 v12; // rax
  _QWORD *v13; // r12
  LPVOID *v14; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  LPVOID *v22; // r13
  LPVOID *v23; // rsi
  _QWORD *v24; // [rsp+20h] [rbp-58h]
  LPVOID *v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h]
  _QWORD *v27; // [rsp+88h] [rbp+10h]
  _QWORD *v29; // [rsp+98h] [rbp+20h]

  v3 = a3;
  if ( a2 != a3 )
  {
    v6 = a2 + 2;
    v7 = a1[3];
    v8 = a2[4];
    v9 = a2;
    v24 = (_QWORD *)a1[1];
    v27 = (_QWORD *)a2[1];
    v26 = v7;
    if ( a2[5] > 0xFu )
      v6 = (_QWORD *)*v6;
    v10 = 0;
    for ( i = 0xCBF29CE484222325uLL; v10 < v8; i = 0x100000001B3LL * (v12 ^ i) )
      v12 = *((unsigned __int8 *)v6 + v10++);
    v13 = (_QWORD *)(v7 + 16 * (i & a1[6]));
    v29 = (_QWORD *)*v13;
    v25 = (LPVOID *)v13[1];
    while ( 1 )
    {
      v14 = (LPVOID *)v9;
      v9 = (_QWORD *)*v9;
      sub_1E5DCC0E9C0((__int64)(v14 + 9));
      sub_1E5DCC0EC00(v14 + 7);
      std::string::_Tidy_deallocate((__int64)(v14 + 2));
      operator_delete(v14);
      --a1[2];
      if ( v14 == v25 )
        break;
      if ( v9 == v3 )
      {
        if ( v29 == a2 )
LABEL_10:
          *v13 = v9;
        goto LABEL_11;
      }
    }
    if ( v29 == a2 )
    {
      v16 = v24;
      *v13 = v24;
    }
    else
    {
      v16 = v27;
    }
    for ( v13[1] = v16; v9 != v3; v13[1] = v24 )
    {
      v17 = v9 + 2;
      v18 = v9[4];
      if ( v9[5] > 0xFu )
        v17 = (_QWORD *)*v17;
      v19 = 0;
      v20 = 0xCBF29CE484222325uLL;
      if ( v18 )
      {
        do
        {
          v21 = *((unsigned __int8 *)v17 + v19++);
          v20 = 0x100000001B3LL * (v21 ^ v20);
        }
        while ( v19 < v18 );
        v3 = a3;
      }
      v13 = (_QWORD *)(v26 + 16 * (v20 & a1[6]));
      v22 = (LPVOID *)v13[1];
      while ( 1 )
      {
        v23 = (LPVOID *)v9;
        v9 = (_QWORD *)*v9;
        sub_1E5DCC0E9C0((__int64)(v23 + 9));
        sub_1E5DCC0EC00(v23 + 7);
        std::string::_Tidy_deallocate((__int64)(v23 + 2));
        operator_delete(v23);
        --a1[2];
        if ( v23 == v22 )
          break;
        if ( v9 == v3 )
          goto LABEL_10;
      }
      *v13 = v24;
    }
LABEL_11:
    *v27 = v9;
    v9[1] = v27;
  }
  return v3;
}

