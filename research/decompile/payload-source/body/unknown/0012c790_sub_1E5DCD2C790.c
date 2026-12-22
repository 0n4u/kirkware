// RVA 0x12c790  size 513 B  kind function
// class -
// symbol sub_1E5DCD2C790  category unknown
// body is Hex-Rays output, unmodified: 0012c790.c
// RVA 0x12C790  EA 0x1E5DCD2C790  size 513
// name sub_1E5DCD2C790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD2C790(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  __int64 i; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // r15
  _QWORD *v14; // r13
  _QWORD *v15; // r12
  __int64 v16; // rcx
  _QWORD *v17; // r14
  _QWORD *v18; // rdx
  bool v19; // zf
  _QWORD *v20; // r13
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  unsigned __int64 v23; // r9
  _QWORD *v24; // rsi
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // r15
  _QWORD *v29; // rdx
  _QWORD *v30; // r15
  _QWORD *v31; // r14
  __int64 v32; // rcx
  _QWORD *v33; // rsi
  _QWORD *v34; // rdx
  _QWORD *v36; // [rsp+68h] [rbp+10h]
  _QWORD *v37; // [rsp+70h] [rbp+18h]
  __int64 v38; // [rsp+78h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = a2 + 2;
    v7 = a2[4];
    v8 = a1[3];
    v37 = (_QWORD *)a1[1];
    v38 = v8;
    v36 = (_QWORD *)a2[1];
    if ( a2[5] > 0xFu )
      v6 = (_QWORD *)*v6;
    v9 = 0;
    for ( i = 0xCBF29CE484222325uLL; v9 < v7; i = 0x100000001B3LL * (v11 ^ i) )
      v11 = *((unsigned __int8 *)v6 + v9++);
    v12 = (_QWORD *)*a2;
    v13 = (_QWORD *)(v8 + 16 * (i & a1[6]));
    v14 = (_QWORD *)*v13;
    v15 = (_QWORD *)v13[1];
    sub_1E5DCD2D530(v9, a2);
    --a1[2];
    if ( a2 == v15 )
    {
LABEL_10:
      v19 = v14 == a2;
      v20 = v36;
      if ( v19 )
      {
        *v13 = v37;
        v21 = v37;
      }
      else
      {
        v21 = v36;
      }
      v13[1] = v21;
      if ( v12 != a3 )
      {
        while ( 1 )
        {
          v22 = v12 + 2;
          v23 = v12[4];
          v24 = v12;
          if ( v12[5] > 0xFu )
            v22 = (_QWORD *)*v22;
          v25 = 0;
          v26 = 0xCBF29CE484222325uLL;
          if ( v23 )
          {
            do
            {
              v27 = *((unsigned __int8 *)v22 + v25++);
              v26 = 0x100000001B3LL * (v27 ^ v26);
            }
            while ( v25 < v23 );
            v20 = v36;
          }
          v28 = v26 & a1[6];
          v29 = v12;
          v12 = (_QWORD *)*v12;
          v30 = (_QWORD *)(v8 + 16 * v28);
          v31 = (_QWORD *)v30[1];
          sub_1E5DCD2D530(v25, v29);
          --a1[2];
          if ( v24 != v31 )
            break;
LABEL_25:
          *v30 = v37;
          v30[1] = v37;
          if ( v12 == a3 )
            goto LABEL_28;
          v8 = v38;
        }
        while ( 1 )
        {
          v33 = v12;
          v34 = v12;
          if ( v12 == a3 )
            break;
          v12 = (_QWORD *)*v12;
          sub_1E5DCD2D530(v32, v34);
          --a1[2];
          if ( v33 == v31 )
            goto LABEL_25;
        }
        *v30 = v12;
      }
LABEL_28:
      *v20 = v12;
      v12[1] = v20;
    }
    else
    {
      while ( 1 )
      {
        v17 = v12;
        v18 = v12;
        if ( v12 == a3 )
          break;
        v12 = (_QWORD *)*v12;
        sub_1E5DCD2D530(v16, v18);
        --a1[2];
        if ( v17 == v15 )
        {
          v8 = v38;
          goto LABEL_10;
        }
      }
      if ( v14 == a2 )
        *v13 = v12;
      *v36 = v12;
      v12[1] = v36;
    }
  }
  return a3;
}

