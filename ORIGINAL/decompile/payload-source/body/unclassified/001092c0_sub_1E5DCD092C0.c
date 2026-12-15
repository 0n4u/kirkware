// RVA 0x1092c0  size 440 B  kind function
// class -
// symbol sub_1E5DCD092C0  category unclassified
// body is Hex-Rays output, unmodified: 001092c0.c
// RVA 0x1092C0  EA 0x1E5DCD092C0  size 440
// name sub_1E5DCD092C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD092C0(_QWORD *a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r15
  unsigned __int64 v14; // r14
  size_t v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int128 v19; // [rsp+20h] [rbp-78h] BYREF
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  _QWORD *v22; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-50h]
  unsigned __int64 v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+58h] [rbp-40h]
  __int64 v26; // [rsp+60h] [rbp-38h]

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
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
  v13 = v12 + 56 * v6;
  v14 = v13 + 56;
  v22 = a1;
  v23 = v12;
  v24 = v11;
  v25 = v13 + 56;
  v26 = v13 + 56;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v15 = -1;
  do
    ++v15;
  while ( a3[v15] );
  std::string::string(&v19, a3, v15);
  sub_1E5DCCFE360(v13, &v19);
  v25 = v13;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v14 = v12;
  }
  else
  {
    sub_1E5DCD0B3D0(v17, a2, v12, a1, v19, *((_QWORD *)&v19 + 1), v20);
    v25 = v12;
    v17 = a2;
    v16 = a1[1];
  }
  sub_1E5DCD0B3D0(v17, v16, v14, a1, v19, *((_QWORD *)&v19 + 1), v20);
  v23 = 0;
  sub_1E5DCD0E030(a1, v12, v8, v11);
  sub_1E5DCD10980(&v22);
  return v13;
}

