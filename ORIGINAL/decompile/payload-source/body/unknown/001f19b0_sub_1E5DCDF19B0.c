// RVA 0x1f19b0  size 423 B  kind function
// class -
// symbol sub_1E5DCDF19B0  category unknown
// body is Hex-Rays output, unmodified: 001f19b0.c
// RVA 0x1F19B0  EA 0x1E5DCDF19B0  size 423
// name sub_1E5DCDF19B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDF19B0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  _QWORD v18[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  unsigned __int64 v20; // [rsp+38h] [rbp-40h]
  unsigned __int64 v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 80;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x333333333333333LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x333333333333333LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x333333333333333LL;
  }
  v12 = operator_new(80 * v11);
  v13 = v12 + 80 * v6;
  v18[0] = a1;
  v18[1] = v12;
  v19 = v11;
  v20 = v13 + 80;
  v21 = v13 + 80;
  *(_DWORD *)v13 = *(_DWORD *)a3;
  sub_1E5DCC0F400(v13 + 8, a3 + 8);
  sub_1E5DCC0F400(v13 + 40, a3 + 40);
  *(_BYTE *)(v13 + 72) = *(_BYTE *)(a3 + 72);
  v20 = v13;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 != v14 )
  {
    sub_1E5DCDF3A30(v15, a2, v12);
    v20 = v12;
    v16 = v13 + 80;
    v14 = a1[1];
    v15 = a2;
  }
  sub_1E5DCDF3A30(v15, v14, v16);
  sub_1E5DCDF4140(a1, v12, v8, v11, v18[0], 0, v19, v20, v21);
  sub_1E5DCDF3FE0(v18);
  return v13;
}

