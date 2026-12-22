// RVA 0x2F0920  EA 0x1E5DCEF0920  size 442
// name sub_1E5DCEF0920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF0920(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r12
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *i; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // r14
  _QWORD *v15; // rbp
  _QWORD *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // r8
  _QWORD *v23; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = a1[1];
  v6 = 1LL << ((unsigned __int8)v4 + 1);
  v7 = a1 + 3;
  sub_1E5DCC11280((__int64)(a1 + 3), 2 * v6, v5);
  a1[7] = v6;
  LOBYTE(v9) = v6 - 1;
  a1[6] = v6 - 1;
  v10 = *(_QWORD **)a1[1];
  for ( i = v10; i != (_QWORD *)v5; v10 = i )
  {
    i = (_QWORD *)*i;
    v9 = (_QWORD *)(16 * (a1[6] & sub_1E5DCEE7860((__int64)v8, (__int64)(v10 + 2))));
    v14 = (_QWORD *)((char *)v9 + *v7);
    v15 = (_QWORD *)*v14;
    if ( *v14 == v5 )
    {
      *v14 = v10;
      v14[1] = v10;
    }
    else
    {
      v16 = (_QWORD *)v14[1];
      LOBYTE(v9) = sub_1E5DCD8A500((__int64)(v10 + 2), (__int64)(v16 + 2), v12, v13);
      if ( (_BYTE)v9 )
      {
        v19 = (_QWORD *)*v16;
        if ( (_QWORD *)*v16 != v10 )
        {
          v20 = (_QWORD *)v10[1];
          *v20 = i;
          v8 = (_QWORD *)i[1];
          *v8 = v19;
          v9 = (_QWORD *)v19[1];
          *v9 = v10;
          v19[1] = v8;
          i[1] = v20;
          v10[1] = v9;
        }
        v14[1] = v10;
      }
      else if ( v15 == v16 )
      {
LABEL_12:
        v21 = (_QWORD *)v10[1];
        *v21 = i;
        v8 = (_QWORD *)i[1];
        *v8 = v16;
        v9 = (_QWORD *)v16[1];
        *v9 = v10;
        v16[1] = v8;
        i[1] = v21;
        v10[1] = v9;
        *v14 = v10;
      }
      else
      {
        while ( 1 )
        {
          v16 = (_QWORD *)v16[1];
          if ( sub_1E5DCD8A500((__int64)(v10 + 2), (__int64)(v16 + 2), v17, v18) )
            break;
          if ( v15 == v16 )
            goto LABEL_12;
        }
        v22 = (_QWORD *)*v16;
        v23 = (_QWORD *)v10[1];
        *v23 = i;
        v8 = (_QWORD *)i[1];
        *v8 = v22;
        v9 = (_QWORD *)v22[1];
        *v9 = v10;
        v22[1] = v8;
        i[1] = v23;
        v10[1] = v9;
      }
    }
    v7 = a1 + 3;
  }
  return (char)v9;
}

