// RVA 0x1f79b0  size 334 B  kind function
// class -
// symbol sub_1E5DCDF79B0  category unknown
// body is Hex-Rays output, unmodified: 001f79b0.c
// RVA 0x1F79B0  EA 0x1E5DCDF79B0  size 334
// name sub_1E5DCDF79B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF79B0(__int64 a1, int *a2, int *a3, int *a4, int *a5, int a6)
{
  int v6; // xmm3_4
  int v8; // xmm4_4
  int v9; // xmm5_4
  int v10; // xmm6_4
  __int16 v11; // r9
  int v12; // xmm2_4
  int v13; // xmm7_4
  int v14; // xmm8_4
  int v15; // xmm9_4
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 result; // rax

  v6 = a4[1];
  v8 = *a3;
  v9 = a2[1];
  v10 = *a4;
  v11 = *(_WORD *)(a1 + 52);
  v12 = *a5;
  v13 = a5[1];
  v14 = *a2;
  v15 = a3[1];
  **(_WORD **)(a1 + 80) = v11;
  *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v11 + 1;
  *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v11 + 2;
  *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v11;
  *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v11 + 2;
  *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v11 + 3;
  **(_QWORD **)(a1 + 72) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_QWORD *)a4;
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a6;
  v16 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v16 + 20) = v8;
  *(_DWORD *)(v16 + 24) = v9;
  v17 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v17 + 28) = v12;
  *(_DWORD *)(v17 + 32) = v6;
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = a6;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 40LL) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 48LL) = *(_QWORD *)a5;
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = a6;
  v18 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v18 + 60) = v14;
  *(_DWORD *)(v18 + 64) = v15;
  v19 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v19 + 68) = v10;
  *(_DWORD *)(v19 + 72) = v13;
  result = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(result + 76) = a6;
  *(_QWORD *)(a1 + 72) += 80LL;
  *(_DWORD *)(a1 + 52) += 4;
  *(_QWORD *)(a1 + 80) += 12LL;
  return result;
}

