// RVA 0x4f67a0  size 953 B  kind function
// class -
// symbol sub_1E5DD0F67A0  category unclassified
// body is Hex-Rays output, unmodified: 004f67a0.c
// RVA 0x4F67A0  EA 0x1E5DD0F67A0  size 953
// name sub_1E5DD0F67A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F67A0(__int64 a1)
{
  unsigned __int64 v1; // r12
  __int64 v3; // r14
  __int64 v4; // r13
  unsigned __int64 v5; // r8
  unsigned __int8 *v6; // r10
  unsigned __int64 v7; // r9
  unsigned __int8 *v8; // rsi
  signed __int64 v9; // r15
  unsigned __int8 *v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r11
  unsigned __int8 *v14; // r10
  int v15; // eax
  __int64 v16; // rbp
  unsigned __int64 v17; // r8
  unsigned __int8 *v18; // r9
  unsigned __int8 *v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r11
  unsigned __int8 *v23; // r10
  int v24; // eax
  __int64 v25; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // r11
  unsigned __int8 *v29; // r10
  unsigned __int8 *v30; // rdx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  unsigned __int8 *v36; // rcx
  unsigned __int64 v38; // r9
  unsigned __int8 *v39; // r8
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v44; // [rsp+68h] [rbp+10h]
  unsigned __int64 v45; // [rsp+70h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(a1 + 256);
  v4 = *(_QWORD *)(a1 + 264);
  if ( v1 <= 1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(unsigned __int8 **)(a1 + 40);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned __int8 **)(a1 + 24);
  v9 = v6 - v8;
  v44 = v5;
  v45 = v7;
  if ( v7 >= 0xF )
  {
LABEL_6:
    v13 = v5 & 0x7FFF;
    v14 = (unsigned __int8 *)(v3 + 4LL * (unsigned __int8)v5);
    v15 = *v14;
    if ( (unsigned __int8)v15 > 8u )
    {
      v5 >>= 8;
      *(_QWORD *)(a1 + 8) = v5;
      v7 -= 8LL;
      *(_QWORD *)(a1 + 16) = v7;
      v14 += 4 * *((unsigned __int16 *)v14 + 1) + 4 * ((v13 >> 8) & qword_1E5DD201F50[v15 - 8]);
      LOBYTE(v15) = *v14;
    }
    *(_QWORD *)(a1 + 8) = v5 >> v15;
    *(_QWORD *)(a1 + 16) = v7 - (unsigned __int8)v15;
    v16 = *((unsigned __int16 *)v14 + 1);
  }
  else
  {
    v10 = v8;
    while ( 1 )
    {
      v11 = v5;
      if ( v10 == v6 )
        break;
      v12 = (unsigned __int64)*v10 << v7;
      v7 += 8LL;
      v5 = v11 | v12;
      *(_QWORD *)(a1 + 16) = v7;
      ++v10;
      *(_QWORD *)(a1 + 8) = v5;
      *(_QWORD *)(a1 + 24) = v10;
      if ( v7 >= 0xF )
        goto LABEL_6;
    }
    if ( !(unsigned int)sub_1E5DD0F6B60(v3, a1 + 8, &v43) )
      return 0;
    v16 = v43;
  }
  if ( *(_DWORD *)(a1 + 764) )
  {
    v25 = *(_QWORD *)(a1 + 304);
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 >= 0xF )
    {
LABEL_14:
      v21 = *(_QWORD *)(a1 + 8);
      v22 = v21 & 0x7FFF;
      v23 = (unsigned __int8 *)(v4 + 4LL * *(unsigned __int8 *)(a1 + 8));
      v24 = *v23;
      if ( (unsigned __int8)v24 > 8u )
      {
        v21 >>= 8;
        *(_QWORD *)(a1 + 8) = v21;
        v17 -= 8LL;
        *(_QWORD *)(a1 + 16) = v17;
        v23 += 4 * *((unsigned __int16 *)v23 + 1) + 4 * ((v22 >> 8) & qword_1E5DD201F50[v24 - 8]);
        LOBYTE(v24) = *v23;
      }
      *(_QWORD *)(a1 + 8) = v21 >> v24;
      *(_QWORD *)(a1 + 16) = v17 - (unsigned __int8)v24;
      v25 = *((unsigned __int16 *)v23 + 1);
    }
    else
    {
      v18 = *(unsigned __int8 **)(a1 + 40);
      while ( 1 )
      {
        v19 = *(unsigned __int8 **)(a1 + 24);
        if ( v19 == v18 )
          break;
        v20 = (unsigned __int64)*v19 << v17;
        v17 += 8LL;
        *(_QWORD *)(a1 + 8) |= v20;
        *(_QWORD *)(a1 + 24) = v19 + 1;
        *(_QWORD *)(a1 + 16) = v17;
        if ( v17 >= 0xF )
          goto LABEL_14;
      }
      if ( !(unsigned int)sub_1E5DD0F6B60(v4, a1 + 8, &v43) )
        goto LABEL_29;
      v25 = v43;
    }
  }
  v26 = *(_QWORD *)(a1 + 16);
  v27 = (unsigned __int8)byte_1E5DD224AE2[4 * v25];
  v28 = (unsigned __int16)word_1E5DD224AE0[2 * v25];
  if ( v26 < v27 )
  {
    v29 = *(unsigned __int8 **)(a1 + 40);
    while ( 1 )
    {
      v30 = *(unsigned __int8 **)(a1 + 24);
      if ( v30 == v29 )
        break;
      v31 = (unsigned __int64)*v30 << v26;
      v26 += 8LL;
      *(_QWORD *)(a1 + 8) |= v31;
      *(_QWORD *)(a1 + 24) = v30 + 1;
      *(_QWORD *)(a1 + 16) = v26;
      if ( v26 >= v27 )
        goto LABEL_26;
    }
    *(_QWORD *)(a1 + 304) = v25;
LABEL_29:
    v35 = v44;
    v36 = &v8[v9];
    *(_DWORD *)(a1 + 764) = 0;
    *(_QWORD *)(a1 + 8) = v35;
    *(_QWORD *)(a1 + 16) = v45;
    *(_QWORD *)(a1 + 24) = v8;
    if ( v9 )
    {
      *(_QWORD *)(a1 + 40) = v36;
      if ( (unsigned __int64)(v9 + 1) > 0x1C )
        v8 = v36 - 27;
    }
    else
    {
      *(_QWORD *)(a1 + 40) = v8;
    }
    *(_QWORD *)(a1 + 32) = v8;
    return 0;
  }
