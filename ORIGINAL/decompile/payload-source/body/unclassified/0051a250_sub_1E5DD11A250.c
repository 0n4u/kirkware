// RVA 0x51a250  size 720 B  kind function
// class -
// symbol sub_1E5DD11A250  category unclassified
// body is Hex-Rays output, unmodified: 0051a250.c
// RVA 0x51A250  EA 0x1E5DD11A250  size 720
// name sub_1E5DD11A250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A250(
        unsigned __int8 *a1,
        unsigned __int64 a2,
        void *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // r13
  unsigned __int64 v7; // rbp
  __int64 v9; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // r10
  unsigned __int64 v13; // rcx
  __int64 v14; // r11
  unsigned __int64 i; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r11
  __int64 v21; // r15
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rbx
  unsigned int v26; // r14d
  unsigned __int8 *v27; // rdi
  unsigned __int64 v28; // r15

  v5 = a2 - 11;
  v7 = a4;
  v9 = 0;
  if ( a4 > a2 - 11 )
    v7 = a2 - 11;
  v11 = *a1 ^ (unsigned __int64)qword_1E5DD3E8AB8;
  v12 = qword_1E5DD3E8AB8;
  v13 = a1[1] ^ (unsigned __int64)qword_1E5DD3E8AB8 ^ 2;
  v14 = -(__int64)((-(__int64)v11 | (unsigned __int64)-(__int64)(v11 >> 1)) >> 63)
      | -(__int64)((-(__int64)v13 | (unsigned __int64)-(__int64)(v13 >> 1)) >> 63);
  for ( i = 2; i < a2; v9 += (v12 & 1) == 0 )
  {
    v16 = a1[i++];
    v12 |= ((-(v16 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v16 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63)
         - 1;
  }
  v17 = qword_1E5DD3E8AB8 ^ ((v9 ^ qword_1E5DD3E8AB8 ^ qword_1E5DD3E8AB8 ^ 8uLL) >> 63);
  v18 = -(__int64)((-(__int64)v17 | (unsigned __int64)-(__int64)(v17 >> 1)) >> 63);
  v19 = (((qword_1E5DD3E8AB8 ^ 8) & v18
        | ~(v18 ^ qword_1E5DD3E8AB8) & ((v9 ^ qword_1E5DD3E8AB8) - (qword_1E5DD3E8AB8 ^ 8uLL))) >> 63)
      ^ qword_1E5DD3E8AB8;
  v20 = ~v12 | -(__int64)((-(__int64)v19 | (unsigned __int64)-(__int64)(v19 >> 1)) >> 63) | v14;
  v21 = (unsigned int)v20 & (unsigned int)v7
      | ~((unsigned int)v20 ^ (unsigned int)qword_1E5DD3E8AB8) & ((_DWORD)a2 - (_DWORD)v9 - 3);
  v22 = qword_1E5DD3E8AB8 ^ ((v7 ^ qword_1E5DD3E8AB8 ^ v21 ^ qword_1E5DD3E8AB8) >> 63);
  v23 = -(__int64)((-(__int64)v22 | (unsigned __int64)-(__int64)(v22 >> 1)) >> 63);
  v24 = ((v21 ^ qword_1E5DD3E8AB8) & v23
       | ~(v23 ^ qword_1E5DD3E8AB8) & ((v7 ^ qword_1E5DD3E8AB8) - (v21 ^ qword_1E5DD3E8AB8))) >> 63;
  v25 = -(__int64)((-(__int64)(v24 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v24 ^ qword_1E5DD3E8AB8) >> 1)) >> 63);
  v26 = -(v20 & 0x4100 | (unsigned __int16)v25 & (unsigned __int16)~(v20 ^ qword_1E5DD3E8AB8) & 0x4400);
  sub_1E5DD115AB0(
    v20 | -((-(__int64)(v24 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v24 ^ qword_1E5DD3E8AB8) >> 1)) >> 63),
    a1 + 11,
    v5);
  v27 = &a1[-v7];
  v28 = (unsigned int)v7 & (unsigned int)v25
      | (unsigned __int64)(~((unsigned int)v25 ^ (unsigned int)qword_1E5DD3E8AB8) & (unsigned int)v21);
  sub_1E5DD115990((char *)&v27[a2], v7, v7 - v28);
  if ( a4 )
    memmove(a3, &v27[a2], v7);
  *a5 = v28;
  return v26;
}

