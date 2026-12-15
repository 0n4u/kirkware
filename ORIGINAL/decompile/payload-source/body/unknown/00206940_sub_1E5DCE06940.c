// RVA 0x206940  size 195 B  kind function
// class -
// symbol sub_1E5DCE06940  category unknown
// body is Hex-Rays output, unmodified: 00206940.c
// RVA 0x206940  EA 0x1E5DCE06940  size 195
// name sub_1E5DCE06940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE06940()
{
  __int64 v0; // rcx
  __int64 v1; // r9
  _DWORD *v2; // rax
  int v3; // xmm1_4
  int v4; // xmm2_4
  int v5; // xmm3_4
  int v6; // xmm4_4
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19944);
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(_OWORD *)(v0 + 368) = *(_OWORD *)(v1 + 568);
  v2 = *(_DWORD **)(v1 + 664);
  v3 = *(_DWORD *)(v0 + 336);
  v4 = *(_DWORD *)(v0 + 340);
  v5 = *(_DWORD *)(v0 + 344);
  v6 = *(_DWORD *)(v0 + 348);
  *(_OWORD *)(v1 + 568) = *(_OWORD *)(v0 + 336);
  v2[34] = v3;
  v2[35] = v4;
  v2[36] = v5;
  v2[37] = v6;
  v7 = *(_QWORD *)(v1 + 664);
  v8 = *(_QWORD *)(v7 + 96);
  v9 = 2LL * *(int *)(v7 + 88);
  *(_DWORD *)(v8 + 8 * v9 - 16) = v3;
  *(_DWORD *)(v8 + 8 * v9 - 12) = v4;
  *(_DWORD *)(v8 + 8 * v9 - 8) = v5;
  *(_DWORD *)(v8 + 8 * v9 - 4) = v6;
  return sub_1E5DCDFC560(*(int **)(v0 + 416), *(int **)(v1 + 664), *(unsigned __int16 *)(v0 + 562));
}

