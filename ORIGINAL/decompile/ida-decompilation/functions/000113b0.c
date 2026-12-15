// RVA 0x113B0  EA 0x1E5DCC113B0  size 551
// name sub_1E5DCC113B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC113B0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  _QWORD *result; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  __int64 v11; // r9
  _QWORD *v12; // r15
  _QWORD *v13; // rbx
  __int64 v14; // r13
  _QWORD *v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // r14
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // r8
  _QWORD *v23; // rdx
  _QWORD *v24; // r8
  _QWORD *v25; // rdx

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    sub_1E5DD09D640("invalid hash bucket count");
  v3 = qword_1E5DD76BC28;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  result = (_QWORD *)sub_1E5DCC11280((__int64)&qword_1E5DD76BC38, 2 * v5, qword_1E5DD76BC28);
  v8 = v5 - 1;
  qword_1E5DD76BC58 = v5;
  qword_1E5DD76BC50 = v5 - 1;
  v9 = *(_QWORD **)qword_1E5DD76BC28;
  v10 = *(_QWORD **)qword_1E5DD76BC28;
  if ( *(_QWORD *)qword_1E5DD76BC28 != v3 )
  {
    while ( 1 )
    {
      v10 = (_QWORD *)*v10;
      result = (_QWORD *)(16 * (v8 & sub_1E5DCC0F4E0((__int64)v7, (unsigned __int8 *)v9 + 16)));
      v12 = (_QWORD *)((char *)result + qword_1E5DD76BC38);
      if ( *(_QWORD *)((char *)result + qword_1E5DD76BC38) == v3 )
      {
        *v12 = v9;
        v12[1] = v9;
      }
      else
      {
        v13 = (_QWORD *)v12[1];
        v14 = v9[2];
        if ( v14 != v13[2] )
          goto LABEL_16;
        v7 = v9 + 3;
        v15 = v13 + 3;
        if ( v13[6] > 0xFu )
          v15 = (_QWORD *)*v15;
        v16 = v9[5];
        if ( v9[6] > 0xFu )
          v7 = (_QWORD *)*v7;
        if ( v16 != v13[5] || v16 && (result = (_QWORD *)sub_1E5DD16BBF0(v7, v15, v16, v11), (_DWORD)result) )
        {
LABEL_16:
          v19 = (_QWORD *)*v12;
          if ( (_QWORD *)*v12 == v13 )
          {
LABEL_26:
            v23 = (_QWORD *)v9[1];
            *v23 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v13;
            result = (_QWORD *)v13[1];
            *result = v9;
            v13[1] = v7;
            v10[1] = v23;
            v9[1] = result;
            *v12 = v9;
          }
          else
          {
            while ( 1 )
            {
              v13 = (_QWORD *)v13[1];
              if ( v14 == v13[2] )
              {
                v20 = v9 + 3;
                v21 = v13 + 3;
                if ( v13[6] > 0xFu )
                  v21 = (_QWORD *)*v21;
                v22 = v9[5];
                if ( v9[6] > 0xFu )
                  v20 = (_QWORD *)*v20;
                if ( v22 == v13[5] && (!v22 || !(unsigned int)sub_1E5DD16BBF0(v20, v21, v22, v11)) )
                  break;
              }
              if ( v19 == v13 )
                goto LABEL_26;
            }
            v24 = (_QWORD *)*v13;
            v25 = (_QWORD *)v9[1];
            *v25 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v24;
            result = (_QWORD *)v24[1];
            *result = v9;
            v24[1] = v7;
            v10[1] = v25;
            v9[1] = result;
          }
        }
        else
        {
          v17 = (_QWORD *)*v13;
          if ( (_QWORD *)*v13 != v9 )
          {
            v18 = (_QWORD *)v9[1];
            *v18 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v17;
            result = (_QWORD *)v17[1];
            *result = v9;
            v17[1] = v7;
            v10[1] = v18;
            v9[1] = result;
          }
          v12[1] = v9;
        }
      }
      v9 = v10;
      if ( v10 == (_QWORD *)v3 )
        break;
      v8 = qword_1E5DD76BC50;
    }
  }
  return result;
}

