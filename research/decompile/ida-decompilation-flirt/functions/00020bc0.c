// RVA 0x20BC0  EA 0x1E5DCC20BC0  size 369
// name sub_1E5DCC20BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC20BC0(_QWORD *a1, _BYTE *a2, _QWORD *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  _BYTE *v14; // r8
  _QWORD *v15; // rdx
  size_t v16; // r8
  unsigned __int64 v17; // rax
  _QWORD *v18; // rcx

  v5 = (__int64)&a2[-*a1] >> 3;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    unknown_libname_69();
  v8 = (__int64)(a1[2] - *a1) >> 3;
  v9 = v6 + 1;
  if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v17 = (v8 >> 1) + v8;
    v10 = v9;
    if ( v17 >= v9 )
      v10 = v17;
    if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x1FFFFFFFFFFFFFFFLL;
  }
  v11 = v10;
  v12 = sub_1E5DCC108E0(8 * v10);
  v12[v5] = *a3;
  v13 = v12;
  v14 = (_BYTE *)a1[1];
  v15 = (_QWORD *)*a1;
  if ( a2 == v14 )
  {
    v16 = v14 - (_BYTE *)v15;
  }
  else
  {
    memcpy(v12, v15, a2 - (_BYTE *)v15);
    v13 = &v12[v5 + 1];
    v16 = a1[1] - (_QWORD)a2;
    v15 = a2;
  }
  memcpy(v13, v15, v16);
  v18 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( ((a1[2] - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v18 = (_QWORD *)*(v18 - 1);
    }
    j_j_j__free_base(v18);
  }
  *a1 = v12;
  a1[1] = &v12[v9];
  a1[2] = &v12[v11];
  return &v12[v5];
}

