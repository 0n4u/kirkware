// RVA 0x4f4020  size 630 B  kind function
// class -
// symbol sub_1E5DD0F4020  category unclassified
// body is Hex-Rays output, unmodified: 004f4020.c
// RVA 0x4F4020  EA 0x1E5DD0F4020  size 630
// name sub_1E5DD0F4020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0F4020(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // r9
  __int64 v4; // rsi
  unsigned __int64 v5; // r8
  unsigned int *v6; // rdx
  unsigned __int64 v7; // r11
  unsigned __int8 *v8; // r9
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r11
  __int64 v12; // r9
  unsigned int *v13; // rdx
  unsigned __int8 *v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r11
  __int64 v18; // rbp
  __int64 v19; // rsi
  unsigned int *v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  unsigned __int8 *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax

  v1 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(a1 + 256);
  v4 = *(_QWORD *)(a1 + 264);
  if ( v1 > 1 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 <= 0x20 )
    {
      v6 = *(unsigned int **)(a1 + 24);
      *(_QWORD *)(a1 + 8) |= (unsigned __int64)*v6 << v5;
      v5 += 32LL;
      *(_QWORD *)(a1 + 24) = v6 + 1;
      *(_QWORD *)(a1 + 16) = v5;
    }
    v7 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int8 *)(v3 + 4LL * (unsigned __int8)v7);
    v9 = *v8;
    if ( (unsigned __int8)v9 > 8u )
    {
      v7 >>= 8;
      *(_QWORD *)(a1 + 8) = v7;
      v5 -= 8LL;
      *(_QWORD *)(a1 + 16) = v5;
      v8 += 4 * *((unsigned __int16 *)v8 + 1) + 4 * (v7 & qword_1E5DD201F50[v9 - 8]);
      LOBYTE(v9) = *v8;
    }
    v10 = v5 - (unsigned __int8)v9;
    v11 = v7 >> v9;
    *(_QWORD *)(a1 + 16) = v10;
    *(_QWORD *)(a1 + 8) = v11;
    v12 = *((unsigned __int16 *)v8 + 1);
    if ( v10 <= 0x20 )
    {
      v13 = *(unsigned int **)(a1 + 24);
      v11 |= (unsigned __int64)*v13 << v10;
      *(_QWORD *)(a1 + 8) = v11;
      v10 += 32LL;
      *(_QWORD *)(a1 + 24) = v13 + 1;
      *(_QWORD *)(a1 + 16) = v10;
    }
    v14 = (unsigned __int8 *)(v4 + 4LL * (unsigned __int8)v11);
    v15 = *v14;
    if ( (unsigned __int8)v15 > 8u )
    {
      v11 >>= 8;
      *(_QWORD *)(a1 + 8) = v11;
      v10 -= 8LL;
      *(_QWORD *)(a1 + 16) = v10;
      v14 += 4 * *((unsigned __int16 *)v14 + 1) + 4 * (v11 & qword_1E5DD201F50[v15 - 8]);
      LOBYTE(v15) = *v14;
    }
    v16 = v10 - (unsigned __int8)v15;
    v17 = v11 >> v15;
    *(_QWORD *)(a1 + 16) = v16;
    *(_QWORD *)(a1 + 8) = v17;
    v18 = 2LL * *((unsigned __int16 *)v14 + 1);
    v19 = (unsigned __int8)byte_1E5DD224AE2[v18 * 2];
    if ( v16 <= 0x20 )
    {
      v20 = *(unsigned int **)(a1 + 24);
      v17 |= (unsigned __int64)*v20 << v16;
      *(_QWORD *)(a1 + 8) = v17;
      v16 += 32LL;
      *(_QWORD *)(a1 + 24) = v20 + 1;
      *(_QWORD *)(a1 + 16) = v16;
    }
    v21 = qword_1E5DD201F50[v19] & v17;
    *(_QWORD *)(a1 + 16) = v16 - v19;
    *(_QWORD *)(a1 + 8) = v17 >> v19;
    *(_QWORD *)(a1 + 280) = v21 + (unsigned __int16)word_1E5DD224AE0[v18];
    if ( v12 == 1 )
    {
      v22 = *(_QWORD *)(a1 + 344) + 1LL;
    }
    else if ( v12 )
    {
      v22 = v12 - 2;
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 336);
    }
    if ( v22 >= v1 )
      v22 -= v1;
    *(_QWORD *)(a1 + 336) = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 344) = v22;
    v23 = (unsigned __int8 *)(*(_QWORD *)(a1 + 784) + (v22 << 6));
    *(_QWORD *)(a1 + 168) = v23;
    v24 = *(_QWORD *)(a1 + 184);
    *(_DWORD *)(a1 + 272) = (*(unsigned int *)(a1 + 4 * (v22 >> 5) + 816) >> (v22 & 0x1F)) & 1;
    v25 = *(_QWORD *)(v24 + 8LL * *v23);
    v26 = *(_QWORD *)(a1 + 792);
    *(_QWORD *)(a1 + 416) = v25;
    *(_QWORD *)(a1 + 160) = (char *)&unk_1E5DD224B50 + 512 * (unsigned __int64)(*(_BYTE *)(v26 + v22) & 3);
  }
}

