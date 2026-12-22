// RVA 0x2077f0  size 183 B  kind function
// class -
// symbol sub_1E5DCE077F0  category unknown
// body is Hex-Rays output, unmodified: 002077f0.c
// RVA 0x2077F0  EA 0x1E5DCE077F0  size 183
// name sub_1E5DCE077F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE077F0()
{
  int result; // eax
  __int64 v1; // r9
  __int64 v2; // r8
  _DWORD *v3; // rax
  int v4; // xmm1_4
  int v5; // xmm2_4
  int v6; // xmm3_4
  int v7; // xmm4_4
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx

  result = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = *(_QWORD *)(v1 + 424);
  if ( *(_DWORD *)(v2 + 16) != 1 )
  {
    *(_OWORD *)(v2 + 60) = *(_OWORD *)(v1 + 568);
    v3 = *(_DWORD **)(v1 + 664);
    v4 = *(_DWORD *)(v2 + 44);
    v5 = *(_DWORD *)(v2 + 48);
    v6 = *(_DWORD *)(v2 + 52);
    v7 = *(_DWORD *)(v2 + 56);
    *(_OWORD *)(v1 + 568) = *(_OWORD *)(v2 + 44);
    v3[34] = v4;
    v3[35] = v5;
    v3[36] = v6;
    v3[37] = v7;
    v8 = *(_QWORD *)(v1 + 664);
    v9 = *(_QWORD *)(v8 + 96);
    v10 = 2LL * *(int *)(v8 + 88);
    *(_DWORD *)(v9 + 8 * v10 - 16) = v4;
    *(_DWORD *)(v9 + 8 * v10 - 12) = v5;
    *(_DWORD *)(v9 + 8 * v10 - 8) = v6;
    *(_DWORD *)(v9 + 8 * v10 - 4) = v7;
    return sub_1E5DCDFC560((int *)(v2 + 112), *(int **)(v1 + 664), 0);
  }
  return result;
}

