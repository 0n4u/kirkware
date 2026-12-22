// RVA 0x463f60  size 233 B  kind function
// class -
// symbol sub_1E5DD063F60  category unclassified
// body is Hex-Rays output, unmodified: 00463f60.c
// RVA 0x463F60  EA 0x1E5DD063F60  size 233
// name sub_1E5DD063F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD063F60(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v4; // ecx
  int v6; // ebp
  _DWORD *v7; // rdx
  int v8; // ecx
  int v9; // ebp
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  int v13; // r11d
  int v14; // r10d
  int v15; // r9d
  int v16; // eax

  v2 = *(_DWORD *)(a2 + 72);
  v4 = *(_DWORD *)(a2 + 76);
  v6 = *(_DWORD *)(a2 + 44);
  v7 = (_DWORD *)(a2 + 40);
  v8 = *(_DWORD *)(a2 + 36) + v4;
  v9 = *(_DWORD *)(a2 + 4) + v6;
  v10 = *(_DWORD *)(a2 + 8) + v7[2];
  v11 = *(_DWORD *)(a2 + 12) + v7[3];
  v12 = *(_DWORD *)(a2 + 16) + v7[4];
  v13 = *(_DWORD *)(a2 + 20) + v7[5];
  v14 = *(_DWORD *)(a2 + 24) + v7[6];
  v15 = *(_DWORD *)(a2 + 28) + v7[7];
  v16 = *(_DWORD *)a2 + *v7;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32) + v2;
  *(_DWORD *)(a1 + 36) = v8;
  *(_DWORD *)a1 = v16;
  *(_DWORD *)(a1 + 4) = v9;
  *(_DWORD *)(a1 + 8) = v10;
  *(_DWORD *)(a1 + 12) = v11;
  *(_DWORD *)(a1 + 16) = v12;
  *(_DWORD *)(a1 + 20) = v13;
  *(_DWORD *)(a1 + 24) = v14;
  *(_DWORD *)(a1 + 28) = v15;
  sub_1E5DD0626E0((_DWORD *)(a1 + 40), v7, (_DWORD *)a2);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  return sub_1E5DD060F70((_DWORD *)(a1 + 120), (int *)(a2 + 120), dword_1E5DD1C1808);
}

