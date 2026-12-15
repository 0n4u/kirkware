// RVA 0x227b60  size 1118 B  kind function
// class -
// symbol sub_1E5DCE27B60  category unclassified
// body is Hex-Rays output, unmodified: 00227b60.c
// RVA 0x227B60  EA 0x1E5DCE27B60  size 1118
// name sub_1E5DCE27B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE27B60(__int64 a1)
{
  __int64 v1; // r8
  int **v2; // r11
  __int64 v3; // rax
  float v5; // xmm0_4
  float *v6; // rcx
  __int64 v7; // r9
  float *v8; // r10
  unsigned __int64 v9; // rdx
  float v10; // xmm1_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  int *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rdx
  bool v27; // cc
  _QWORD *v28; // rcx
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  _QWORD *result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (int **)(a1 + 40);
  v3 = *(int *)(a1 + 60);
  v5 = *(float *)(a1 + 72);
  v6 = (float *)(a1 + 72);
  v7 = *(_QWORD *)(v1 + 40);
  v8 = (float *)(v7 + 20 * v3);
  v9 = v7 + 20 * (*(unsigned int *)(v1 + 52) + (unsigned __int64)*(unsigned int *)(v1 + 160));
  if ( v5 == 1.0 )
  {
    if ( (unsigned __int64)v8 < v9 )
    {
      if ( v9 - (unsigned __int64)v8 + 19 >= 0x50 )
      {
        do
        {
          v10 = v8[1];
          *v8 = *v8 + *(float *)(a1 + 96);
          v8[1] = v10 + *(float *)(a1 + 100);
          v11 = v8[6];
          v8[5] = *(float *)(a1 + 96) + v8[5];
          v8[6] = v11 + *(float *)(a1 + 100);
          v12 = v8[11];
          v8[10] = *(float *)(a1 + 96) + v8[10];
          v8[11] = v12 + *(float *)(a1 + 100);
          v13 = v8[16];
          v8[15] = *(float *)(a1 + 96) + v8[15];
          v8[16] = v13 + *(float *)(a1 + 100);
          v8 += 20;
        }
        while ( (unsigned __int64)v8 < v9 - 60 );
        v2 = (int **)(a1 + 40);
      }
      if ( (unsigned __int64)v8 < v9 )
      {
        do
        {
          *v8 = *v8 + *(float *)(a1 + 96);
          v8[1] = *(float *)(a1 + 100) + v8[1];
          v8 += 5;
        }
        while ( (unsigned __int64)v8 < v9 );
        v2 = (int **)(a1 + 40);
      }
    }
    v14 = *v2;
    v15 = *(int *)(a1 + 52);
    if ( (int)v15 < **v2 )
    {
      v16 = 56 * v15;
      do
      {
        v17 = *((_QWORD *)v14 + 1);
        LODWORD(v15) = v15 + 1;
        v18 = *(float *)(v17 + v16 + 4);
        *(float *)(v17 + v16) = *(float *)(v17 + v16) + *(float *)(a1 + 96);
        v19 = *(float *)(v17 + v16 + 8);
        *(float *)(v17 + v16 + 4) = v18 + *(float *)(a1 + 100);
        v20 = *(float *)(v17 + v16 + 12);
        *(float *)(v17 + v16 + 8) = v19 + *(float *)(a1 + 96);
        *(float *)(v17 + v16 + 12) = v20 + *(float *)(a1 + 100);
        v16 += 56;
        v14 = *v2;
      }
      while ( (int)v15 < **v2 );
    }
  }
  else
  {
    if ( (unsigned __int64)v8 < v9 )
    {
      if ( v9 - (unsigned __int64)v8 + 19 < 0x50 )
        goto LABEL_33;
      do
      {
        *v8 = (float)(*v6 * *v8) + *(float *)(a1 + 96);
        v8[1] = (float)(*v6 * v8[1]) + *(float *)(a1 + 100);
        v8[5] = (float)(*v6 * v8[5]) + *(float *)(a1 + 96);
        v8[6] = (float)(*v6 * v8[6]) + *(float *)(a1 + 100);
        v8[10] = (float)(*v6 * v8[10]) + *(float *)(a1 + 96);
        v8[11] = (float)(*v6 * v8[11]) + *(float *)(a1 + 100);
        v8[15] = (float)(*v6 * v8[15]) + *(float *)(a1 + 96);
        v8[16] = (float)(*v6 * v8[16]) + *(float *)(a1 + 100);
        v8 += 20;
      }
      while ( (unsigned __int64)v8 < v9 - 60 );
      v6 = (float *)(a1 + 72);
      v2 = (int **)(a1 + 40);
      if ( (unsigned __int64)v8 < v9 )
      {
LABEL_33:
        do
        {
          *v8 = (float)(*v6 * *v8) + *(float *)(a1 + 96);
          v8[1] = (float)(*v6 * v8[1]) + *(float *)(a1 + 100);
          v8 += 5;
        }
        while ( (unsigned __int64)v8 < v9 );
        v2 = (int **)(a1 + 40);
        v6 = (float *)(a1 + 72);
      }
    }
    v14 = *v2;
    v21 = *(int *)(a1 + 52);
    if ( (int)v21 < **v2 )
    {
      v22 = 56 * v21;
      do
      {
        v23 = *((_QWORD *)v14 + 1);
        LODWORD(v21) = v21 + 1;
        *(float *)(v23 + v22) = (float)(*v6 * *(float *)(v23 + v22)) + *(float *)(a1 + 96);
        *(float *)(v23 + v22 + 4) = (float)(*v6 * *(float *)(v23 + v22 + 4)) + *(float *)(a1 + 100);
        *(float *)(v23 + v22 + 8) = (float)(*v6 * *(float *)(v23 + v22 + 8)) + *(float *)(a1 + 96);
        *(float *)(v23 + v22 + 12) = (float)(*v6 * *(float *)(v23 + v22 + 12)) + *(float *)(a1 + 100);
        v22 += 56;
        v14 = *v2;
      }
      while ( (int)v21 < **v2 );
    }
  }
  v24 = *(int *)(a1 + 56);
  if ( (int)v24 > 0 )
  {
    v25 = *v14;
    v26 = *(int *)(a1 + 56);
    v27 = (int)v25 < (int)v24;
    if ( (int)v25 > (int)v24 )
    {
      v28 = (_QWORD *)(*((_QWORD *)v14 + 1) + 56 * v24);
      if ( v28[5] == -2 )
      {
LABEL_29:
        memmove(v28, v28 + 7, 56 * (v25 - v26) - 56);
        --*v14;
        goto LABEL_30;
      }
      v27 = (int)v25 < (int)v24;
    }
    if ( !v27 )
    {
      v29 = *((_QWORD *)v14 + 1);
      if ( *(_QWORD *)(56 * v26 + v29 - 16) == -2 )
      {
        v30 = (__int64)((unsigned __int128)((__int64)(56 * v26 - 56) * (__int128)0x4924924924924925LL) >> 64) >> 4;
        v26 = (v30 >> 63) + v30;
        v28 = (_QWORD *)(v29 + 56 * v26);
        goto LABEL_29;
      }
    }
  }
LABEL_30:
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 192LL) = *(_DWORD *)(a1 + 108);
  sub_1E5DCDCC8E0();
  result = (_QWORD *)qword_1E5DD3EA8C8;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 3656) = *(_QWORD *)(a1 + 112);
  result[1794] = *(_QWORD *)(a1 + 120);
  result[1795] = *(_QWORD *)(a1 + 128);
  result[1796] = *(_QWORD *)(a1 + 136);
  result[1797] = *(_QWORD *)(a1 + 144);
  result[1798] = *(_QWORD *)(a1 + 152);
  result[1799] = *(_QWORD *)(a1 + 160);
  return result;
}

