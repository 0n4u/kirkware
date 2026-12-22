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
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *v12; // rdi
  char *v13; // rbp
  void *v14; // rcx
  _BYTE *v15; // r8
  _QWORD *v16; // rdx
  size_t v17; // r8
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx

  v6 = (__int64)&a2[-*a1] / 44;
  v7 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(a1[1] - *a1) >> 2);
  if ( v7 == 0x5D1745D1745D174LL )
    unknown_libname_81();
  v8 = v7 + 1;
  v9 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(a1[2] - *a1) >> 2);
  if ( v9 <= 0x5D1745D1745D174LL - (v9 >> 1) )
  {
    v18 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v18 >= v8 )
      v10 = v18;
    if ( v10 > 0x5D1745D1745D174LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x5D1745D1745D174LL;
  }
  v11 = 44 * v10;
  v12 = sub_1E5DCC108E0(44 * v10);
  v13 = (char *)v12 + 44 * v6;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v13 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v13 + 10) = *(_DWORD *)(a3 + 40);
  v14 = v12;
  v15 = (_BYTE *)a1[1];
  v16 = (_QWORD *)*a1;
  if ( a2 == v15 )
  {
    v17 = v15 - (_BYTE *)v16;
  }
  else
  {
    memcpy(v12, v16, a2 - (_BYTE *)v16);
    v14 = v13 + 44;
    v17 = a1[1] - (_QWORD)a2;
    v16 = a2;
  }
  memcpy(v14, v16, v17);
  v19 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(4 * ((__int64)(a1[2] - (_QWORD)v19) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v19 = (_QWORD *)*(v19 - 1);
    }
    j_j_j__free_base(v19);
  }
  *a1 = v12;
  a1[1] = (char *)v12 + 44 * v8;
  a1[2] = (char *)v12 + v11;
  return v13;
}

