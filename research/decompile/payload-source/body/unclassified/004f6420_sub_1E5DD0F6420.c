// RVA 0x4f6420  size 887 B  kind function
// class -
// symbol sub_1E5DD0F6420  category unclassified
// body is Hex-Rays output, unmodified: 004f6420.c
// RVA 0x4F6420  EA 0x1E5DD0F6420  size 887
// name sub_1E5DD0F6420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F6420(__int64 a1)
{
  __int64 v2; // r11
  unsigned __int64 v3; // r12
  __int64 v4; // r14
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r9
  unsigned __int8 *v7; // r10
  unsigned __int64 v8; // r8
  unsigned __int8 *v9; // rsi
  signed __int64 v10; // r15
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rbp
  unsigned __int8 *v15; // r10
  int v16; // eax
  __int64 v17; // rbp
  unsigned __int64 v18; // r8
  unsigned __int8 *v19; // r9
  unsigned __int8 *v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r11
  unsigned __int8 *v24; // r10
  int v25; // eax
  __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  __int64 v29; // r11
  unsigned __int8 *v30; // r10
  unsigned __int8 *v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  unsigned __int8 *v37; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v42; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 256) + 5056LL;
  v3 = *(_QWORD *)(a1 + 328);
  v4 = *(_QWORD *)(a1 + 264) + 3168LL;
  if ( v3 <= 1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = v5;
  v7 = *(unsigned __int8 **)(a1 + 40);
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int8 **)(a1 + 24);
  v10 = v7 - v9;
  v42 = v8;
  if ( v5 >= 0xF )
  {
LABEL_6:
    v14 = v8 & 0x7FFF;
    v15 = (unsigned __int8 *)(v2 + 4LL * (unsigned __int8)v8);
    v16 = *v15;
    if ( (unsigned __int8)v16 > 8u )
    {
      v8 >>= 8;
      *(_QWORD *)(a1 + 8) = v8;
      v6 -= 8LL;
      *(_QWORD *)(a1 + 16) = v6;
      v15 += 4 * *((unsigned __int16 *)v15 + 1) + 4 * ((v14 >> 8) & qword_1E5DD201F50[v16 - 8]);
      LOBYTE(v16) = *v15;
    }
    *(_QWORD *)(a1 + 8) = v8 >> v16;
    *(_QWORD *)(a1 + 16) = v6 - (unsigned __int8)v16;
    v17 = *((unsigned __int16 *)v15 + 1);
  }
  else
  {
    v11 = v9;
    while ( 1 )
    {
      v12 = v8;
      if ( v11 == v7 )
        break;
      v13 = (unsigned __int64)*v11 << v6;
      v6 += 8LL;
      v8 = v12 | v13;
      *(_QWORD *)(a1 + 16) = v6;
      ++v11;
      *(_QWORD *)(a1 + 8) = v8;
      *(_QWORD *)(a1 + 24) = v11;
      if ( v6 >= 0xF )
        goto LABEL_6;
    }
    if ( !(unsigned int)sub_1E5DD0F6B60(v2, a1 + 8, &v41) )
      return 0;
    v17 = v41;
  }
  if ( *(_DWORD *)(a1 + 764) )
  {
    v26 = *(_QWORD *)(a1 + 304);
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 >= 0xF )
    {
LABEL_14:
      v22 = *(_QWORD *)(a1 + 8);
      v23 = v22 & 0x7FFF;
      v24 = (unsigned __int8 *)(v4 + 4LL * *(unsigned __int8 *)(a1 + 8));
      v25 = *v24;
      if ( (unsigned __int8)v25 > 8u )
      {
        v22 >>= 8;
        *(_QWORD *)(a1 + 8) = v22;
        v18 -= 8LL;
        *(_QWORD *)(a1 + 16) = v18;
        v24 += 4 * *((unsigned __int16 *)v24 + 1) + 4 * ((v23 >> 8) & qword_1E5DD201F50[v25 - 8]);
        LOBYTE(v25) = *v24;
      }
      *(_QWORD *)(a1 + 8) = v22 >> v25;
      *(_QWORD *)(a1 + 16) = v18 - (unsigned __int8)v25;
      v26 = *((unsigned __int16 *)v24 + 1);
    }
    else
    {
      v19 = *(unsigned __int8 **)(a1 + 40);
      while ( 1 )
      {
        v20 = *(unsigned __int8 **)(a1 + 24);
        if ( v20 == v19 )
          break;
        v21 = (unsigned __int64)*v20 << v18;
        v18 += 8LL;
        *(_QWORD *)(a1 + 8) |= v21;
        *(_QWORD *)(a1 + 24) = v20 + 1;
        *(_QWORD *)(a1 + 16) = v18;
        if ( v18 >= 0xF )
          goto LABEL_14;
      }
      if ( !(unsigned int)sub_1E5DD0F6B60(v4, a1 + 8, &v41) )
        goto LABEL_29;
      v26 = v41;
    }
  }
  v27 = (unsigned __int8)byte_1E5DD224AE2[4 * v26];
  v28 = *(_QWORD *)(a1 + 16);
  v29 = (unsigned __int16)word_1E5DD224AE0[2 * v26];
  if ( v28 < v27 )
  {
    v30 = *(unsigned __int8 **)(a1 + 40);
    while ( 1 )
    {
      v31 = *(unsigned __int8 **)(a1 + 24);
      if ( v31 == v30 )
        break;
      v32 = (unsigned __int64)*v31 << v28;
      v28 += 8LL;
      *(_QWORD *)(a1 + 8) |= v32;
      *(_QWORD *)(a1 + 24) = v31 + 1;
      *(_QWORD *)(a1 + 16) = v28;
      if ( v28 >= v27 )
        goto LABEL_26;
    }
    *(_QWORD *)(a1 + 304) = v26;
LABEL_29:
    v36 = v42;
    v37 = &v9[v10];
    *(_DWORD *)(a1 + 764) = 0;
    *(_QWORD *)(a1 + 8) = v36;
    *(_QWORD *)(a1 + 16) = v5;
    *(_QWORD *)(a1 + 24) = v9;
    if ( v10 )
    {
      *(_QWORD *)(a1 + 40) = v37;
      if ( (unsigned __int64)(v10 + 1) > 0x1C )
        v9 = v37 - 27;
    }
    else
    {
      *(_QWORD *)(a1 + 40) = v9;
    }
    *(_QWORD *)(a1 + 32) = v9;
    return 0;
  }
LABEL_26:
  v33 = *(_QWORD *)(a1 + 8);
  v34 = qword_1E5DD201F50[v27];
  *(_QWORD *)(a1 + 16) = v28 - v27;
  *(_QWORD *)(a1 + 8) = v33 >> v27;
  *(_QWORD *)(a1 + 296) = v29 + (v33 & v34);
  *(_DWORD *)(a1 + 764) = 0;
  if ( v17 == 1 )
  {
    v35 = *(_QWORD *)(a1 + 376) + 1LL;
  }
  else if ( v17 )
  {
    v35 = v17 - 2;
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 368);
  }
  if ( v35 >= v3 )
    v35 -= v3;
  *(_QWORD *)(a1 + 368) = *(_QWORD *)(a1 + 376);
  *(_QWORD *)(a1 + 376) = v35;
  v39 = *(_QWORD *)(a1 + 408) + 4 * v35;
  v40 = *(int *)(a1 + 276);
  *(_QWORD *)(a1 + 176) = v39;
  *(_BYTE *)(a1 + 716) = *(_BYTE *)(v40 + v39);
  return 1;
}

