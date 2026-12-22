// RVA 0x206a10  size 190 B  kind function
// class -
// symbol sub_1E5DCE06A10  category unknown
// body is Hex-Rays output, unmodified: 00206a10.c
// RVA 0x206A10  EA 0x1E5DCE06A10  size 190
// name sub_1E5DCE06A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE06A10()
{
  __int64 v0; // rcx
  __int64 v1; // r11
  __int64 v2; // rax
  __int64 v3; // r9
  int v4; // xmm1_4
  int v5; // xmm2_4
  int v6; // xmm3_4
  int v7; // xmm4_4
  __int64 v8; // r10
  _DWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19944);
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = *(int *)(v0 + 116);
  v3 = *(_QWORD *)(v0 + 24);
  v4 = *(_DWORD *)(v0 + 368);
  v5 = *(_DWORD *)(v0 + 372);
  v6 = *(_DWORD *)(v0 + 376);
  v7 = *(_DWORD *)(v0 + 380);
  *(_OWORD *)(v1 + 568) = *(_OWORD *)(v0 + 368);
  v8 = 112 * v2;
  v9 = *(_DWORD **)(v1 + 664);
  v9[34] = v4;
  v9[35] = v5;
  v9[36] = v6;
  v9[37] = v7;
  v10 = *(_QWORD *)(v1 + 664);
  v11 = *(_QWORD *)(v10 + 96);
  v12 = 2LL * *(int *)(v10 + 88);
  *(_DWORD *)(v11 + 8 * v12 - 16) = v4;
  *(_DWORD *)(v11 + 8 * v12 - 12) = v5;
  *(_DWORD *)(v11 + 8 * v12 - 8) = v6;
  *(_DWORD *)(v11 + 8 * v12 - 4) = v7;
  return sub_1E5DCDFC560(*(int **)(v0 + 416), *(int **)(v1 + 664), *(unsigned __int16 *)(v8 + v3 + 92));
}

