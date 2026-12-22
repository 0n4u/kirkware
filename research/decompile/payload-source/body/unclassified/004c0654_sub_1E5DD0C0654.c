// RVA 0x4c0654  size 228 B  kind function
// class -
// symbol sub_1E5DD0C0654  category unclassified
// body is Hex-Rays output, unmodified: 004c0654.c
// RVA 0x4C0654  EA 0x1E5DD0C0654  size 228
// name sub_1E5DD0C0654
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0654(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v4; // rdx
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  _DWORD *v15; // rdx

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0;
  if ( *(_DWORD *)(a2 + 12) )
  {
    v4 = (_BYTE *)(a3 + *(int *)(a2 + 12));
    *(_QWORD *)(a1 + 8) = v4;
    v5 = *v4 & 0xF;
    v6 = &v4[-byte_1E5DD1F40A0[v5]];
    v7 = *((_DWORD *)v6 - 1) >> byte_1E5DD1F40A0[v5 + 16];
    *(_QWORD *)(a1 + 8) = v6;
    *(_DWORD *)a1 = v7;
    *(_QWORD *)(a1 + 16) = v6;
    v8 = *v6 & 0xF;
    v9 = &v6[-byte_1E5DD1F40A0[v8]];
    v10 = *((_DWORD *)v9 - 1) >> byte_1E5DD1F40A0[v8 + 16];
    *(_QWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 24) = v10;
    v11 = *v9 & 0xF;
    v12 = &v9[-byte_1E5DD1F40A0[v11]];
    v13 = *((_DWORD *)v12 - 1) >> byte_1E5DD1F40A0[v11 + 16];
    *(_QWORD *)(a1 + 8) = v12;
    *(_DWORD *)(a1 + 28) = v13;
    v14 = *v12 & 0xF;
    v15 = &v12[-byte_1E5DD1F40A0[v14]];
    *(_DWORD *)(a1 + 32) = *(v15 - 1) >> byte_1E5DD1F40A0[v14 + 16];
    *(_QWORD *)(a1 + 8) = v15;
    LODWORD(v14) = *v15;
    *(_QWORD *)(a1 + 8) = v15 + 1;
    *(_DWORD *)(a1 + 36) = v14;
  }
  else
  {
    *(_DWORD *)a1 = 0;
  }
  return a1;
}

