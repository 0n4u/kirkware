// RVA 0x2076c0  size 290 B  kind function
// class -
// symbol sub_1E5DCE076C0  category unknown
// body is Hex-Rays output, unmodified: 002076c0.c
// RVA 0x2076C0  EA 0x1E5DCE076C0  size 290
// name sub_1E5DCE076C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE076C0(int a1, float a2)
{
  __int64 i; // rbx
  __int64 v5; // r8
  int v6; // r11d
  char v7; // di
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rax
  float v12; // xmm0_4
  float v13; // xmm3_4
  __int64 result; // rax

  for ( i = qword_1E5DD3EA8C8; ; a2 = a2 + fmaxf(*(float *)(i + 14688), v13) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(i + 16456) + 424LL);
    if ( a1 < 0 )
      a1 = *(_DWORD *)(v5 + 12);
    v6 = *(_DWORD *)(v5 + 4);
    if ( (v6 & 4) != 0 || a1 >= *(_DWORD *)(v5 + 16) - 1 )
    {
      v7 = 0;
      v13 = 0.0;
    }
    else
    {
      v7 = 1;
      v8 = a1;
      if ( a1 < 0 )
        v8 = *(_DWORD *)(v5 + 12);
      v9 = *(_QWORD *)(v5 + 104);
      v10 = 28 * (v8 + 1LL);
      v11 = 28LL * v8;
      v12 = *(_BYTE *)(v5 + 9)
          ? *(float *)(v10 + v9 + 4) - *(float *)(v11 + v9 + 4)
          : *(float *)(v10 + v9) - *(float *)(v11 + v9);
      v13 = (float)(*(float *)(v5 + 24) - *(float *)(v5 + 20)) * v12;
    }
    if ( (v6 & 8) == 0 )
      a2 = fminf(a2, *(float *)(v5 + 24) - (float)((float)(*(_DWORD *)(v5 + 16) - a1) * *(float *)(i + 14688)));
    result = *(_QWORD *)(v5 + 104);
    *(float *)(28LL * a1 + result) = (float)(a2 - *(float *)(v5 + 20))
                                   / (float)(*(float *)(v5 + 24) - *(float *)(v5 + 20));
    if ( !v7 )
      break;
    ++a1;
  }
  return result;
}

