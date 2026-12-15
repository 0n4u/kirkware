// RVA 0x2e57d0  size 646 B  kind function
// class -
// symbol sub_1E5DCEE57D0  category crt-stl
// body is Hex-Rays output, unmodified: 002e57d0.c
// RVA 0x2E57D0  EA 0x1E5DCEE57D0  size 646
// name sub_1E5DCEE57D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE57D0(__int64 a1, __int64 a2, size_t **a3)
{
  __int64 v6; // rcx
  const void ***v7; // rbx
  __int64 **v8; // r13
  __int64 *v9; // rsi
  __int64 *v10; // rdi
  __int64 **v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  float v16; // xmm0_4
  unsigned __int64 v17; // rax
  float v18; // xmm2_4
  float v19; // xmm0_4
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rcx
  __int64 *v25; // rbx
  __int64 *v26; // rsi
  __int64 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // r8
  __int64 v31; // [rsp+60h] [rbp+8h]

  v31 = sub_1E5DCEE7860(a1, a3);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(const void ****)(v6 + 16 * (*(_QWORD *)(a1 + 48) & v31) + 8);
  v8 = (__int64 **)(a1 + 8);
  v9 = *(__int64 **)(a1 + 8);
  if ( v7 == (const void ***)v9 )
    goto LABEL_8;
  v10 = *(__int64 **)(v6 + 16 * (*(_QWORD *)(a1 + 48) & v31));
  if ( !sub_1E5DCD8A500(a3, v7 + 2) )
  {
    while ( v7 != (const void ***)v10 )
    {
      v7 = (const void ***)v7[1];
      if ( sub_1E5DCD8A500(a3, v7 + 2) )
        goto LABEL_5;
    }
    v9 = (__int64 *)v7;
LABEL_8:
    if ( *(_QWORD *)(a1 + 16) == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = (__int64 **)sub_1E5DD09BEE4(40);
    sub_1E5DCC793D0((unsigned __int64 *)v12 + 2, (__int64 *)a3);
    v14 = *(_QWORD *)(a1 + 56);
    v15 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v15 < 0 )
    {
      v17 = (unsigned __int64)v15 >> 1;
      v15 &= 1u;
      v16 = (float)(int)(v15 | v17) + (float)(int)(v15 | v17);
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (v14 & 0x8000000000000000uLL) != 0LL )
    {
      v15 = *(_QWORD *)(a1 + 56) & 1LL | (v14 >> 1);
      v18 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v18 = (float)(int)v14;
    }
    if ( (float)(v16 / v18) <= *(float *)a1 )
    {
      v23 = v31;
    }
    else
    {
      v19 = sub_1E5DD0D37F0(v15, v13);
      v20 = 0;
      if ( v19 >= 9.223372e18 )
      {
        v19 = v19 - 9.223372e18;
        if ( v19 < 9.223372e18 )
          v20 = 0x8000000000000000uLL;
      }
      v21 = v20 + (unsigned int)(int)v19;
      v22 = 8;
      if ( v21 > 8 )
        v22 = v21;
      if ( v14 < v22 )
      {
        if ( v14 >= 0x200 || (v14 *= 8LL, v14 < v22) )
          v14 = v22;
      }
      sub_1E5DCEF0920(a1, v14);
      v23 = v31;
      v24 = *(_QWORD *)(a1 + 24);
      v25 = *(__int64 **)(v24 + 16 * (v31 & *(_QWORD *)(a1 + 48)) + 8);
      v9 = *v8;
      if ( v25 != *v8 )
      {
        v26 = *(__int64 **)(v24 + 16 * (v31 & *(_QWORD *)(a1 + 48)));
        if ( sub_1E5DCD8A500((size_t **)v12 + 2, (const void ***)v25 + 2) )
        {
LABEL_29:
          v9 = (__int64 *)*v25;
        }
        else
        {
          while ( v25 != v26 )
          {
            v25 = (__int64 *)v25[1];
            if ( sub_1E5DCD8A500((size_t **)v12 + 2, (const void ***)v25 + 2) )
              goto LABEL_29;
          }
          v9 = v25;
        }
      }
    }
    v27 = (__int64 *)v9[1];
    ++*(_QWORD *)(a1 + 16);
    *v12 = v9;
    v12[1] = v27;
    *v27 = (__int64)v12;
    v9[1] = (__int64)v12;
    v28 = 2 * (v23 & *(_QWORD *)(a1 + 48));
    v29 = *(_QWORD *)(a1 + 24);
    v30 = *(__int64 **)(v29 + 16 * (v23 & *(_QWORD *)(a1 + 48)));
    if ( v30 == *v8 )
    {
      *(_QWORD *)(v29 + 16 * (v23 & *(_QWORD *)(a1 + 48))) = v12;
LABEL_37:
      *(_QWORD *)(v29 + 8 * v28 + 8) = v12;
      goto LABEL_38;
    }
    if ( v30 == v9 )
    {
      *(_QWORD *)(v29 + 16 * (v23 & *(_QWORD *)(a1 + 48))) = v12;
    }
    else if ( *(__int64 **)(v29 + 16 * (v23 & *(_QWORD *)(a1 + 48)) + 8) == v27 )
    {
      goto LABEL_37;
    }
LABEL_38:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v7;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

