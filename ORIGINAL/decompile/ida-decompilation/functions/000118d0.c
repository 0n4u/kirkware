// RVA 0x118D0  EA 0x1E5DCC118D0  size 647
// name sub_1E5DCC118D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC118D0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 result; // rax
  __int64 v7; // r9
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  unsigned __int64 v10; // r12
  _QWORD *v11; // r8
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdx
  __int64 i; // rcx
  _QWORD *v15; // r9
  _QWORD *v16; // rbx
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // r13
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // r8
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // [rsp+60h] [rbp+8h]
  unsigned __int64 v32; // [rsp+68h] [rbp+10h]

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    sub_1E5DD09D640("invalid hash bucket count");
  v3 = qword_1E5DD3CE908;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  result = sub_1E5DCC11280((__int64)&qword_1E5DD3CE918, 2 * v5, qword_1E5DD3CE908);
  v7 = v5 - 1;
  qword_1E5DD3CE930 = v5 - 1;
  qword_1E5DD3CE938 = v5;
  v8 = *(_QWORD **)qword_1E5DD3CE908;
  v9 = *(_QWORD **)qword_1E5DD3CE908;
  if ( *(_QWORD *)qword_1E5DD3CE908 != v3 )
  {
    while ( 1 )
    {
      v10 = v8[5];
      v11 = v8 + 2;
      v9 = (_QWORD *)*v9;
      v12 = v8[4];
      result = 0xCBF29CE484222325uLL;
      if ( v10 > 0xF )
        v11 = (_QWORD *)v8[2];
      v13 = 0;
      for ( i = 0xCBF29CE484222325uLL; v13 < v12; i = 0x100000001B3LL * (result ^ i) )
        result = *((unsigned __int8 *)v11 + v13++);
      v15 = (_QWORD *)(qword_1E5DD3CE918 + 16 * (i & v7));
      v31 = v15;
      if ( *v15 == v3 )
        break;
      v16 = (_QWORD *)v15[1];
      v17 = v16 + 2;
      result = v16[4];
      if ( v16[5] > 0xFu )
        v17 = (_QWORD *)*v17;
      v32 = v8[5];
      v18 = v8 + 2;
      if ( v10 > 0xF )
      {
        v18 = (_QWORD *)v8[2];
        v32 = v8[5];
      }
      if ( v12 == result )
      {
        if ( !v12 || (result = sub_1E5DD16BBF0(v18, v17, v12, v15), v10 = v32, v15 = v31, !(_DWORD)result) )
        {
          v28 = (_QWORD *)*v16;
          if ( (_QWORD *)*v16 != v8 )
          {
            v29 = (_QWORD *)v8[1];
            *v29 = v9;
            v30 = (_QWORD *)v9[1];
            *v30 = v28;
            result = v28[1];
            *(_QWORD *)result = v8;
            v28[1] = v30;
            v9[1] = v29;
            v8[1] = result;
          }
          goto LABEL_30;
        }
      }
      v19 = (_QWORD *)*v15;
      if ( (_QWORD *)*v15 == v16 )
      {
LABEL_26:
        v23 = (_QWORD *)v8[1];
        *v23 = v9;
        v24 = (_QWORD *)v9[1];
        *v24 = v16;
        result = v16[1];
        *(_QWORD *)result = v8;
        v16[1] = v24;
        v9[1] = v23;
        v8[1] = result;
        *v15 = v8;
      }
      else
      {
        while ( 1 )
        {
          v20 = (_QWORD *)v16[1];
          v16 = v20;
          v21 = v20 + 2;
          if ( v20[5] > 0xFu )
            v21 = (_QWORD *)*v21;
          v22 = v8 + 2;
          if ( v10 > 0xF )
            v22 = (_QWORD *)v8[2];
          if ( v12 == v20[4] && (!v12 || !(unsigned int)sub_1E5DD16BBF0(v22, v21, v12, v15)) )
            break;
          if ( v19 == v16 )
          {
            v15 = v31;
            goto LABEL_26;
          }
        }
        v25 = (_QWORD *)*v16;
        v26 = (_QWORD *)v8[1];
        *v26 = v9;
        v27 = (_QWORD *)v9[1];
        *v27 = v25;
        result = v25[1];
        *(_QWORD *)result = v8;
        v25[1] = v27;
        v9[1] = v26;
        v8[1] = result;
      }
LABEL_31:
      v8 = v9;
      if ( v9 == (_QWORD *)v3 )
        return result;
      v7 = qword_1E5DD3CE930;
    }
    *v15 = v8;
LABEL_30:
    v15[1] = v8;
    goto LABEL_31;
  }
  return result;
}

