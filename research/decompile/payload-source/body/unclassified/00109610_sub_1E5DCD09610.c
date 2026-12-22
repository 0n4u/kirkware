// RVA 0x109610  size 382 B  kind function
// class -
// symbol sub_1E5DCD09610  category unclassified
// body is Hex-Rays output, unmodified: 00109610.c
// RVA 0x109610  EA 0x1E5DCD09610  size 382
// name sub_1E5DCD09610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD09610(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v16; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-40h]
  unsigned __int64 v18; // [rsp+30h] [rbp-38h]
  unsigned __int64 v19; // [rsp+38h] [rbp-30h]
  unsigned __int64 v20; // [rsp+40h] [rbp-28h]

  v4 = (a2 - *a1) / 56;
  v5 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v5 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v6 = v5 + 1;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x492492492492492LL - (v7 >> 1) )
  {
    v9 = v5 + 1;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    if ( v9 > 0x492492492492492LL )
      sub_1E5DCC05B10(v7, v8);
  }
  else
  {
    v9 = 0x492492492492492LL;
  }
  v10 = operator_new(56 * v9);
  v11 = v10 + 56 * v4;
  v12 = v11 + 56;
  v16 = a1;
  v17 = v10;
  v18 = v9;
  v20 = v11 + 56;
  *(_DWORD *)v11 = 0;
  *(_QWORD *)(v11 + 8) = restinio::impl::empty_buf_t::vtable;
  v19 = v11;
  v13 = a1[1];
  v14 = *a1;
  if ( a2 == v13 )
  {
    v12 = v10;
  }
  else
  {
    sub_1E5DCD0B3D0(v14, a2, v10, a1, v16, v17, v18);
    v19 = v10;
    v14 = a2;
    v13 = a1[1];
  }
  sub_1E5DCD0B3D0(v14, v13, v12, a1, v16, v17, v18);
  v17 = 0;
  sub_1E5DCD0E030(a1, v10, v6, v9);
  sub_1E5DCD10980(&v16);
  return v11;
}

