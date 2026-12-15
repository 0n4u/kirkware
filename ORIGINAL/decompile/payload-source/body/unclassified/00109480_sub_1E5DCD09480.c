// RVA 0x109480  size 389 B  kind function
// class -
// symbol sub_1E5DCD09480  category unclassified
// body is Hex-Rays output, unmodified: 00109480.c
// RVA 0x109480  EA 0x1E5DCD09480  size 389
// name sub_1E5DCD09480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCD09480(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  _DWORD *v13; // r14
  _DWORD *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-50h]
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  _DWORD *v21; // [rsp+38h] [rbp-40h]
  _DWORD *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x492492492492492LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x492492492492492LL;
  }
  v12 = operator_new(56 * v11);
  v13 = (_DWORD *)(v12 + 56 * v6);
  v14 = v13 + 14;
  v18 = a1;
  v19 = v12;
  v20 = v11;
  v21 = v13 + 14;
  v22 = v13 + 14;
  *v13 = *(_DWORD *)a3;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(a3 + 8) + 8LL))(a3 + 8, v13 + 2);
  v21 = v13;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v14 = (_DWORD *)v12;
  }
  else
  {
    sub_1E5DCD0B3D0(v16, a2, v12, a1, v18, v19, v20);
    v21 = (_DWORD *)v12;
    v16 = a2;
    v15 = a1[1];
  }
  sub_1E5DCD0B3D0(v16, v15, v14, a1, v18, v19, v20);
  v19 = 0;
  sub_1E5DCD0E030(a1, v12, v8, v11);
  sub_1E5DCD10980(&v18);
  return v13;
}

