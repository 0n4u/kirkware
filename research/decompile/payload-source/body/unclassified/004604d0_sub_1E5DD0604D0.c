// RVA 0x4604d0  size 882 B  kind function
// class -
// symbol sub_1E5DD0604D0  category unclassified
// body is Hex-Rays output, unmodified: 004604d0.c
// RVA 0x4604D0  EA 0x1E5DD0604D0  size 882
// name sub_1E5DD0604D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD0604D0(__int64 a1, char *a2, char *a3, char *a4, char *a5)
{
  unsigned __int64 v5; // rbp
  char v6; // r10
  char v7; // al
  char v8; // r14
  char v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rsi
  char v13; // al
  char v14; // al
  char v15; // al
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r12
  char v18; // al
  char v19; // al
  char v20; // al
  unsigned __int64 v21; // r9
  char v22; // al
  unsigned __int64 i; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // r13d
  int v28; // ebx
  int v29; // esi
  int v30; // r10d
  int v31; // r14d
  int v32; // r15d
  int v33; // r12d
  int v34; // edi
  int *v35; // rcx
  int v36; // eax
  char v38; // [rsp+40h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = a2[1];
  v7 = *a2;
  v8 = a2[2];
  v9 = a3[1];
  v10 = (unsigned __int8)a4[1];
  v11 = (unsigned __int8)a4[2];
  v12 = (unsigned __int8)a3[2];
  *(_BYTE *)(v5 + 10) = *a2;
  *(_BYTE *)(v5 + 1088) = v7 & 0xF;
  v13 = *a3;
  *(_BYTE *)(v5 + 8) = *a3;
  *(_BYTE *)(v5 + 1089) = v13 & 0xF;
  v14 = *a4;
  *(_BYTE *)(v5 + 7) = *a4;
  *(_BYTE *)(v5 + 1090) = v14 & 0xF;
  *(_QWORD *)(v5 + 16) = a1;
  *(_BYTE *)(v5 + 1) = v6;
  *(_BYTE *)v5 = v9;
  *(_BYTE *)(v5 + 2) = v8;
  v15 = *a5;
  v16 = (unsigned __int8)a5[1];
  v17 = (unsigned __int8)a5[2];
  *(_BYTE *)(v5 + 9) = *a5;
  *(_BYTE *)(v5 + 1091) = v15 & 0xF;
  *(_BYTE *)(v5 + 1092) = v6 & 0xF;
  *(_BYTE *)(v5 + 1093) = v9 & 0xF;
  *(_BYTE *)(v5 + 1094) = v10 & 0xF;
  *(_BYTE *)(v5 + 1095) = v16 & 0xF;
  *(_BYTE *)(v5 + 1096) = v8 & 0xF;
  *(_BYTE *)(v5 + 1097) = v12 & 0xF;
  *(_BYTE *)(v5 + 1098) = v11 & 0xF;
  *(_BYTE *)(v5 + 1099) = v17 & 0xF;
  v18 = a2[3];
  *(_BYTE *)(v5 + 6) = v18;
  *(_BYTE *)(v5 + 1100) = v18 & 0xF;
  v19 = a3[3];
  *(_BYTE *)(v5 + 3) = v19;
  *(_BYTE *)(v5 + 1101) = v19 & 0xF;
  v20 = a4[3];
  v21 = ((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 192;
  *(_BYTE *)(v5 + 4) = v20;
  *(_BYTE *)(v5 + 1102) = v20 & 0xF;
  v22 = a5[3];
  *(_BYTE *)(v5 + 5) = v22;
  *(_BYTE *)(v5 + 1103) = v22 & 0xF;
  for ( i = 0; i < 0x100; i += 16LL )
  {
    v24 = 0;
    v25 = v21;
    do
    {
      v25 += 256LL;
      *(_DWORD *)(v25 - 384) = dword_1E5DD2F7740[i
                                               | *(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0x440
                                                                    + 4 * v24)];
      *(_DWORD *)(v25 - 320) = dword_1E5DD2F7740[i
                                               | *(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0x441
                                                                    + 4 * v24)];
      *(_DWORD *)(v25 - 256) = dword_1E5DD2F7740[i
                                               | *(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0x442
                                                                    + 4 * v24)];
      v26 = *(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x443 + 4 * v24++);
      *(_DWORD *)(v25 - 192) = dword_1E5DD2F7740[i | v26];
    }
    while ( v24 < 4 );
    v21 += 4LL;
  }
  v27 = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                  + 0x140
                  + 4
                  * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 1) >> 4))
      ^ __ROR4__(*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x200 + 4 * (v16 >> 4)), 8)
      ^ __ROR4__(*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0 + 4 * (v10 >> 4)), 16)
      ^ __ROR4__(
          *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                    + 0x180
                    + 4 * ((unsigned __int64)*(unsigned __int8 *)((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) >> 4)),
          24);
  *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = *(_DWORD *)(((unsigned __int64)&v38
                                                                                   & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 0x280
                                                                                  + 4 * (v12 >> 4));
  v28 = __ROR4__(*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C0 + 4 * (v11 >> 4)), 16);
  v29 = __ROR4__(*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x300 + 4 * (v17 >> 4)), 8);
  v30 = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                  + 0x240
                  + 4
                  * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 2) >> 4));
  v31 = __ROR4__(
          *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                    + 0x380
                    + 4
                    * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 3) >> 4)),
          24);
  v32 = __ROR4__(
          *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                    + 0x3C0
                    + 4
                    * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 4) >> 4)),
          16);
  v33 = __ROR4__(
          *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                    + 0x400
                    + 4
                    * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 5) >> 4)),
          8);
  v34 = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                  + 0x340
                  + 4
                  * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 6) >> 4));
  v35 = *(int **)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  v36 = __ROR4__(*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC), 24);
  *v35 = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                   + 0x40
                   + 4
                   * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) >> 4))
       ^ __ROR4__(
           *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                     + 0x100
                     + 4
                     * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 9) >> 4)),
           8)
       ^ __ROR4__(
           *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                     + 0x80
                     + 4
                     * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >> 4)),
           24)
       ^ __ROR4__(
           *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                     + 0xC0
                     + 4
                     * ((unsigned __int64)*(unsigned __int8 *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 7) >> 4)),
           16);
  v35[1] = v27;
  v35[2] = v30 ^ v29 ^ v28 ^ v36;
  v35[3] = v34 ^ v32 ^ v31 ^ v33;
  return v35;
}

