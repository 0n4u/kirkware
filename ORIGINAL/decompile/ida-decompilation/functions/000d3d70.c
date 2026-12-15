// RVA 0xD3D70  EA 0x1E5DCCD3D70  size 687
// name sub_1E5DCCD3D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD3D70(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v10; // r12
  _QWORD *v11; // rbp
  __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rdx
  _QWORD *v21; // r12
  unsigned __int64 v22; // r13
  __int64 v23; // rsi
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r9
  _QWORD *v30; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v31; // [rsp+28h] [rbp-60h]
  _QWORD *v32; // [rsp+30h] [rbp-58h]
  _QWORD *v33; // [rsp+38h] [rbp-50h]
  _QWORD *v35; // [rsp+98h] [rbp+10h]

  if ( a2 != a3 )
  {
    v3 = a3;
    v4 = a2;
    v5 = a1;
    while ( 1 )
    {
      v6 = v4[2];
      v7 = v4;
      if ( v4[3] > 0xFu )
        v7 = (_QWORD *)*v4;
      v8 = 0xCBF29CE484222325uLL;
      for ( i = 0; i < v6; ++i )
        v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
      sub_1E5DCC10F60(v5, &v30, v4, v8);
      if ( v31 )
        goto LABEL_37;
      v10 = v5 + 1;
      v35 = v5 + 1;
      if ( v5[2] == 0x333333333333333LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v32 = v5 + 1;
      v33 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(80);
      v33 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)v4);
      sub_1E5DCC0F400((__int64)(v11 + 6), (__int64)(v4 + 4));
      v12 = v5[2] + 1LL;
      v13 = v12 < 0
          ? (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          : (float)(int)v12;
      v14 = v5[7];
      if ( v14 < 0 )
      {
        v16 = v5[7] & 1LL | ((unsigned __int64)v14 >> 1);
        v15 = (float)(int)v16 + (float)(int)v16;
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (float)(v13 / v15) <= *(float *)v5 )
      {
        v20 = v30;
      }
      else
      {
        sub_1E5DCC116B0((__int64)v5);
        v18 = v5[3];
        v19 = *(_QWORD **)(v18 + 16 * (v8 & v5[6]) + 8);
        v20 = (_QWORD *)*v10;
        if ( v19 != (_QWORD *)*v10 )
        {
          v21 = *(_QWORD **)(v18 + 16 * (v8 & v5[6]));
          v22 = v11[5];
          v23 = v11[4];
          while ( 1 )
          {
            v24 = v19 + 2;
            if ( v19[5] > 0xFu )
              v24 = (_QWORD *)*v24;
            v25 = v11 + 2;
            if ( v22 > 0xF )
              v25 = (_QWORD *)v11[2];
            if ( v23 == v19[4] && (!v23 || !(unsigned int)sub_1E5DD16BBF0(v25, v24, v23, v17)) )
            {
              v20 = (_QWORD *)*v19;
              v5 = a1;
              v10 = v35;
              v30 = (_QWORD *)*v19;
              v31 = v19;
              v3 = a3;
              goto LABEL_31;
            }
            if ( v19 == v21 )
              break;
            v19 = (_QWORD *)v19[1];
          }
          v20 = v19;
          v5 = a1;
          v10 = v35;
        }
        v30 = v20;
        v31 = nullptr;
        v3 = a3;
      }
LABEL_31:
      v33 = nullptr;
      v26 = (_QWORD *)v20[1];
      ++v5[2];
      *v11 = v20;
      v11[1] = v26;
      *v26 = v11;
      v20[1] = v11;
      v27 = 2 * (v8 & v5[6]);
      v28 = v5[3];
      v29 = *(_QWORD **)(v28 + 16 * (v8 & v5[6]));
      if ( v29 == (_QWORD *)*v10 )
        break;
      if ( v29 == v20 )
      {
        *(_QWORD *)(v28 + 16 * (v8 & v5[6])) = v11;
      }
      else if ( *(_QWORD **)(v28 + 16 * (v8 & v5[6]) + 8) == v26 )
      {
        goto LABEL_36;
      }
LABEL_37:
      v4 += 8;
      if ( v4 == v3 )
        return;
    }
    *(_QWORD *)(v28 + 16 * (v8 & v5[6])) = v11;
LABEL_36:
    *(_QWORD *)(v28 + 8 * v27 + 8) = v11;
    goto LABEL_37;
  }
}

