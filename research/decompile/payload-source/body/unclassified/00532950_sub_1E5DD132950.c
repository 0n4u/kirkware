// RVA 0x532950  size 633 B  kind function
// class -
// symbol sub_1E5DD132950  category unclassified
// body is Hex-Rays output, unmodified: 00532950.c
// RVA 0x532950  EA 0x1E5DD132950  size 633
// name sub_1E5DD132950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132950(unsigned int *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r12
  int v9; // r14d
  __int64 result; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r8
  __int64 v16; // r10
  unsigned __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned int v22; // ebp
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // r8
  __int64 v25; // [rsp+0h] [rbp-68h]
  __int64 v26; // [rsp+8h] [rbp-60h]
  __int64 v27; // [rsp+10h] [rbp-58h]
  __int64 v28; // [rsp+18h] [rbp-50h]
  __int64 v29; // [rsp+70h] [rbp+8h]
  __int64 v30; // [rsp+78h] [rbp+10h]

  v4 = a2;
  LODWORD(v5) = a1[8];
  LODWORD(v6) = a1[9];
  LODWORD(v7) = a1[10];
  LODWORD(v8) = a1[11];
  v9 = a1[12];
  result = a1[1] + (a1[1] >> 2);
  if ( a2 )
  {
    v28 = a1[3] + (a1[3] >> 2);
    v11 = (unsigned int)result;
    result = a3 + 8;
    v25 = a3 + 8;
    v27 = a1[2] + (a1[2] >> 2);
    v26 = v11;
    v29 = a1[1];
    v30 = a1[2];
    do
    {
      v12 = (unsigned int)v5 + (unsigned __int64)*(unsigned int *)(result - 8);
      v13 = (unsigned int)v12;
      v14 = HIDWORD(v12) + *(unsigned int *)(result - 4) + (unsigned __int64)(unsigned int)v6;
      v15 = HIDWORD(v14) + *(unsigned int *)result + (unsigned __int64)(unsigned int)v7;
      v16 = (unsigned int)v14;
      v17 = (unsigned int)v8 + *(unsigned int *)(result + 4) + HIDWORD(v15);
      v18 = (unsigned int)v15;
      v19 = (unsigned int)v17;
      v20 = (unsigned int)v17 * v26;
      v21 = (unsigned int)(a4 + HIDWORD(v17) + v9);
      v22 = v16 * v28 + v15 * v27 + v20 + v12 * *a1;
      v23 = ((((v16 * v28 + v18 * v27 + v20 + v13 * (unsigned __int64)*a1) >> 32)
            + v28 * (unsigned int)v18
            + v16 * *a1
            + v27 * (unsigned int)v19
            + v26 * (unsigned int)v21
            + v13 * v29) >> 32)
          + v28 * (unsigned int)v19
          + v18 * *a1
          + v27 * (unsigned int)v21
          + v16 * v29
          + (unsigned int)v12 * v30;
      v24 = HIDWORD(v23) + v28 * v21 + v19 * *a1 + (unsigned int)v15 * v29 + v16 * v30 + v13 * a1[3];
      v5 = v22
         + ((HIDWORD(v24) + *a1 * (_DWORD)v21) & 0xFFFFFFFC)
         + ((unsigned __int64)(HIDWORD(v24) + *a1 * (unsigned int)v21) >> 2);
      v6 = (unsigned int)(((v16 * v28 + v18 * v27 + v20 + v13 * (unsigned __int64)*a1) >> 32)
                        + v28 * v18
                        + v16 * *a1
                        + v27 * v19
                        + v26 * v21
                        + v13 * v29)
         + HIDWORD(v5);
      v7 = (unsigned int)v23 + HIDWORD(v6);
      v8 = (unsigned int)v24 + HIDWORD(v7);
      result = v25 + 16;
      v9 = ((BYTE4(v24) + *(_BYTE *)a1 * (_BYTE)v21) & 3) + HIDWORD(v8);
      v25 += 16;
      --v4;
    }
    while ( v4 );
  }
  a1[8] = v5;
  a1[9] = v6;
  a1[10] = v7;
  a1[11] = v8;
  a1[12] = v9;
  return result;
}

