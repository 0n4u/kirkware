// RVA 0x14E630  EA 0x1E5DCD4E630  size 761
// name sub_1E5DCD4E630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4E630(float *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 i; // rdx
  __int64 v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  float v22; // xmm0_4
  __int64 v23; // rcx
  float v24; // xmm1_4
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r13
  _QWORD *v28; // rbx
  _QWORD *v29; // rcx
  _QWORD *v30; // r13
  __int64 v31; // rdi
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // r8
  __int64 v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // r9
  _QWORD *v39; // [rsp+30h] [rbp-48h] BYREF
  __int64 v40; // [rsp+38h] [rbp-40h]

  v8 = a3[2];
  v9 = a3;
  if ( a3[3] > 0xFu )
    v9 = (_QWORD *)*a3;
  v10 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v8; ++i )
    v10 = 0x100000001B3LL * (*((unsigned __int8 *)v9 + i) ^ (unsigned __int64)v10);
  sub_1E5DCC10F60(a1, &v39, a3, v10);
  if ( !v40 )
  {
    if ( *((_QWORD *)a1 + 2) == 0x249249249249249LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = sub_1E5DD09BEE4(112);
    sub_1E5DCC0F400(v12 + 16, (__int64)a3);
    *(_DWORD *)(v12 + 48) = *(_DWORD *)a4;
    *(_QWORD *)(v12 + 56) = 0;
    *(_QWORD *)(v12 + 64) = 0;
    v13 = (_QWORD *)sub_1E5DD09BEE4(56);
    *v13 = v13;
    v13[1] = v13;
    *(_QWORD *)(v12 + 56) = v13;
    *(_QWORD *)(v12 + 72) = 0;
    *(_QWORD *)(v12 + 80) = 0;
    *(_QWORD *)(v12 + 88) = 0;
    sub_1E5DCC11280(v12 + 72, 0x10u, *(_QWORD *)(v12 + 56));
    v14 = *(_QWORD *)(v12 + 56);
    *(_QWORD *)(v12 + 56) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v14;
    v15 = *(_QWORD *)(v12 + 64);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)(a4 + 16) = v15;
    v16 = *(_QWORD *)(v12 + 72);
    *(_QWORD *)(v12 + 72) = *(_QWORD *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = v16;
    v17 = *(_QWORD *)(v12 + 80);
    *(_QWORD *)(v12 + 80) = *(_QWORD *)(a4 + 32);
    *(_QWORD *)(a4 + 32) = v17;
    v18 = *(_QWORD *)(v12 + 88);
    *(_QWORD *)(v12 + 88) = *(_QWORD *)(a4 + 40);
    *(_QWORD *)(a4 + 40) = v18;
    v19 = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(a4 + 48) = 7;
    *(_QWORD *)(v12 + 96) = v19;
    v20 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)(a4 + 56) = 8;
    *(_QWORD *)(v12 + 104) = v20;
    v21 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v21 < 0 )
      v22 = (float)(v21 & 1 | (unsigned int)((unsigned __int64)v21 >> 1))
          + (float)(v21 & 1 | (unsigned int)((unsigned __int64)v21 >> 1));
    else
      v22 = (float)(int)v21;
    v23 = *((_QWORD *)a1 + 7);
    if ( v23 < 0 )
    {
      v25 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v23 >> 1);
      v24 = (float)(int)v25 + (float)(int)v25;
    }
    else
    {
      v24 = (float)(int)v23;
    }
    if ( (float)(v22 / v24) <= *a1 )
    {
      v29 = v39;
    }
    else
    {
      sub_1E5DCC116B0((__int64)a1);
      v27 = *((_QWORD *)a1 + 3);
      v28 = *(_QWORD **)(v27 + 16 * (v10 & *((_QWORD *)a1 + 6)) + 8);
      v29 = *((_QWORD **)a1 + 1);
      if ( v28 != v29 )
      {
        v30 = *(_QWORD **)(v27 + 16 * (v10 & *((_QWORD *)a1 + 6)));
        v31 = *(_QWORD *)(v12 + 32);
        while ( 1 )
        {
          v32 = v28 + 2;
          if ( v28[5] > 0xFu )
            v32 = (_QWORD *)*v32;
          v33 = v12 + 16;
          if ( *(_QWORD *)(v12 + 40) > 0xFu )
            v33 = *(_QWORD *)(v12 + 16);
          if ( v31 == v28[4] && (!v31 || !(unsigned int)sub_1E5DD16BBF0(v33, v32, v31, v26)) )
          {
            v29 = (_QWORD *)*v28;
            goto LABEL_29;
          }
          if ( v28 == v30 )
            break;
          v28 = (_QWORD *)v28[1];
        }
        v29 = v28;
      }
    }
LABEL_29:
    v34 = (__int64 *)v29[1];
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v12 = v29;
    *(_QWORD *)(v12 + 8) = v34;
    *v34 = v12;
    v29[1] = v12;
    v35 = 2 * (v10 & *((_QWORD *)a1 + 6));
    v36 = *((_QWORD *)a1 + 3);
    v37 = *(_QWORD **)(v36 + 16 * (v10 & *((_QWORD *)a1 + 6)));
    if ( v37 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v36 + 16 * (v10 & *((_QWORD *)a1 + 6))) = v12;
LABEL_34:
      *(_QWORD *)(v36 + 8 * v35 + 8) = v12;
      goto LABEL_35;
    }
    if ( v37 == v29 )
    {
      *(_QWORD *)(v36 + 16 * (v10 & *((_QWORD *)a1 + 6))) = v12;
    }
    else if ( *(__int64 **)(v36 + 16 * (v10 & *((_QWORD *)a1 + 6)) + 8) == v34 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v40;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

