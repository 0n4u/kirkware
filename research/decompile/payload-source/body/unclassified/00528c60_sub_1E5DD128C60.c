// RVA 0x528c60  size 566 B  kind function
// class -
// symbol sub_1E5DD128C60  category unclassified
// body is Hex-Rays output, unmodified: 00528c60.c
// RVA 0x528C60  EA 0x1E5DD128C60  size 566
// name sub_1E5DD128C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD128C60(
        const void *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        _QWORD *a7,
        __int64 *a8)
{
  size_t v8; // r14
  __int64 v13; // r13
  unsigned __int64 v14; // rdi
  size_t v15; // rdx
  __int64 *v16; // rbx
  __int64 v17; // r15
  unsigned __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r15
  char *v22; // r11
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  unsigned __int64 v25; // rbp
  __int64 v26; // r8
  unsigned __int64 v27; // r8
  _QWORD *v28; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v30; // [rsp+C0h] [rbp+38h]

  v8 = a3;
  memset(a7, 0, 8 * a3);
  *a7 = 1;
  sub_1E5DD129C60((_DWORD)a7, (_DWORD)a7, a5, a3, a2, a3, a4, (__int64)a8);
  v13 = (__int64)&a7[v8];
  v28 = &a7[v8];
  memmove(&a7[v8], a1, v8 * 8);
  if ( a6 > 2 )
  {
    v14 = a6 - 2;
    v15 = 16 * a3 + 8;
    v30 = a6 - 2;
    do
    {
      v16 = a8;
      v17 = v13;
      v13 += v8 * 8;
      memset(a8, 0, v15);
      v18 = 0;
      if ( a3 )
      {
        do
        {
          v19 = *(_QWORD *)(v17 + 8 * v18);
          v20 = a4 * (*v16 + *v28 * v19);
          sub_1E5DD1297C0((_DWORD)v16, a3 + 2, (_DWORD)v28, a3, v19);
          sub_1E5DD1297C0((_DWORD)v16++, a3 + 2, a2, a3, v20);
          ++v18;
        }
        while ( v18 < a3 );
        v8 = a3;
        v21 = v16[a3];
        v22 = (char *)v16 - a2;
        v23 = 0;
        v24 = a2;
        v25 = a3;
        do
        {
          v26 = *(_QWORD *)&v22[v24];
          v24 += 8;
          v27 = v26 - v23;
          v23 = (*(_QWORD *)&v22[v24 - 8] < v23) + (unsigned __int64)(v27 < *(_QWORD *)(v24 - 8));
          *(_QWORD *)(v13 - a2 + v24 - 8) = v27 - *(_QWORD *)(v24 - 8);
          --v25;
        }
        while ( v25 );
        v14 = v30;
      }
      else
      {
        v21 = a8[v8];
        v23 = 0;
      }
      sub_1E5DD115700(
        -(__int64)((-(__int64)(v21 ^ v23 ^ qword_1E5DD3E8AB8)
                  | (unsigned __int64)-(__int64)((v21 ^ v23 ^ qword_1E5DD3E8AB8) >> 1)) >> 63),
        v13,
        v16,
        0,
        v8 * 8);
      v15 = 16 * a3 + 8;
      v30 = --v14;
    }
    while ( v14 );
  }
}

