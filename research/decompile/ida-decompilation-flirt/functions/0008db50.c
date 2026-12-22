// RVA 0x8DB50  EA 0x1E5DCC8DB50  size 383
// name sub_1E5DCC8DB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8DB50(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  _QWORD *v10; // rsi
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rcx

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    unknown_libname_69();
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v6 = v5 >> 1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 3);
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v8 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v8 > 0xAAAAAAAAAAAAAAALL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xAAAAAAAAAAAAAAALL;
  }
  v9 = 3 * v8;
  v10 = sub_1E5DCC108E0(24 * v8);
  v11 = &v10[3 * v7];
  v12 = a2 - v7;
  if ( a2 != v7 )
  {
    do
    {
      v11 += 3;
      *(_OWORD *)(v11 - 3) = 0;
      *(v11 - 1) = 0;
      --v12;
    }
    while ( v12 );
  }
  memcpy(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v13 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v13) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v13 = (_QWORD *)*(v13 - 1);
    }
    j_j_j__free_base(v13);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[3 * a2];
  *(_QWORD *)(a1 + 16) = &v10[v9];
  return &v10[v9];
}

