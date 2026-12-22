// RVA 0x31A000  EA 0x1E5DCF1A000  size 679
// name sub_1E5DCF1A000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1A000(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rbp
  unsigned __int64 i; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rcx
  _QWORD *v20; // rsi
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // r14
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r9
  _QWORD *v30; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v31; // [rsp+28h] [rbp-40h]
  _QWORD *v32; // [rsp+30h] [rbp-38h]
  _QWORD *v33; // [rsp+38h] [rbp-30h]
  _QWORD *v34; // [rsp+78h] [rbp+10h]

  if ( a2 != a3 )
  {
    v4 = a2;
    while ( 1 )
    {
      v6 = v4[4];
      v7 = v4 + 2;
      if ( v4[5] > 0xFu )
        v7 = (_QWORD *)v4[2];
      v8 = 0xCBF29CE484222325uLL;
      for ( i = 0; i < v6; ++i )
        v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
      sub_1E5DCC10F60(a1, &v30, v4 + 2, v8);
      if ( v31 )
        goto LABEL_38;
      v10 = a1 + 1;
      if ( a1[2] == 0x2E8BA2E8BA2E8BALL )
        sub_1E5DD09D640("unordered_map/set too long");
      v32 = a1 + 1;
      v33 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(88);
      v33 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)(v4 + 2));
      v11[6] = v4[6];
      sub_1E5DCC0F400((__int64)(v11 + 7), (__int64)(v4 + 7));
      v12 = a1[2] + 1LL;
      v13 = v12 < 0
          ? (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          : (float)(int)v12;
      v14 = a1[7];
      if ( v14 < 0 )
      {
        v16 = a1[7] & 1LL | ((unsigned __int64)v14 >> 1);
        v15 = (float)(int)v16 + (float)(int)v16;
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (float)(v13 / v15) <= *(float *)a1 )
      {
        v21 = v30;
      }
      else
      {
        v17 = sub_1E5DCC2B390((__int64)a1, v12);
        sub_1E5DCC11B60(a1, v17);
        v19 = a1[3];
        v20 = *(_QWORD **)(v19 + 16 * (v8 & a1[6]) + 8);
        v21 = (_QWORD *)*v10;
        if ( v20 != (_QWORD *)*v10 )
        {
          v22 = *(_QWORD **)(v19 + 16 * (v8 & a1[6]));
          v34 = v22;
          v23 = v11[4];
          while ( 1 )
          {
            v24 = v20 + 2;
            if ( v20[5] > 0xFu )
              v24 = (_QWORD *)*v24;
            v25 = v11 + 2;
            if ( v11[5] > 0xFu )
              v25 = (_QWORD *)v11[2];
            if ( v23 == v20[4] )
            {
              if ( !v23 || !(unsigned int)sub_1E5DD16BBF0(v25, v24, v23, v18) )
              {
                v21 = (_QWORD *)*v20;
                v10 = a1 + 1;
                v30 = (_QWORD *)*v20;
                v31 = v20;
                goto LABEL_32;
              }
              v22 = v34;
            }
            if ( v20 == v22 )
              break;
            v20 = (_QWORD *)v20[1];
          }
          v21 = v20;
          v10 = a1 + 1;
        }
        v30 = v21;
        v31 = nullptr;
      }
LABEL_32:
      v33 = nullptr;
      v26 = (_QWORD *)v21[1];
      ++a1[2];
      *v11 = v21;
      v11[1] = v26;
      *v26 = v11;
      v21[1] = v11;
      v27 = 2 * (v8 & a1[6]);
      v28 = a1[3];
      v29 = *(_QWORD **)(v28 + 16 * (v8 & a1[6]));
      if ( v29 == (_QWORD *)*v10 )
        break;
      if ( v29 == v21 )
      {
        *(_QWORD *)(v28 + 16 * (v8 & a1[6])) = v11;
      }
      else if ( *(_QWORD **)(v28 + 16 * (v8 & a1[6]) + 8) == v26 )
      {
        goto LABEL_37;
      }
LABEL_38:
      v4 = (_QWORD *)*v4;
      if ( v4 == a3 )
        return;
    }
    *(_QWORD *)(v28 + 16 * (v8 & a1[6])) = v11;
LABEL_37:
    *(_QWORD *)(v28 + 8 * v27 + 8) = v11;
    goto LABEL_38;
  }
}

