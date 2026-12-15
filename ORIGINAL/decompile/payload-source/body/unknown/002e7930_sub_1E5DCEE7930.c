// RVA 0x2e7930  size 452 B  kind function
// class -
// symbol sub_1E5DCEE7930  category unknown
// body is Hex-Rays output, unmodified: 002e7930.c
// RVA 0x2E7930  EA 0x1E5DCEE7930  size 452
// name sub_1E5DCEE7930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEE7930(unsigned __int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r15
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  unsigned __int64 v20; // rax

  v6 = (__int64)((__int64)a2 - *a1) / 160;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 5);
  if ( v7 == 0x199999999999999LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 <= 0x199999999999999LL - (v9 >> 1) )
  {
    v20 = v10 + v9;
    v11 = v8;
    if ( v20 >= v8 )
      v11 = v20;
    if ( v11 > 0x199999999999999LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x199999999999999LL;
  }
  v12 = 160 * v11;
  v13 = operator_new(160 * v11);
  v14 = v13 + 160 * v6;
  sub_1E5DCEF12C0(v14, a3);
  v15 = (_QWORD *)a1[1];
  v16 = v13;
  v17 = (_QWORD *)*a1;
  if ( a2 != v15 )
  {
    sub_1E5DCEEF550(v17, a2, v13);
    v15 = (_QWORD *)a1[1];
    v16 = v14 + 160;
    v17 = a2;
  }
  sub_1E5DCEEF550(v17, v15, v16);
  if ( *a1 )
  {
    sub_1E5DCC3BF40((_QWORD *)*a1, (_QWORD *)a1[1]);
    v18 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((__int64)(a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v18 = (_QWORD *)*(v18 - 1);
    }
    operator_delete(v18);
  }
  *a1 = v13;
  a1[1] = v13 + 160 * v8;
  a1[2] = v12 + v13;
  return v14;
}

