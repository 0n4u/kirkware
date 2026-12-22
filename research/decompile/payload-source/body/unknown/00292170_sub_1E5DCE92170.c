// RVA 0x292170  size 409 B  kind function
// class -
// symbol sub_1E5DCE92170  category unknown
// body is Hex-Rays output, unmodified: 00292170.c
// RVA 0x292170  EA 0x1E5DCE92170  size 409
// name sub_1E5DCE92170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE92170(float *a1)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  float v4; // xmm8_4
  float v5; // xmm9_4
  float v6; // xmm10_4
  float v7; // xmm11_4
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r9
  float *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  float *v14; // rcx

  v1 = qword_1E5DD3EA8C8;
  v3 = dword_1E5DD3EA8E8;
  v4 = -3.4028235e38;
  v5 = -3.4028235e38;
  v6 = 3.4028235e38;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = 3.4028235e38;
  v8 = *(_QWORD *)(*(_QWORD *)(v1 + 16456) + 664LL);
  v9 = *(int *)(v8 + 32);
  if ( v3 < v9 )
  {
    v10 = *(_QWORD *)(v8 + 40);
    if ( v9 - v3 < 4 )
      goto LABEL_6;
    v11 = (float *)(v10 + 4 * (v3 + 4 * v3 + 11));
    v12 = ((unsigned __int64)(v9 - v3 - 4) >> 2) + 1;
    v3 += 4 * v12;
    do
    {
      v7 = fminf(fminf(fminf(fminf(v7, *(v11 - 10)), *(v11 - 5)), *v11), v11[5]);
      v6 = fminf(fminf(fminf(fminf(v6, *(v11 - 11)), *(v11 - 6)), *(v11 - 1)), v11[4]);
      v5 = fmaxf(fmaxf(fmaxf(fmaxf(v5, *(v11 - 10)), *(v11 - 5)), *v11), v11[5]);
      v4 = fmaxf(fmaxf(fmaxf(fmaxf(v4, *(v11 - 11)), *(v11 - 6)), *(v11 - 1)), v11[4]);
      v11 += 20;
      --v12;
    }
    while ( v12 );
    if ( v3 < v9 )
    {
LABEL_6:
      v13 = v9 - v3;
      v14 = (float *)(v10 + 20 * v3);
      do
      {
        v7 = fminf(v7, v14[1]);
        v6 = fminf(v6, *v14);
        v5 = fmaxf(v5, v14[1]);
        v4 = fmaxf(v4, *v14);
        v14 += 5;
        --v13;
      }
      while ( v13 );
    }
  }
  *a1 = (float)(v4 + v6) * 0.5;
  a1[1] = (float)(v5 + v7) * 0.5;
  return a1;
}

