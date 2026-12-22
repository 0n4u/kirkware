// RVA 0x10A300  EA 0x1E5DCD0A300  size 536
// name sub_1E5DCD0A300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0A300(__int64 *a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r13
  _QWORD *v14; // rbp
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // rbx
  __int64 i; // rsi
  _QWORD *v21; // rcx

  v7 = (a2 - *a1) / 328;
  v8 = 0x8F9C18F9C18F9C19uLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xC7CE0C7CE0C7CELL )
    unknown_libname_69();
  v9 = v8 + 1;
  v10 = 0x8F9C18F9C18F9C19uLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xC7CE0C7CE0C7CELL - (v10 >> 1) )
  {
    v12 = v8 + 1;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0xC7CE0C7CE0C7CELL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v12 = 0xC7CE0C7CE0C7CELL;
  }
  v13 = 41 * v12;
  v14 = sub_1E5DCC108E0(328 * v12);
  v15 = (__int64)&v14[41 * v7];
  sub_1E5DCCFCAE0(v15, a5);
  *(_DWORD *)(v15 + 312) = *a4;
  *(_QWORD *)(v15 + 320) = *a3;
  v16 = a1[1];
  v17 = *a1;
  v18 = v14;
  if ( a2 != v16 )
  {
    sub_1E5DCD0E7D0(v17, a2, v14);
    v18 = (_QWORD *)(v15 + 328);
    v16 = a1[1];
    v17 = a2;
  }
  sub_1E5DCD0E7D0(v17, v16, v18);
  v19 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v19 != i; v19 += 328 )
      sub_1E5DCCE9F00(v19);
    v21 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v21 = (_QWORD *)*(v21 - 1);
    }
    j_j_j__free_base(v21);
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[41 * v9];
  a1[2] = (__int64)&v14[v13];
  return &v14[41 * v7];
}

