// RVA 0x33BB70  EA 0x1E5DCF3BB70  size 374
// name sub_1E5DCF3BB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3BB70(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rsi
  _QWORD *v7; // rbp
  _QWORD *v8; // rdi
  _QWORD *v9; // r12
  _QWORD *v10; // r13
  _QWORD *v11; // r15
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // r8

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = a4 + 12;
    v8 = (_QWORD *)(a2 + 88);
    v9 = a4 + 20;
    v10 = a4 + 4;
    v11 = a4 + 8;
    do
    {
      v12 = v10;
      if ( v10[3] > 0xFu )
        v12 = (_QWORD *)*v10;
      v13 = v8 - 7;
      v14 = *(v8 - 5);
      if ( *(v8 - 4) > 0xFu )
        v13 = (_QWORD *)*v13;
      if ( v14 == v10[2] && (!v14 || !(unsigned int)sub_1E5DD16BBF0(v13, v12, v14, a4)) )
      {
        v15 = v11;
        if ( v11[3] > 0xFu )
          v15 = (_QWORD *)*v11;
        v16 = v8 - 3;
        v17 = *(v8 - 1);
        if ( *v8 > 0xFu )
          v16 = (_QWORD *)*v16;
        if ( v17 == v11[2] && (!v17 || !(unsigned int)sub_1E5DD16BBF0(v16, v15, v17, a4)) )
        {
          v18 = v7;
          if ( v7[3] > 0xFu )
            v18 = (_QWORD *)*v7;
          v19 = v8 + 1;
          v20 = v8[3];
          if ( v8[4] > 0xFu )
            v19 = (_QWORD *)*v19;
          if ( v20 == v7[2] && (!v20 || !(unsigned int)sub_1E5DD16BBF0(v19, v18, v20, a4)) )
          {
            v21 = v9;
            if ( v9[3] > 0xFu )
              v21 = (_QWORD *)*v9;
            v22 = v8 + 9;
            v23 = v8[11];
            if ( v8[12] > 0xFu )
              v22 = (_QWORD *)*v22;
            if ( v23 == v9[2] && (!v23 || !(unsigned int)sub_1E5DD16BBF0(v22, v21, v23, a4)) )
              break;
          }
        }
      }
      v5 += 192;
      v8 += 24;
    }
    while ( v5 != a3 );
    *a1 = v5;
    return a1;
  }
}

