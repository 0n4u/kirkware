// RVA 0x212c70  size 218 B  kind function
// class -
// symbol sub_1E5DCE12C70  category unknown
// body is Hex-Rays output, unmodified: 00212c70.c
// RVA 0x212C70  EA 0x1E5DCE12C70  size 218
// name sub_1E5DCE12C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE12C70(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  unsigned __int64 v8; // r11
  __int64 v9; // r9
  float v10; // xmm6_4
  __int64 v11; // r8
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  float v14; // xmm0_4
  float v15; // xmm0_4

  v4 = *(_QWORD *)(a2 + 32);
  v5 = 0.0;
  v6 = 0.0;
  v7 = 0.0;
  v8 = v4 + 2LL * *(int *)(a2 + 12);
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 15736LL);
  v10 = *(float *)(*(_QWORD *)a2 + 15744LL);
  v11 = 2LL * a3;
  v12 = (unsigned __int16 *)(v11 + v4);
  if ( v11 + v4 < v8 )
  {
    while ( 1 )
    {
      v13 = *v12++;
      if ( (_DWORD)v13 == 10 )
        break;
      if ( (_DWORD)v13 != 13 )
      {
        if ( (int)v13 >= *(_DWORD *)v9 )
          v14 = *(float *)(v9 + 16);
        else
          v14 = *(float *)(*(_QWORD *)(v9 + 8) + 4 * v13);
        v7 = v7 + (float)(v14 * (float)(v10 / *(float *)(v9 + 20)));
      }
      if ( (unsigned __int64)v12 >= v8 )
        goto LABEL_11;
    }
    v5 = fmaxf(0.0, v7);
    v7 = 0.0;
    v6 = v10 + 0.0;
  }
LABEL_11:
  v15 = fmaxf(v7, v5);
  if ( v7 > 0.0 || v6 == 0.0 )
    v6 = v6 + v10;
  *(float *)(a1 + 4) = v15;
  *(float *)(a1 + 8) = v6;
  *(_DWORD *)(a1 + 20) = ((__int64)&v12[v11 / 0xFFFFFFFFFFFFFFFEuLL] - v4) >> 1;
  *(float *)(a1 + 16) = v6;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 12) = 0;
  return 0;
}

