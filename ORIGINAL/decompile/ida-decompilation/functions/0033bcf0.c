// RVA 0x33BCF0  EA 0x1E5DCF3BCF0  size 641
// name sub_1E5DCF3BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3BCF0(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rbp
  _QWORD *v9; // rdi
  _QWORD *v10; // r12
  _QWORD *v11; // r13
  _QWORD *v12; // r15
  __int64 v13; // rax
  _QWORD *v14; // r9
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // r8
  __int64 v37; // [rsp+20h] [rbp-48h]
  _QWORD *v38; // [rsp+70h] [rbp+8h]
  _QWORD *v39; // [rsp+78h] [rbp+10h]
  _QWORD *v40; // [rsp+80h] [rbp+18h]

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = a4 + 4;
    v8 = a4 + 12;
    v9 = (_QWORD *)(a2 + 88);
    v10 = a4 + 16;
    v11 = a4 + 20;
    v40 = a4 + 4;
    v38 = a4 + 24;
    v12 = a4 + 8;
    v13 = a4[6];
    v14 = a4 + 28;
    v37 = v13;
    v39 = v14;
    while ( 1 )
    {
      v15 = v7;
      if ( v7[3] > 0xFu )
        v15 = (_QWORD *)*v7;
      v16 = v9 - 7;
      v17 = *(v9 - 5);
      if ( *(v9 - 4) > 0xFu )
        v16 = (_QWORD *)*v16;
      if ( v17 == v13 && (!v17 || !(unsigned int)sub_1E5DD16BBF0(v16, v15, v17, v14)) )
      {
        v18 = v12;
        if ( v12[3] > 0xFu )
          v18 = (_QWORD *)*v12;
        v19 = v9 - 3;
        v20 = *(v9 - 1);
        if ( *v9 > 0xFu )
          v19 = (_QWORD *)*v19;
        if ( v20 == v12[2] && (!v20 || !(unsigned int)sub_1E5DD16BBF0(v19, v18, v20, v14)) )
        {
          v21 = v8;
          if ( v8[3] > 0xFu )
            v21 = (_QWORD *)*v8;
          v22 = v9 + 1;
          v23 = v9[3];
          if ( v9[4] > 0xFu )
            v22 = (_QWORD *)*v22;
          if ( v23 == v8[2] && (!v23 || !(unsigned int)sub_1E5DD16BBF0(v22, v21, v23, v14)) )
          {
            v24 = v10;
            if ( v10[3] > 0xFu )
              v24 = (_QWORD *)*v10;
            v25 = v9 + 5;
            v26 = v9[7];
            if ( v9[8] > 0xFu )
              v25 = (_QWORD *)*v25;
            if ( v26 == v10[2] && (!v26 || !(unsigned int)sub_1E5DD16BBF0(v25, v24, v26, v14)) )
            {
              v27 = v11;
              if ( v11[3] > 0xFu )
                v27 = (_QWORD *)*v11;
              v28 = v9 + 9;
              v29 = v9[11];
              if ( v9[12] > 0xFu )
                v28 = (_QWORD *)*v28;
              if ( v29 == v11[2] && (!v29 || !(unsigned int)sub_1E5DD16BBF0(v28, v27, v29, v14)) )
              {
                v30 = v38;
                if ( v38[3] > 0xFu )
                  v30 = (_QWORD *)*v38;
                v31 = v9 + 13;
                v32 = v9[15];
                if ( v9[16] > 0xFu )
                  v31 = (_QWORD *)*v31;
                if ( v32 == v38[2] && (!v32 || !(unsigned int)sub_1E5DD16BBF0(v31, v30, v32, v14)) )
                {
                  v33 = v39;
                  if ( v39[3] > 0xFu )
                    v33 = (_QWORD *)*v39;
                  v34 = v9 + 17;
                  v35 = v9[19];
                  if ( v9[20] > 0xFu )
                    v34 = (_QWORD *)*v34;
                  if ( v35 == v39[2] && (!v35 || !(unsigned int)sub_1E5DD16BBF0(v34, v33, v35, v14)) )
                    break;
                }
              }
            }
          }
        }
      }
      v5 += 256;
      v9 += 32;
      if ( v5 == a3 )
        break;
      v7 = v40;
      v13 = v37;
    }
    *a1 = v5;
    return a1;
  }
}

