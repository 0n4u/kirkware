// RVA 0x475c90  size 1008 B  kind function
// class -
// symbol sub_1E5DD075C90  category unclassified
// body is Hex-Rays output, unmodified: 00475c90.c
// RVA 0x475C90  EA 0x1E5DD075C90  size 1008
// name sub_1E5DD075C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD075C90(
        char *a1,
        __int64 a2,
        size_t a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  size_t v11; // r14
  char *v12; // r15
  unsigned __int64 v13; // r12
  __int64 v14; // rsi
  __int64 v15; // rdi
  _DWORD *v16; // rcx
  int v17; // r15d
  int v18; // r12d
  int v19; // r13d
  int v20; // ebx
  int v21; // edi
  int v22; // esi
  int v23; // r14d
  unsigned __int64 v24; // rax
  _DWORD *v25; // rbx
  __int64 v26; // r13
  const void *v27; // rdx
  __int64 v28; // r13
  char *v29; // rdi
  unsigned __int64 i; // rbx
  char *v31; // rcx
  unsigned int v32; // ebx
  unsigned int v33; // eax
  int v35; // [rsp+50h] [rbp+0h] BYREF

  v9 = (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = a6;
  v11 = a3;
  *(_QWORD *)(v9 + 88) = a3;
  v12 = a1;
  *(_QWORD *)(v9 + 16) = a2;
  *(_QWORD *)(v9 + 96) = a1;
  *(_QWORD *)(v9 + 32) = a6;
  *(_QWORD *)(v9 + 56) = a4;
  sub_1E5DD0765E0(a9, a8, ((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 112);
  v13 = a7;
  v14 = 0;
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0;
  v15 = 0;
  if ( a7 >= 0x40 )
  {
    v16 = (_DWORD *)(a6 + 24);
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = a6 + 24;
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 40 - a6;
    do
    {
      v17 = v16[2];
      v18 = v16[3];
      v19 = v16[4];
      v20 = v16[6];
      v21 = v16[7];
      v22 = v16[8];
      v23 = v16[9];
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v16[5];
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = *(v16 - 2);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x44) = *(v16 - 1);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = *v16;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x4C) = v16[1];
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = *(v16 - 6);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x124) = *(v16 - 5);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x128) = *(v16 - 4);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x12C) = *(v16 - 3);
      sub_1E5DD076DB0(v9 + 112, v9 + 288, v9 + 64);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10C) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                         & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                        + 0x18);
      *(_DWORD *)v9 = v20;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v22;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v23;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100) = v17;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x104) = v18;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x108) = v19;
      sub_1E5DD076DB0(v9 + 112, v9 + 256, (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL);
      v16 = (_DWORD *)(*(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) + 64LL);
      v15 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) + 64LL;
      v13 = a7;
      v24 = (unsigned __int64)v16 + *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
      *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v15;
      *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v16;
    }
    while ( v24 <= a7 );
    v11 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58);
    v14 = 0;
    v12 = *(char **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
    v10 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
  }
  if ( v15 + 32 <= v13 )
  {
    v25 = (_DWORD *)(v15 + v10 + 24);
    v26 = 8LL - *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
    do
    {
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100) = *(v25 - 2);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x104) = *(v25 - 1);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x108) = *v25;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10C) = v25[1];
      *(_DWORD *)v9 = *(v25 - 6);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(v25 - 5);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = *(v25 - 4);
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = *(v25 - 3);
      sub_1E5DD076DB0(v9 + 112, (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL, v9 + 256);
      v25 += 8;
      v15 += 32;
    }
    while ( (unsigned __int64)v25 + v26 <= v13 );
  }
  if ( (v13 & 0x1F) != 0 )
  {
    v27 = (const void *)(v15 + *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20));
    *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = 0;
    *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) = 0;
    memmove((void *)(v9 + 288), v27, v13 & 0x1F);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                       & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x130);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x104) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                       & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x134);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x108) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                       & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x138);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10C) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                       & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x13C);
    *(_DWORD *)((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) = *(_DWORD *)(((unsigned __int64)&v35
                                                                             & 0xFFFFFFFFFFFFFFE0uLL)
                                                                            + 0x120);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                   & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                  + 0x124);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                   & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                  + 0x128);
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = *(_DWORD *)(((unsigned __int64)&v35
                                                                                     & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                    + 0x12C);
    sub_1E5DD076DB0(v9 + 112, (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL, v9 + 256);
  }
  v28 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  if ( v12 )
  {
    if ( v11 >= 0x20 )
    {
      v29 = v12;
      do
      {
        sub_1E5DD076080(v29, &v29[v28 - (_QWORD)v12], v9 + 112);
        v29 += 32;
        v14 += 32;
      }
      while ( (unsigned __int64)&v29[32LL - (_QWORD)v12] <= v11 );
      LODWORD(v13) = a7;
    }
  }
  else if ( v11 >= 0x20 )
  {
    for ( i = 32; i <= v11; i += 32LL )
    {
      sub_1E5DD076080(v9 + 256, i + v28 - 32, v9 + 112);
      v14 += 32;
    }
  }
  if ( (v11 & 0x1F) != 0 )
  {
    v31 = &v12[v14];
    if ( !v12 )
      v31 = (char *)(v9 + 256);
    sub_1E5DD076210(v31, v14 + v28, v11 & 0x1F, v9 + 112);
  }
  sub_1E5DD076930(v9 + 320, a5, v13, v11, v9 + 112);
  v32 = -1;
  if ( a5 == 16 )
  {
    v33 = sub_1E5DD05CF50(v9 + 320, *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38));
    goto LABEL_26;
  }
  if ( a5 == 32 )
  {
    v33 = sub_1E5DD05CFA0(v9 + 320, *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38));
LABEL_26:
    v32 = v33;
    if ( !v33 )
      return v32;
  }
  if ( v12 )
    memset(v12, 0, v11);
  return v32;
}

