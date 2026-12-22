// RVA 0x2eaf00  size 422 B  kind function
// class -
// symbol sub_1E5DCEEAF00  category unknown
// body is Hex-Rays output, unmodified: 002eaf00.c
// RVA 0x2EAF00  EA 0x1E5DCEEAF00  size 422
// name sub_1E5DCEEAF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEEAF00(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  __int64 v11; // r8
  unsigned __int64 v12; // r11
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r10
  __int64 v22; // r8
  __int64 v23; // r10
  _QWORD v25[3]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-30h]
  unsigned __int64 v27; // [rsp+40h] [rbp-28h]

  v2 = a2;
  v4 = (a2 - *a1) / 120;
  v5 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[1] - *a1) >> 3);
  if ( v5 == 0x222222222222222LL )
    sub_1E5DCC21F50();
  v6 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[2] - *a1) >> 3);
  v7 = v5 + 1;
  v8 = v6 >> 1;
  if ( v6 <= 0x222222222222222LL - (v6 >> 1) )
  {
    v9 = v5 + 1;
    if ( v8 + v6 >= v7 )
      v9 = v8 + v6;
    if ( v9 > 0x222222222222222LL )
      sub_1E5DCC05B10(v6, v8);
  }
  else
  {
    v9 = 0x222222222222222LL;
  }
  v25[0] = a1;
  v10 = operator_new(120 * v9) + 120 * v4;
  v25[2] = v9;
  v27 = v10 + 120;
  sub_1E5DCEEF4A0(v10);
  v13 = a1[1];
  v14 = v12;
  v15 = *a1;
  v26 = v10;
  if ( v2 == v13 )
  {
    if ( v15 != v13 )
    {
      do
      {
        sub_1E5DCEEF4A0(v14);
        v14 = v16 + 120;
      }
      while ( v17 + 120 != v18 );
    }
  }
  else
  {
    if ( v15 != v2 )
    {
      do
      {
        sub_1E5DCEEF4A0(v14);
        v14 = v19 + 120;
      }
      while ( v20 + 120 != v2 );
    }
    v21 = a1[1];
    v26 = v12;
    if ( v2 != v21 )
    {
      do
      {
        sub_1E5DCEEF4A0(v11);
        v11 = v22 + 120;
        v2 += 120;
      }
      while ( v2 != v23 );
    }
  }
  v25[1] = 0;
  sub_1E5DCEEF100(a1, v12, v7, v9);
  sub_1E5DCEF1020(v25);
  return v10;
}

