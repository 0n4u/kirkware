// RVA 0x2E57D0  EA 0x1E5DCEE57D0  size 646
// name sub_1E5DCEE57D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE57D0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // r13
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  float v20; // xmm0_4
  unsigned __int64 v21; // rax
  float v22; // xmm2_4
  float v23; // xmm0_4
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbp
  __int64 v30; // rcx
  _QWORD *v31; // rbx
  _QWORD *v32; // rsi
  __int64 v33; // r8
  __int64 v34; // r9
  _QWORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // r8
  __int64 v39; // [rsp+60h] [rbp+8h]

  v39 = sub_1E5DCEE7860(a1, a3);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(_QWORD **)(v8 + 16 * (*(_QWORD *)(a1 + 48) & v39) + 8);
  v10 = (_QWORD *)(a1 + 8);
  v11 = *(_QWORD **)(a1 + 8);
  if ( v9 == v11 )
    goto LABEL_8;
  v12 = *(_QWORD **)(v8 + 16 * (*(_QWORD *)(a1 + 48) & v39));
  if ( !sub_1E5DCD8A500((__int64)a3, (__int64)(v9 + 2), v6, v7) )
  {
    while ( v9 != v12 )
    {
      v9 = (_QWORD *)v9[1];
      if ( sub_1E5DCD8A500((__int64)a3, (__int64)(v9 + 2), v13, v14) )
        goto LABEL_5;
    }
    v11 = v9;
LABEL_8:
    if ( *(_QWORD *)(a1 + 16) == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v16 = (_QWORD *)sub_1E5DD09BEE4(40);
    sub_1E5DCC793D0(v16 + 2, a3);
    v18 = *(_QWORD *)(a1 + 56);
    v19 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v19 < 0 )
    {
      v21 = (unsigned __int64)v19 >> 1;
      v19 &= 1u;
      v20 = (float)(int)(v19 | v21) + (float)(int)(v19 | v21);
    }
    else
    {
      v20 = (float)(int)v19;
    }
    if ( (v18 & 0x8000000000000000uLL) != 0LL )
    {
      v19 = *(_QWORD *)(a1 + 56) & 1LL | (v18 >> 1);
      v22 = (float)(int)v19 + (float)(int)v19;
    }
    else
    {
      v22 = (float)(int)v18;
    }
    if ( (float)(v20 / v22) <= *(float *)a1 )
    {
      v29 = v39;
    }
    else
    {
      v23 = sub_1E5DD0D37F0(v19, v17);
      v24 = 0;
      if ( v23 >= 9.223372e18 )
      {
        v23 = v23 - 9.223372e18;
        if ( v23 < 9.223372e18 )
          v24 = 0x8000000000000000uLL;
      }
      v25 = v24 + (unsigned int)(int)v23;
      v26 = 8;
      if ( v25 > 8 )
        v26 = v25;
      if ( v18 < v26 )
      {
        if ( v18 >= 0x200 || (v18 *= 8LL, v18 < v26) )
          v18 = v26;
      }
      sub_1E5DCEF0920(a1, v18);
      v29 = v39;
      v30 = *(_QWORD *)(a1 + 24);
      v31 = *(_QWORD **)(v30 + 16 * (v39 & *(_QWORD *)(a1 + 48)) + 8);
      v11 = (_QWORD *)*v10;
      if ( v31 != (_QWORD *)*v10 )
      {
        v32 = *(_QWORD **)(v30 + 16 * (v39 & *(_QWORD *)(a1 + 48)));
        if ( sub_1E5DCD8A500((__int64)(v16 + 2), (__int64)(v31 + 2), v27, v28) )
        {
LABEL_29:
          v11 = (_QWORD *)*v31;
        }
        else
        {
          while ( v31 != v32 )
          {
            v31 = (_QWORD *)v31[1];
            if ( sub_1E5DCD8A500((__int64)(v16 + 2), (__int64)(v31 + 2), v33, v34) )
              goto LABEL_29;
          }
          v11 = v31;
        }
      }
    }
    v35 = (_QWORD *)v11[1];
    ++*(_QWORD *)(a1 + 16);
    *v16 = v11;
    v16[1] = v35;
    *v35 = v16;
    v11[1] = v16;
    v36 = 2 * (v29 & *(_QWORD *)(a1 + 48));
    v37 = *(_QWORD *)(a1 + 24);
    v38 = *(_QWORD **)(v37 + 16 * (v29 & *(_QWORD *)(a1 + 48)));
    if ( v38 == (_QWORD *)*v10 )
    {
      *(_QWORD *)(v37 + 16 * (v29 & *(_QWORD *)(a1 + 48))) = v16;
LABEL_37:
      *(_QWORD *)(v37 + 8 * v36 + 8) = v16;
      goto LABEL_38;
    }
    if ( v38 == v11 )
    {
      *(_QWORD *)(v37 + 16 * (v29 & *(_QWORD *)(a1 + 48))) = v16;
    }
    else if ( *(_QWORD **)(v37 + 16 * (v29 & *(_QWORD *)(a1 + 48)) + 8) == v35 )
    {
      goto LABEL_37;
    }
LABEL_38:
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

