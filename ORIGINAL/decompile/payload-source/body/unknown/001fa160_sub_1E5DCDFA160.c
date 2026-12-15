// RVA 0x1fa160  size 462 B  kind function
// class -
// symbol sub_1E5DCDFA160  category unknown
// body is Hex-Rays output, unmodified: 001fa160.c
// RVA 0x1FA160  EA 0x1E5DCDFA160  size 462
// name sub_1E5DCDFA160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFA160(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4, int a5, int a6, int a7)
{
  __int64 result; // rax
  int *v12; // rax
  int v13; // xmm6_4
  int v14; // xmm7_4
  __int64 v15; // rax
  int v16; // xmm0_4
  _DWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // xmm0_4
  _DWORD *v21; // rcx
  __int64 v22; // rax

  result = a7 | a6 | a5 | a4;
  if ( (result & 0xFF000000) != 0 )
  {
    v12 = *(int **)(a1 + 56);
    v13 = *v12;
    v14 = v12[1];
    sub_1E5DCDF7890((int *)a1, 6, 4);
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 1;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 2;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 2;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 3;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_QWORD **)(a1 + 72) = *(_QWORD *)a2;
    v15 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v15 + 8) = v13;
    *(_DWORD *)(v15 + 12) = v14;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    v16 = *(_DWORD *)(a2 + 4);
    v17 = *(_DWORD **)(a1 + 72);
    *v17 = *a3;
    v17[1] = v16;
    v18 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v18 + 8) = v13;
    *(_DWORD *)(v18 + 12) = v14;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a5;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    **(_QWORD **)(a1 + 72) = *(_QWORD *)a3;
    v19 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v19 + 8) = v13;
    *(_DWORD *)(v19 + 12) = v14;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a6;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    v20 = a3[1];
    v21 = *(_DWORD **)(a1 + 72);
    *v21 = *(_DWORD *)a2;
    v21[1] = v20;
    v22 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v22 + 8) = v13;
    *(_DWORD *)(v22 + 12) = v14;
    result = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(result + 16) = a7;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
  }
  return result;
}