LABEL_26:
  v32 = *(_QWORD *)(a1 + 8);
  v33 = qword_1E5DD201F50[v27];
  *(_QWORD *)(a1 + 16) = v26 - v27;
  *(_QWORD *)(a1 + 8) = v32 >> v27;
  *(_QWORD *)(a1 + 280) = v28 + (v32 & v33);
  *(_DWORD *)(a1 + 764) = 0;
  if ( v16 == 1 )
  {
    v34 = *(_QWORD *)(a1 + 344) + 1LL;
  }
  else if ( v16 )
  {
    v34 = v16 - 2;
  }
  else
  {
    v34 = *(_QWORD *)(a1 + 336);
  }
  if ( v34 >= v1 )
    v34 -= v1;
  *(_QWORD *)(a1 + 336) = *(_QWORD *)(a1 + 344);
  v38 = v34;
  *(_QWORD *)(a1 + 344) = v34;
  v39 = (unsigned __int8 *)(*(_QWORD *)(a1 + 784) + (v34 << 6));
  *(_QWORD *)(a1 + 168) = v39;
  v40 = *(_QWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 272) = (*(unsigned int *)(a1 + 4 * (v34 >> 5) + 816) >> (v34 & 0x1F)) & 1;
  v41 = *(_QWORD *)(v40 + 8LL * *v39);
  v42 = *(_QWORD *)(a1 + 792);
  *(_QWORD *)(a1 + 416) = v41;
  *(_QWORD *)(a1 + 160) = (char *)&unk_1E5DD224B50 + 512 * (unsigned __int64)(*(_BYTE *)(v42 + v38) & 3);
  return 1;
}

