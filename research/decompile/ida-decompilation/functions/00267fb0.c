// RVA 0x267FB0  EA 0x1E5DCE67FB0  size 805
// name sub_1E5DCE67FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE67FB0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r15
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  float v15; // xmm0_4
  unsigned __int64 v16; // rax
  float v17; // xmm2_4
  float v18; // xmm0_4
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  _QWORD *v25; // rdx
  _QWORD *v26; // rbp
  unsigned __int64 v27; // r12
  __int64 v28; // rsi
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // r9
  _QWORD *v35; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v36; // [rsp+28h] [rbp-70h]
  _QWORD *v37; // [rsp+30h] [rbp-68h]
  _QWORD *v38; // [rsp+38h] [rbp-60h]
  _QWORD *v40; // [rsp+A8h] [rbp+10h]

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
      sub_1E5DCC10F60(v5, &v35, v4, v8);
      if ( v36 )
        goto LABEL_46;
      v10 = v5 + 1;
      v40 = v5 + 1;
      if ( v5[2] == 0x1E1E1E1E1E1E1E1LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v37 = v5 + 1;
      v38 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(136);
      v38 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)v4);
      sub_1E5DCE65650((__int64)(v11 + 6), (__int64)(v4 + 4));
      v13 = v5[7];
      v14 = v5[2] + 1LL;
      if ( v14 < 0 )
      {
        v16 = (unsigned __int64)v14 >> 1;
        v14 &= 1u;
        v15 = (float)(int)(v14 | v16) + (float)(int)(v14 | v16);
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (v13 & 0x8000000000000000uLL) != 0LL )
      {
        v14 = v5[7] & 1LL | (v13 >> 1);
        v17 = (float)(int)v14 + (float)(int)v14;
      }
      else
      {
        v17 = (float)(int)v13;
      }
      if ( (float)(v15 / v17) <= *(float *)v5 )
      {
        v25 = v35;
      }
      else
      {
        v18 = sub_1E5DD0D37F0(v14, v12);
        v19 = 0;
        if ( v18 >= 9.223372e18 )
        {
          v18 = v18 - 9.223372e18;
          if ( v18 < 9.223372e18 )
            v19 = 0x8000000000000000uLL;
        }
        v20 = v19 + (unsigned int)(int)v18;
        v21 = 8;
        if ( v20 > 8 )
          v21 = v20;
        if ( v13 < v21 )
        {
          if ( v13 >= 0x200 || (v13 *= 8LL, v13 < v21) )
            v13 = v21;
        }
        sub_1E5DCC11B60(v5, v13);
        v23 = v5[3];
        v24 = *(_QWORD **)(v23 + 16 * (v8 & v5[6]) + 8);
        v25 = (_QWORD *)*v10;
        if ( v24 != (_QWORD *)*v10 )
        {
          v26 = *(_QWORD **)(v23 + 16 * (v8 & v5[6]));
          v27 = v11[5];
          v28 = v11[4];
          while ( 1 )
          {
            v29 = v24 + 2;
            if ( v24[5] > 0xFu )
              v29 = (_QWORD *)*v29;
            v30 = v11 + 2;
            if ( v27 > 0xF )
              v30 = (_QWORD *)v11[2];
            if ( v28 == v24[4] && (!v28 || !(unsigned int)sub_1E5DD16BBF0(v30, v29, v28, v22)) )
            {
              v25 = (_QWORD *)*v24;
              v5 = a1;
              v10 = v40;
              v3 = a3;
              v35 = (_QWORD *)*v24;
              v36 = v24;
              goto LABEL_40;
            }
            if ( v24 == v26 )
              break;
            v24 = (_QWORD *)v24[1];
          }
          v25 = v24;
          v5 = a1;
          v10 = v40;
          v3 = a3;
        }
        v35 = v25;
        v36 = nullptr;
      }
LABEL_40:
      v38 = nullptr;
      v31 = (_QWORD *)v25[1];
      ++v5[2];
      *v11 = v25;
      v11[1] = v31;
      *v31 = v11;
      v25[1] = v11;
      v32 = 2 * (v8 & v5[6]);
      v33 = v5[3];
      v34 = *(_QWORD **)(v33 + 16 * (v8 & v5[6]));
      if ( v34 == (_QWORD *)*v10 )
        break;
      if ( v34 == v25 )
      {
        *(_QWORD *)(v33 + 16 * (v8 & v5[6])) = v11;
      }
      else if ( *(_QWORD **)(v33 + 16 * (v8 & v5[6]) + 8) == v31 )
      {
        goto LABEL_45;
      }
LABEL_46:
      v4 += 15;
      if ( v4 == v3 )
        return;
    }
    *(_QWORD *)(v33 + 16 * (v8 & v5[6])) = v11;
LABEL_45:
    *(_QWORD *)(v33 + 8 * v32 + 8) = v11;
    goto LABEL_46;
  }
}

