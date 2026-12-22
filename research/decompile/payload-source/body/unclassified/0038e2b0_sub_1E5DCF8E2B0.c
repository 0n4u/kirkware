// RVA 0x38e2b0  size 811 B  kind function
// class -
// symbol sub_1E5DCF8E2B0  category unclassified
// body is Hex-Rays output, unmodified: 0038e2b0.c
// RVA 0x38E2B0  EA 0x1E5DCF8E2B0  size 811
// name sub_1E5DCF8E2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8E2B0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r12
  int v4; // ebp
  int *v5; // rsi
  __int64 v6; // r10
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  const void *v13; // rdx
  void *v14; // rcx
  int v15; // r15d
  int *v16; // rbx
  int *v17; // r14
  __int64 v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // edx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  unsigned int v33; // [rsp+70h] [rbp+8h] BYREF
  int *v34; // [rsp+78h] [rbp+10h]
  __int64 v35; // [rsp+80h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v33 = 0;
  v5 = nullptr;
  v34 = nullptr;
  v6 = *(_QWORD *)(v1 + 152);
  v7 = *(unsigned __int16 *)(v3 + 98);
  v8 = *(_QWORD *)(v3 + 104);
  v9 = *(_QWORD *)(a1 + 88);
  v35 = v6;
  v10 = (unsigned int)(v7 + 4);
  *(_QWORD *)(v8 + 8 * v7) = v9;
  *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 8) = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 16) = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 24) = *(_QWORD *)(a1 + 280);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 4LL) & 0x7FFF0000) == 0 && (*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x8000) == 0
    || (v11 = sub_1E5DCF7CD80(v6, 8, 0, v10, 0, (int *)&v33), v5 = (int *)v11, v34 = (int *)v11, !v33)
    && (v33 = sub_1E5DCF91020(a1, v3 + 96, v11)) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 32) & 2) == 0 )
    {
      v12 = (unsigned __int16)(*(_WORD *)(v3 + 98) + 4);
      *(_WORD *)(a1 + 180) = v12;
      *(_WORD *)(a1 + 182) = *(_WORD *)(v3 + 96);
      *(_QWORD *)(a1 + 184) = *(_QWORD *)(v3 + 136);
      v13 = *(const void **)(v3 + 104);
      *(_QWORD *)(a1 + 192) = v13;
      v14 = *(void **)(v3 + 144);
      *(_QWORD *)(a1 + 200) = v14;
      *(_QWORD *)(a1 + 208) = *(_QWORD *)(v3 + 112);
      *(_QWORD *)(a1 + 216) = *(_QWORD *)(v3 + 120);
      *(_WORD *)(a1 + 224) = 0;
      memmove(v14, v13, 8 * v12);
    }
    v15 = 0;
    v16 = *(int **)(v3 + 104);
    v17 = &v16[2 * v10];
    if ( (*(_BYTE *)(a1 + 32) & 1) == 0 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL);
      v4 = *(_DWORD *)(v18 + 4);
      v15 = *(_DWORD *)(v18 + 8);
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 4LL) & 0x7FFF0000) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x8000) != 0 )
      {
        for ( ; v16 < v17; v16 += 2 )
        {
          *v16 = (int)(sub_1E5DCF77760(*v5, v4) + 32) >> 6;
          v21 = sub_1E5DCF77760(v5[1], v15);
          v5 += 2;
          v16[1] = (v21 + 32) >> 6;
        }
      }
      else
      {
        for ( ; v16 < v17; v16 += 2 )
        {
          v19 = sub_1E5DCF77760(*v16, v4);
          v20 = v16[1];
          *v16 = v19;
          v16[1] = sub_1E5DCF77760(v20, v15);
        }
      }
    }
    v22 = *(_DWORD *)(a1 + 32);
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 1048LL) & 2) == 0 || (v22 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7);
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 8);
    }
    else
    {
      v23 = sub_1E5DCF77760(*(_DWORD *)(a1 + 88), v4);
      v24 = *(_DWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 88) = v23;
      v25 = sub_1E5DCF77760(v24, v4);
      v22 = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 96) = v25;
    }
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 1048LL) & 0x10) == 0 || (v22 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 272) = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 16);
      *(_QWORD *)(a1 + 280) = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * v7 + 24);
    }
    else
    {
      v26 = sub_1E5DCF77760(*(_DWORD *)(a1 + 272), v4);
      v27 = *(_DWORD *)(a1 + 276);
      *(_DWORD *)(a1 + 272) = v26;
      v28 = sub_1E5DCF77760(v27, v15);
      v29 = *(_DWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 276) = v28;
      v30 = sub_1E5DCF77760(v29, v4);
      v31 = *(_DWORD *)(a1 + 284);
      *(_DWORD *)(a1 + 280) = v30;
      *(_DWORD *)(a1 + 284) = sub_1E5DCF77760(v31, v15);
    }
    if ( (*(_BYTE *)(a1 + 32) & 2) == 0 )
      v33 = sub_1E5DCF8C9A0(a1, 0);
    v5 = v34;
  }
  sub_1E5DCF7CD10(v35, (__int64)v5);
  return v33;
}

