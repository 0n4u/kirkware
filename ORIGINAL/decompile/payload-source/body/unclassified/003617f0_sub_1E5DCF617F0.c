// RVA 0x3617f0  size 763 B  kind function
// class -
// symbol sub_1E5DCF617F0  category unclassified
// body is Hex-Rays output, unmodified: 003617f0.c
// RVA 0x3617F0  EA 0x1E5DCF617F0  size 763
// name sub_1E5DCF617F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF617F0(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // r12
  __int64 **v5; // rdx
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // r15
  __int64 *v10; // rbp
  __int64 v11; // rdx
  _QWORD *v12; // r14
  __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  float v17; // xmm2_4
  float v18; // xmm0_4
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 *v24; // rdx
  int v25; // ecx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rsi
  __int64 *v29; // rdx
  __int64 *v30; // [rsp+20h] [rbp-58h]

  if ( a2 != a3 )
  {
    v3 = a2;
    v5 = (__int64 **)(a1 + 8);
    while ( 1 )
    {
      v6 = 0x100000001B3LL
         * (v3[3]
          ^ (0x100000001B3LL * (v3[2] ^ (0x100000001B3LL * (v3[1] ^ (0x100000001B3LL * (*v3 ^ 0xCBF29CE484222325uLL)))))));
      v7 = *(_QWORD *)(a1 + 24);
      v8 = *(__int64 **)(v7 + 16 * (*(_QWORD *)(a1 + 48) & v6) + 8);
      v9 = *v5;
      if ( v8 == *v5 )
      {
        v8 = *v5;
        v10 = *v5;
        goto LABEL_10;
      }
      if ( *(_DWORD *)v3 != *((_DWORD *)v8 + 4) )
        break;
LABEL_42:
      v3 += 8;
      if ( v3 == a3 )
        return;
    }
    while ( v8 != *(__int64 **)(v7
                              + 16
                              * (*(_QWORD *)(a1 + 48)
                               & (0x100000001B3LL
                                * (v3[3]
                                 ^ (0x100000001B3LL
                                  * (v3[2]
                                   ^ (0x100000001B3LL * (v3[1] ^ (0x100000001B3LL * (*v3 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v8 = (__int64 *)v8[1];
      if ( *(_DWORD *)v3 == *((_DWORD *)v8 + 4) )
        goto LABEL_42;
    }
    v9 = v8;
    v10 = v8;
LABEL_10:
    if ( *(_QWORD *)(a1 + 16) == 0xAAAAAAAAAAAAAAALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = (_QWORD *)sub_1E5DD09BEE4(24);
    v12[2] = *(_QWORD *)v3;
    v13 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v13 < 0 )
    {
      v15 = (unsigned __int64)v13 >> 1;
      v13 &= 1u;
      v14 = (float)(int)(v13 | v15) + (float)(int)(v13 | v15);
    }
    else
    {
      v14 = (float)(int)v13;
    }
    v16 = *(_QWORD *)(a1 + 56);
    if ( (v16 & 0x8000000000000000uLL) != 0LL )
    {
      v13 = *(_QWORD *)(a1 + 56) & 1LL | (v16 >> 1);
      v17 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v17 = (float)(int)v16;
    }
    if ( (float)(v14 / v17) <= *(float *)a1 )
    {
LABEL_34:
      v26 = (_QWORD *)v8[1];
      ++*(_QWORD *)(a1 + 16);
      *v12 = v9;
      v12[1] = v26;
      *v26 = v12;
      v8[1] = (__int64)v12;
      v27 = *(_QWORD *)(a1 + 24);
      v28 = 2 * (*(_QWORD *)(a1 + 48) & v6);
      v29 = *(__int64 **)(v27 + 8 * v28);
      if ( v29 == *(__int64 **)(a1 + 8) )
      {
        *(_QWORD *)(v27 + 8 * v28) = v12;
LABEL_40:
        *(_QWORD *)(v27 + 8 * v28 + 8) = v12;
        goto LABEL_41;
      }
      if ( v29 == v10 )
      {
        *(_QWORD *)(v27 + 8 * v28) = v12;
      }
      else if ( *(_QWORD **)(v27 + 8 * v28 + 8) == v26 )
      {
        goto LABEL_40;
      }
LABEL_41:
      v5 = (__int64 **)(a1 + 8);
      goto LABEL_42;
    }
    v18 = sub_1E5DD0D37F0(v13, v11);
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
    if ( v16 < v21 )
    {
      if ( v16 >= 0x200 || (v16 *= 8LL, v16 < v21) )
        v16 = v21;
    }
    sub_1E5DCF61D40(a1, v16);
    v22 = *(_QWORD *)(a1 + 24);
    v23 = *(__int64 **)(v22 + 16 * (*(_QWORD *)(a1 + 48) & v6) + 8);
    v8 = *(__int64 **)(a1 + 8);
    if ( v23 != v8 )
    {
      v24 = *(__int64 **)(v22 + 16 * (*(_QWORD *)(a1 + 48) & v6));
      v25 = *((_DWORD *)v12 + 4);
      if ( v25 != *((_DWORD *)v23 + 4) )
      {
        while ( 1 )
        {
          v8 = v23;
          if ( v23 == v24 )
            break;
          v23 = (__int64 *)v23[1];
          if ( v25 == *((_DWORD *)v23 + 4) )
            goto LABEL_31;
        }
        v30 = v23;
        goto LABEL_33;
      }
LABEL_31:
      v8 = (__int64 *)*v23;
    }
    v30 = v8;
LABEL_33:
    v10 = v8;
    v9 = v30;
    goto LABEL_34;
  }
}

