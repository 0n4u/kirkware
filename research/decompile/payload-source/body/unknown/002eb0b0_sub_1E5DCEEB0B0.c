// RVA 0x2eb0b0  size 442 B  kind function
// class -
// symbol sub_1E5DCEEB0B0  category unknown
// body is Hex-Rays output, unmodified: 002eb0b0.c
// RVA 0x2EB0B0  EA 0x1E5DCEEB0B0  size 442
// name sub_1E5DCEEB0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEEB0B0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r10
  _QWORD *v26; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-50h]
  unsigned __int64 v28; // [rsp+30h] [rbp-48h]
  unsigned __int64 v29; // [rsp+38h] [rbp-40h]
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]

  v4 = a2;
  v6 = (a2 - *a1) / 120;
  v7 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x222222222222222LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x222222222222222LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x222222222222222LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x222222222222222LL;
  }
  v12 = operator_new(120 * v11);
  v13 = v12 + 120 * v6;
  v14 = v13 + 120;
  v26 = a1;
  v27 = v12;
  v28 = v11;
  v30 = v13 + 120;
  sub_1E5DCEF0600(v15, v13, a3);
  v29 = v13;
  v16 = a1[1];
  v17 = *a1;
  v18 = v12;
  if ( v4 == v16 )
  {
    if ( v17 != v16 )
    {
      do
      {
        sub_1E5DCEEF4A0(v18);
        v18 = v19 + 120;
      }
      while ( v20 + 120 != v21 );
    }
  }
  else
  {
    if ( v17 != v4 )
    {
      do
      {
        sub_1E5DCEEF4A0(v18);
        v18 = v22 + 120;
      }
      while ( v23 + 120 != v4 );
    }
    v29 = v12;
    if ( v4 != a1[1] )
    {
      do
      {
        sub_1E5DCEEF4A0(v14);
        v14 += 120LL;
        v4 += 120;
      }
      while ( v4 != v24 );
    }
  }
  v27 = 0;
  sub_1E5DCEEF100(a1, v12, v8, v11);
  sub_1E5DCEF1020(&v26);
  return v13;
}

