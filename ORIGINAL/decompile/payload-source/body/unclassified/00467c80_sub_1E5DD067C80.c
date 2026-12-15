// RVA 0x467c80  size 718 B  kind function
// class -
// symbol sub_1E5DD067C80  category unclassified
// body is Hex-Rays output, unmodified: 00467c80.c
// RVA 0x467C80  EA 0x1E5DD067C80  size 718
// name sub_1E5DD067C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD067C80(unsigned int *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // r11d
  unsigned int v5; // ebx
  int v6; // r15d
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // edx
  unsigned int v13; // ebp
  unsigned int v14; // r13d
  _DWORD *v15; // r12
  unsigned int v16; // ecx
  unsigned __int64 v17; // r14
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 v22; // rsi
  int v23; // edi
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // [rsp+8h] [rbp-80h]
  __int64 v29; // [rsp+10h] [rbp-78h]
  __int64 v30; // [rsp+18h] [rbp-70h]
  __int64 v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+28h] [rbp-60h]
  __int64 v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h]
  __int64 v35; // [rsp+40h] [rbp-48h]
  unsigned int *v36; // [rsp+90h] [rbp+8h]
  unsigned int v37; // [rsp+A8h] [rbp+20h]

  v36 = a1;
  v3 = a1[8];
  v5 = a1[9];
  v6 = 0x1000000;
  if ( *((_BYTE *)a1 + 80) )
    v6 = 0;
  result = a1[1];
  v9 = a1[2];
  v10 = a1[3];
  v11 = a1[4];
  v12 = a1[5];
  v13 = a1[6];
  v14 = a1[7];
  v37 = a1[9];
  if ( a3 >= 0x10 )
  {
    v32 = *a1;
    v31 = (unsigned int)(5 * v11);
    v29 = (unsigned int)(5 * v9);
    v15 = (_DWORD *)(a2 + 6);
    v34 = (unsigned int)(5 * result);
    v16 = a1[8];
    v30 = (unsigned int)(5 * v10);
    v33 = v10;
    v28 = result;
    v35 = v11;
    v17 = a3 >> 4;
    do
    {
      v18 = v12 + (*(_DWORD *)((char *)v15 - 6) & 0x3FFFFFFu);
      v19 = v16 + (*(_DWORD *)((char *)v15 + 3) >> 6);
      v20 = v37 + (v6 | (*(_DWORD *)((char *)v15 + 6) >> 8));
      v21 = v14 + ((*v15 >> 4) & 0x3FFFFFF);
      v22 = v13 + ((*(_DWORD *)((char *)v15 - 3) >> 2) & 0x3FFFFFF);
      v23 = v31 * (v13 + ((*(_DWORD *)((char *)v15 - 3) >> 2) & 0x3FFFFFF))
          + v19 * v29
          + v20 * v34
          + v18 * v32
          + v30 * (v14 + ((*v15 >> 4) & 0x3FFFFFF));
      v24 = v32 * (unsigned int)v22
          + v19 * v30
          + v20 * v29
          + v18 * v28
          + v31 * v21
          + (unsigned int)((unsigned __int64)(v31 * v22 + v19 * v29 + v20 * v34 + v18 * v32 + v30 * v21) >> 26);
      v25 = v28 * (unsigned int)v22 + v19 * v31 + v20 * v30 + v18 * v9 + v32 * v21 + (unsigned int)(v24 >> 26);
      v14 = (v28 * v22 + v19 * v31 + v20 * v30 + v18 * v9 + v32 * (v14 + ((*v15 >> 4) & 0x3FFFFFF)) + (v24 >> 26))
          & 0x3FFFFFF;
      v15 += 4;
      v16 = (v9 * v22 + v20 * v31 + v19 * v32 + v18 * v33 + v28 * v21 + (v25 >> 26)) & 0x3FFFFFF;
      v26 = v33 * v22
          + v19 * v28
          + v20 * v32
          + v18 * v35
          + v9 * v21
          + (unsigned int)((v9 * (unsigned int)v22
                          + v20 * v31
                          + v19 * v32
                          + v18 * v33
                          + v28 * v21
                          + (unsigned __int64)(unsigned int)(v25 >> 26)) >> 26);
      v5 = v26 & 0x3FFFFFF;
      v37 = v26 & 0x3FFFFFF;
      v27 = (v23 & 0x3FFFFFF) + 5 * (v26 >> 26);
      v12 = v27 & 0x3FFFFFF;
      result = v27 >> 26;
      v13 = result + (v24 & 0x3FFFFFF);
      --v17;
    }
    while ( v17 );
    v3 = v16;
    a1 = v36;
  }
  a1[9] = v5;
  a1[5] = v12;
  a1[6] = v13;
  a1[7] = v14;
  a1[8] = v3;
  return result;
}

