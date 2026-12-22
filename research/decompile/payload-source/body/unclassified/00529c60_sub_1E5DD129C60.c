// RVA 0x529c60  size 387 B  kind function
// class -
// symbol sub_1E5DD129C60  category unclassified
// body is Hex-Rays output, unmodified: 00529c60.c
// RVA 0x529C60  EA 0x1E5DD129C60  size 387
// name sub_1E5DD129C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD129C60(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int64 a4,
        char *a5,
        unsigned __int64 a6,
        __int64 a7,
        char *a8)
{
  unsigned __int64 v8; // rsi
  char *v10; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  char *v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  __int64 v16; // r15
  unsigned __int64 v17; // r10
  __int64 v18; // rbp
  signed __int64 v19; // r11
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // r8

  v8 = a6;
  v10 = a8;
  v11 = a2;
  memset(a8, 0, 16 * a6 + 8);
  v12 = 0;
  if ( a6 )
  {
    v13 = a5;
    do
    {
      v14 = *(_QWORD *)(v11 + 8 * v12);
      v15 = a7 * (*(_QWORD *)v10 + *(_QWORD *)a3 * v14);
      sub_1E5DD1297C0(v10, a6 + 2, a3, a4, v14);
      sub_1E5DD1297C0(v10, a6 + 2, a5, a6, v15);
      v11 = a2;
      v10 += 8;
      ++v12;
    }
    while ( v12 < a6 );
    v16 = a1;
    v17 = 8 * a6;
    v18 = *(_QWORD *)&v10[8 * a6];
    v19 = v10 - a5;
    v20 = 0;
    do
    {
      v21 = *(_QWORD *)&v13[v19];
      v13 += 8;
      v22 = v21 - v20;
      v20 = (v22 < *((_QWORD *)v13 - 1)) + (unsigned __int64)(*(_QWORD *)&v13[v19 - 8] < v20);
      *(_QWORD *)&v13[a1 - (_QWORD)a5 - 8] = v22 - *((_QWORD *)v13 - 1);
      --v8;
    }
    while ( v8 );
  }
  else
  {
    v18 = *(_QWORD *)a8;
    v17 = 0;
    v16 = a1;
    v20 = 0;
  }
  sub_1E5DD115700(
    -(__int64)((-(__int64)(v18 ^ v20 ^ qword_1E5DD3E8AB8)
              | (unsigned __int64)-(__int64)((v18 ^ v20 ^ qword_1E5DD3E8AB8) >> 1)) >> 63),
    v16,
    (__int64 *)v10,
    0,
    v17);
}

