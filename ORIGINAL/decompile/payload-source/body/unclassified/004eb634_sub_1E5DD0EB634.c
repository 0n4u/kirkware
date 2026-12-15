// RVA 0x4eb634  size 830 B  kind function
// class -
// symbol sub_1E5DD0EB634  category unclassified
// body is Hex-Rays output, unmodified: 004eb634.c
// RVA 0x4EB634  EA 0x1E5DD0EB634  size 830
// name sub_1E5DD0EB634
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0EB634(__int64 a1, unsigned __int64 a2)
{
  _WORD *v2; // r14
  int v4; // esi
  unsigned int v5; // r15d
  __int64 v6; // r13
  LPVOID *v7; // rdi
  int v8; // esi
  int v9; // esi
  int v10; // esi
  unsigned int v11; // r15d
  __int64 v12; // r13
  LPVOID *v13; // rdi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // eax
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // esi
  int v24; // eax
  int v25; // esi
  int v26; // esi
  __int128 v28; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(_WORD **)(a2 + 336);
  v4 = 0;
  v28 = a2;
  *(_QWORD *)(a1 + 696) = sub_1E5DD0DED50(v2);
  v5 = 49;
  v6 = 7;
  do
  {
    v7 = (LPVOID *)(a1 + 8LL * ((v5 - 48) % 7));
    v8 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, v5, v7) | v4;
    v9 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, v5 - 7, v7 + 7) | v8;
    v10 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, v5, v7 + 44) | v9;
    v4 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, v5 - 7, v7 + 51) | v10;
    ++v5;
    --v6;
  }
  while ( v6 );
  v11 = 56;
  v12 = 12;
  v13 = (LPVOID *)(a1 + 208);
  do
  {
    v14 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, v11 + 12, v13 - 12) | v4;
    v15 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, v11, v13) | v14;
    v16 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, v11 + 12, v13 + 32) | v15;
    v4 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, v11, v13 + 44) | v16;
    ++v13;
    ++v11;
    --v12;
  }
  while ( v12 );
  v17 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, 0x28u, (LPVOID *)(a1 + 304)) | v4;
  v18 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, 0x29u, (LPVOID *)(a1 + 312));
  v19 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, 0x28u, (LPVOID *)(a1 + 656)) | v18 | v17;
  v20 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, 0x29u, (LPVOID *)(a1 + 664)) | v19;
  v21 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, 0x1Fu, (LPVOID *)(a1 + 320)) | v20;
  v22 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, 0x20u, (LPVOID *)(a1 + 328)) | v21;
  v23 = sub_1E5DD0EA520(&v28, 1, (__int64)v2, 0x1003u, (LPVOID *)(a1 + 336)) | v22;
  v24 = sub_1E5DD0EA520(&v28, 0, (__int64)v2, 0x1009u, (LPVOID *)(a1 + 344));
  v25 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, 0x1Fu, (LPVOID *)(a1 + 672)) | v24 | v23;
  v26 = sub_1E5DD0EA520(&v28, 2, (__int64)v2, 0x20u, (LPVOID *)(a1 + 680)) | v25;
  return (v26 | (unsigned int)sub_1E5DD0EA520(&v28, 2, (__int64)v2, 0x1003u, (LPVOID *)(a1 + 688))) == 0;
}

