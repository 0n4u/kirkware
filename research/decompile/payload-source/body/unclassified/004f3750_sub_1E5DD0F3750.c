// RVA 0x4f3750  size 548 B  kind function
// class -
// symbol sub_1E5DD0F3750  category unclassified
// body is Hex-Rays output, unmodified: 004f3750.c
// RVA 0x4F3750  EA 0x1E5DD0F3750  size 548
// name sub_1E5DD0F3750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0F3750(_QWORD *a1)
{
  unsigned __int64 v1; // rdi
  __int64 v2; // r10
  __int64 v3; // rsi
  unsigned __int64 v4; // r9
  unsigned int *v5; // rdx
  unsigned __int64 v6; // r11
  unsigned __int8 *v7; // r10
  int v8; // eax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r11
  __int64 v11; // r10
  unsigned int *v12; // rdx
  unsigned __int8 *v13; // rsi
  int v14; // eax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r11
  __int64 v17; // rbp
  __int64 v18; // rsi
  unsigned int *v19; // rdx
  __int64 v20; // rdx
  unsigned __int64 v21; // r10

  v1 = a1[40];
  v2 = a1[32];
  v3 = a1[33];
  if ( v1 > 1 )
  {
    v4 = a1[2];
    if ( v4 <= 0x20 )
    {
      v5 = (unsigned int *)a1[3];
      a1[1] |= (unsigned __int64)*v5 << v4;
      v4 += 32LL;
      a1[3] = v5 + 1;
      a1[2] = v4;
    }
    v6 = a1[1];
    v7 = (unsigned __int8 *)(v2 + 4LL * (unsigned __int8)v6 + 2528);
    v8 = *v7;
    if ( (unsigned __int8)v8 > 8u )
    {
      v6 >>= 8;
      a1[1] = v6;
      v4 -= 8LL;
      a1[2] = v4;
      v7 += 4 * *((unsigned __int16 *)v7 + 1) + 4 * (v6 & qword_1E5DD201F50[v8 - 8]);
      LOBYTE(v8) = *v7;
    }
    v9 = v4 - (unsigned __int8)v8;
    v10 = v6 >> v8;
    a1[2] = v9;
    a1[1] = v10;
    v11 = *((unsigned __int16 *)v7 + 1);
    if ( v9 <= 0x20 )
    {
      v12 = (unsigned int *)a1[3];
      v10 |= (unsigned __int64)*v12 << v9;
      a1[1] = v10;
      v9 += 32LL;
      a1[3] = v12 + 1;
      a1[2] = v9;
    }
    v13 = (unsigned __int8 *)(v3 + 4LL * (unsigned __int8)v10 + 1584);
    v14 = *v13;
    if ( (unsigned __int8)v14 > 8u )
    {
      v10 >>= 8;
      a1[1] = v10;
      v9 -= 8LL;
      a1[2] = v9;
      v13 += 4 * *((unsigned __int16 *)v13 + 1) + 4 * (v10 & qword_1E5DD201F50[v14 - 8]);
      LOBYTE(v14) = *v13;
    }
    v15 = v9 - (unsigned __int8)v14;
    v16 = v10 >> v14;
    a1[2] = v15;
    a1[1] = v16;
    v17 = 2LL * *((unsigned __int16 *)v13 + 1);
    v18 = (unsigned __int8)byte_1E5DD224AE2[v17 * 2];
    if ( v15 <= 0x20 )
    {
      v19 = (unsigned int *)a1[3];
      v16 |= (unsigned __int64)*v19 << v15;
      a1[1] = v16;
      v15 += 32LL;
      a1[3] = v19 + 1;
      a1[2] = v15;
    }
    v20 = qword_1E5DD201F50[v18] & v16;
    a1[2] = v15 - v18;
    a1[1] = v16 >> v18;
    a1[36] = v20 + (unsigned __int16)word_1E5DD224AE0[v17];
    if ( v11 == 1 )
    {
      v21 = a1[45] + 1LL;
    }
    else if ( v11 )
    {
      v21 = v11 - 2;
    }
    else
    {
      v21 = a1[44];
    }
    if ( v21 >= v1 )
      v21 -= v1;
    a1[44] = a1[45];
    a1[45] = v21;
    a1[19] = *(_QWORD *)(a1[26] + 8 * v21);
  }
}

