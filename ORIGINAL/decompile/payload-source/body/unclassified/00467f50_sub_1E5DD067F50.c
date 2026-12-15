// RVA 0x467f50  size 499 B  kind function
// class -
// symbol sub_1E5DD067F50  category unclassified
// body is Hex-Rays output, unmodified: 00467f50.c
// RVA 0x467F50  EA 0x1E5DD067F50  size 499
// name sub_1E5DD067F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD067F50(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  unsigned __int64 v5; // rax
  unsigned int v6; // esi
  int v7; // r11d
  unsigned int v8; // r15d
  int v9; // esi
  unsigned int v10; // eax
  int v11; // r15d
  unsigned int v12; // eax
  int v13; // edi
  int v14; // r10d
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  int v17; // ebx
  int v18; // r14d
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // r10d
  unsigned int v22; // ecx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // r14d

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_BYTE *)(v2 + a1 + 64) = 1;
    v5 = v2 + 1;
    if ( v5 < 0x10 )
      memset((void *)(v5 + a1 + 64), 0, 16 - v5);
    *(_BYTE *)(a1 + 80) = 1;
    sub_1E5DD067C80((unsigned int *)a1, a1 + 64, 0x10u);
  }
  v6 = *(_DWORD *)(a1 + 28) + (*(_DWORD *)(a1 + 24) >> 26);
  v7 = v6 & 0x3FFFFFF;
  v8 = *(_DWORD *)(a1 + 32) + (v6 >> 26);
  v9 = v8 & 0x3FFFFFF;
  v10 = *(_DWORD *)(a1 + 36) + (v8 >> 26);
  v11 = v10 & 0x3FFFFFF;
  v12 = *(_DWORD *)(a1 + 20) + 5 * (v10 >> 26);
  v13 = v12 & 0x3FFFFFF;
  v14 = (v12 >> 26) + (*(_DWORD *)(a1 + 24) & 0x3FFFFFF);
  v15 = ((v11 + ((v9 + ((v7 + ((v14 + (((v12 & 0x3FFFFFF) + 5) >> 26)) >> 26)) >> 26)) >> 26) - 0x4000000) >> 31) - 1;
  v16 = v15 & (v11 + ((v9 + ((v7 + ((v14 + (((v12 & 0x3FFFFFF) + 5) >> 26)) >> 26)) >> 26)) >> 26) - 0x4000000);
  v17 = v15 & 0x3FFFFFF & ((v12 & 0x3FFFFFF) + 5);
  v18 = ~v15;
  v19 = (((v11 + ((v9 + ((v7 + ((v14 + ((unsigned int)(v13 + 5) >> 26)) >> 26)) >> 26)) >> 26) - 0x4000000) >> 31) - 1)
      & 0x3FFFFFF
      & (v9 + ((v7 + ((v14 + ((unsigned int)(v13 + 5) >> 26)) >> 26)) >> 26));
  v20 = (((v11 + ((v9 + ((v7 + ((v14 + ((unsigned int)(v13 + 5) >> 26)) >> 26)) >> 26)) >> 26) - 0x4000000) >> 31) - 1)
      & 0x3FFFFFF
      & (v14 + ((unsigned int)(v13 + 5) >> 26))
      | v14 & v18;
  v21 = (((v11 + ((v9 + ((v7 + ((v14 + ((unsigned int)(v13 + 5) >> 26)) >> 26)) >> 26)) >> 26) - 0x4000000) >> 31) - 1)
      & 0x3FFFFFF
      & (v7 + ((v14 + ((unsigned int)(v13 + 5) >> 26)) >> 26))
      | v7 & v18;
  v22 = (v20 >> 6) | (v21 << 20);
  v23 = (v17 | v12 & 0x3FFFFFF & v18 | (v20 << 26)) + (unsigned __int64)*(unsigned int *)(a1 + 40);
  v24 = v22 + HIDWORD(v23) + *(unsigned int *)(a1 + 44);
  v25 = HIDWORD(v24) + *(unsigned int *)(a1 + 48) + (((unsigned __int64)v21 >> 12) | ((v19 | v9 & v18) << 14));
  v26 = *(_DWORD *)(a1 + 52) + HIDWORD(v25) + (((v19 | v9 & v18) >> 18) | ((v16 | v11 & v18) << 8));
  a2[1] = v24;
  a2[2] = v25;
  *a2 = v23;
  a2[3] = v26;
  return sub_1E5DD05D0D0((void *)a1, 0x58u);
}

