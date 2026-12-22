// RVA 0x2397b0  size 367 B  kind function
// class -
// symbol sub_1E5DCE397B0  category unclassified
// body is Hex-Rays output, unmodified: 002397b0.c
// RVA 0x2397B0  EA 0x1E5DCE397B0  size 367
// name sub_1E5DCE397B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE397B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  char *v7; // rdi
  const void *v8; // rdx
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  char *v13; // rdi
  const void *v14; // rdx
  size_t v15; // rbx

  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)(a2 + 8)) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v5 = 8 * ((__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)(a2 + 8)) >> 3);
    v6 = operator_new(v5);
    *(_QWORD *)(a1 + 8) = v6;
    *(_QWORD *)(a1 + 16) = v6;
    *(_QWORD *)(a1 + 24) = v5 + v6;
    v7 = *(char **)(a1 + 8);
    v8 = *(const void **)(a2 + 8);
    v9 = *(_QWORD *)(a2 + 16) - (_QWORD)v8;
    memmove(v7, v8, v9);
    *(_QWORD *)(a1 + 16) = &v7[8 * (v9 >> 3)];
  }
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  v10 = (__int64)(*(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 32)) >> 4;
  if ( v10 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v11 = 16 * v10;
    v12 = operator_new(v11);
    *(_QWORD *)(a1 + 32) = v12;
    *(_QWORD *)(a1 + 40) = v12;
    *(_QWORD *)(a1 + 48) = v11 + v12;
    v13 = *(char **)(a1 + 32);
    v14 = *(const void **)(a2 + 32);
    v15 = *(_QWORD *)(a2 + 40) - (_QWORD)v14;
    memmove(v13, v14, v15);
    *(_QWORD *)(a1 + 40) = &v13[v15 & 0xFFFFFFFFFFFFFFF0uLL];
  }
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 68) = *(_OWORD *)(a2 + 68);
  return a1;
}

