// RVA 0x464f0  size 438 B  kind function
// class -
// symbol sub_1E5DCC464F0  category unclassified
// body is Hex-Rays output, unmodified: 000464f0.c
// RVA 0x464F0  EA 0x1E5DCC464F0  size 438
// name sub_1E5DCC464F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC464F0(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  char *v13; // rdi
  char *v14; // rbp
  void *v15; // rcx
  _BYTE *v16; // r8
  _QWORD *v17; // rdx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx

  v6 = (__int64)&a2[-*a1] / 44;
  v7 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(a1[1] - *a1) >> 2);
  if ( v7 == 0x5D1745D1745D174LL )
    sub_1E5DCC4A5F0();
  v8 = v7 + 1;
  v9 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(a1[2] - *a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0x5D1745D1745D174LL - (v9 >> 1) )
  {
    v19 = v10 + v9;
    v11 = v8;
    if ( v19 >= v8 )
      v11 = v19;
    if ( v11 > 0x5D1745D1745D174LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x5D1745D1745D174LL;
  }
  v12 = 44 * v11;
  v13 = (char *)operator_new(44 * v11);
  v14 = &v13[44 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v14 + 10) = *(_DWORD *)(a3 + 40);
  v15 = v13;
  v16 = (_BYTE *)a1[1];
  v17 = (_QWORD *)*a1;
  if ( a2 == v16 )
  {
    v18 = v16 - (_BYTE *)v17;
  }
  else
  {
    memmove(v13, v17, a2 - (_BYTE *)v17);
    v15 = v14 + 44;
    v18 = a1[1] - (_QWORD)a2;
    v17 = a2;
  }
  memmove(v15, v17, v18);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(4 * ((__int64)(a1[2] - (_QWORD)v20) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator_delete(v20);
  }
  *a1 = v13;
  a1[1] = &v13[44 * v8];
  a1[2] = &v13[v12];
  return v14;
}

