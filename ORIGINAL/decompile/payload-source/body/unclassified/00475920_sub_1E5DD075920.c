// RVA 0x475920  size 868 B  kind function
// class -
// symbol sub_1E5DD075920  category unclassified
// body is Hex-Rays output, unmodified: 00475920.c
// RVA 0x475920  EA 0x1E5DD075920  size 868
// name sub_1E5DD075920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD075920(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v9; // rbp
  __int64 v10; // r12
  __int64 v11; // r13
  unsigned __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdi
  _DWORD *v15; // rcx
  int v16; // r15d
  int v17; // r12d
  int v18; // r13d
  int v19; // ebx
  int v20; // edi
  int v21; // esi
  int v22; // r14d
  unsigned __int64 v23; // rax
  _DWORD *v24; // rbx
  __int64 v25; // r15
  __int64 v26; // rbx
  const void *v27; // rdx
  int v29; // [rsp+50h] [rbp+0h] BYREF

  v9 = (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = a6;
  v11 = a1;
  *(_QWORD *)(v9 + 136) = a3;
  *(_QWORD *)(v9 + 144) = a2;
  *(_QWORD *)(v9 + 128) = a1;
  *(_QWORD *)(v9 + 120) = a6;
  *(_QWORD *)(v9 + 88) = a4;
  sub_1E5DD0765E0(a9, a8, ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 160);
  v12 = a7;
  v13 = 0;
  *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0;
  v14 = 0;
  if ( a7 >= 0x40 )
  {
    v15 = (_DWORD *)(a6 + 24);
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = a6 + 24;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 40 - a6;
    do
    {
      v16 = v15[2];
      v17 = v15[3];
      v18 = v15[4];
      v19 = v15[6];
      v20 = v15[7];
      v21 = v15[8];
      v22 = v15[9];
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v15[5];
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = *(v15 - 2);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) = *(v15 - 1);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = *v15;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = v15[1];
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = *(v15 - 6);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x124) = *(v15 - 5);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x128) = *(v15 - 4);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x12C) = *(v15 - 3);
      sub_1E5DD076DB0(v9 + 160, v9 + 288, v9 + 96);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                        & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                       + 0x40);
      *(_DWORD *)v9 = v19;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v20;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v21;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v22;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v16;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = v17;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v18;
      sub_1E5DD076DB0(v9 + 160, v9 + 32, (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL);
      v15 = (_DWORD *)(*(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) + 64LL);
      v14 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) + 64LL;
      v12 = a7;
      v23 = (unsigned __int64)v15 + *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70);
      *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = v14;
      *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v15;
    }
    while ( v23 <= a7 );
    v10 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78);
    v13 = 0;
    v11 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80);
  }
  if ( v14 + 32 <= v12 )
  {
    v24 = (_DWORD *)(v10 + v14 + 24);
    do
    {
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = *(v24 - 2);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = *(v24 - 1);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = *v24;
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = v24[1];
      *(_DWORD *)v9 = *(v24 - 6);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(v24 - 5);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = *(v24 - 4);
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = *(v24 - 3);
      sub_1E5DD076DB0(v9 + 160, (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL, v9 + 32);
      v24 += 8;
      v14 += 32;
    }
    while ( (unsigned __int64)v24 + 8 - v10 <= v12 );
  }
  if ( (v12 & 0x1F) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = 0;
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) = 0;
    memmove((void *)(v9 + 288), (const void *)(v10 + v14), v12 & 0x1F);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                      & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x130);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                      & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x134);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                      & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x138);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                      & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x13C);
    *(_DWORD *)((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) = *(_DWORD *)(((unsigned __int64)&v29
                                                                             & 0xFFFFFFFFFFFFFFE0uLL)
                                                                            + 0x120);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                   & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                  + 0x124);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                   & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                  + 0x128);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = *(_DWORD *)(((unsigned __int64)&v29
                                                                                     & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                    + 0x12C);
    sub_1E5DD076DB0(v9 + 160, (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL, v9 + 32);
  }
  if ( a5 >= 0x20 )
  {
    v25 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) - v11;
    v26 = v11;
    do
    {
      sub_1E5DD0763E0(v26, v25 + v26, v9 + 160);
      v26 += 32;
      v13 += 32;
    }
    while ( 32 - v11 + v26 <= a5 );
  }
  if ( (a5 & 0x1F) != 0 )
  {
    v27 = (const void *)(v13 + *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58));
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = 0;
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) = 0;
    memmove((void *)(v9 + 288), v27, a5 & 0x1F);
    sub_1E5DD0763E0(v9 + 32, v9 + 288, v9 + 160);
    memmove((void *)(v13 + v11), (const void *)(v9 + 32), a5 & 0x1F);
  }
  sub_1E5DD076930(
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90),
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88),
    v12,
    a5,
    v9 + 160);
  return 0;
}

