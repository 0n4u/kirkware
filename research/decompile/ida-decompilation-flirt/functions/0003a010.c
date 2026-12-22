// RVA 0x3A010  EA 0x1E5DCC3A010  size 541
// name sub_1E5DCC3A010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3A010(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rbp
  _QWORD *v13; // r15
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *i; // rsi
  _QWORD *v19; // rcx
  unsigned __int64 v21; // rax

  v6 = ((__int64)a2 - *a1) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 4);
  if ( v7 == 0x555555555555555LL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 4);
  if ( v9 <= 0x555555555555555LL - (v9 >> 1) )
  {
    v21 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v21 >= v8 )
      v10 = v21;
    if ( v10 > 0x555555555555555LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x555555555555555LL;
  }
  v11 = 6 * v10;
  v12 = sub_1E5DCC108E0(48 * v10);
  v13 = &v12[6 * v6];
  v14 = v12;
  *(_DWORD *)v13 = *(_DWORD *)a3;
  *(_OWORD *)(v13 + 1) = 0;
  v13[3] = 0;
  v13[4] = 0;
  *(_OWORD *)(v13 + 1) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(v13 + 3) = *(_OWORD *)(a3 + 24);
  *(_BYTE *)(a3 + 8) = 0;
  *(_QWORD *)(a3 + 24) = 0;
  *(_QWORD *)(a3 + 32) = 15;
  *((_BYTE *)v13 + 40) = *(_BYTE *)(a3 + 40);
  v15 = (_QWORD *)a1[1];
  v16 = (_QWORD *)*a1;
  if ( a2 != v15 )
  {
    sub_1E5DCC3B9F0(v16, a2, v12);
    v15 = (_QWORD *)a1[1];
    v14 = v13 + 6;
    v16 = a2;
  }
  sub_1E5DCC3B9F0(v16, v15, v14);
  v17 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v17 != i; v17 += 6 )
      sub_1E5DCC10CE0((__int64)(v17 + 1));
    v19 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((__int64)(a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v19 = (_QWORD *)*(v19 - 1);
    }
    j_j_j__free_base(v19);
  }
  *a1 = v12;
  a1[1] = &v12[6 * v8];
  a1[2] = &v12[v11];
  return v13;
}

