// RVA 0x1f9fb0  size 423 B  kind function
// class -
// symbol sub_1E5DCDF9FB0  category unknown
// body is Hex-Rays output, unmodified: 001f9fb0.c
// RVA 0x1F9FB0  EA 0x1E5DCDF9FB0  size 423
// name sub_1E5DCDF9FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF9FB0(__int64 a1, int *a2, int *a3, int a4, float a5, __int16 a6)
{
  __int16 v10; // dx
  int *v11; // rax
  int v12; // xmm1_4
  int v13; // xmm2_4
  int v14; // xmm3_4
  int v15; // xmm6_4
  int v16; // xmm5_4
  int v17; // xmm4_4
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax

  if ( (a4 & 0xFF000000) != 0 )
  {
    if ( a5 < 0.5 || (a6 & 0x1F0) == 0x100 )
    {
      sub_1E5DCDF7890((int *)a1, 6, 4);
      v10 = *(_WORD *)(a1 + 52);
      v11 = *(int **)(a1 + 56);
      v12 = *a3;
      v13 = a2[1];
      v14 = *a2;
      v15 = v11[1];
      v16 = *v11;
      v17 = a3[1];
      **(_WORD **)(a1 + 80) = v10;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v10 + 1;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v10 + 2;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v10;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v10 + 2;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v10 + 3;
      **(_QWORD **)(a1 + 72) = *(_QWORD *)a2;
      v18 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v18 + 8) = v16;
      *(_DWORD *)(v18 + 12) = v15;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
      v19 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v19 + 20) = v12;
      *(_DWORD *)(v19 + 24) = v13;
      v20 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v20 + 28) = v16;
      *(_DWORD *)(v20 + 32) = v15;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = a4;
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 40LL) = *(_QWORD *)a3;
      v21 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v21 + 48) = v16;
      *(_DWORD *)(v21 + 52) = v15;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = a4;
      v22 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v22 + 60) = v14;
      *(_DWORD *)(v22 + 64) = v17;
      v23 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v23 + 68) = v16;
      *(_DWORD *)(v23 + 72) = v15;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 76LL) = a4;
      *(_QWORD *)(a1 + 72) += 80LL;
      *(_DWORD *)(a1 + 52) += 4;
      *(_QWORD *)(a1 + 80) += 12LL;
    }
    else
    {
      sub_1E5DCDF9A50(a1, (__int64)a2, (__int64)a3, a5, a6);
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a4);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
}

