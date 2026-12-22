// RVA 0x2a930  size 549 B  kind function
// class -
// symbol sub_1E5DCC2A930  category unclassified
// body is Hex-Rays output, unmodified: 0002a930.c
// RVA 0x2A930  EA 0x1E5DCC2A930  size 549
// name sub_1E5DCC2A930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2A930(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  _QWORD *v14; // r12
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  unsigned __int64 v18; // rbx
  unsigned __int64 i; // rsi
  _QWORD *v20; // rcx
  char v22[32]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 *v23; // [rsp+50h] [rbp-68h]
  unsigned __int64 v24; // [rsp+58h] [rbp-60h]
  unsigned __int64 v25; // [rsp+60h] [rbp-58h]
  _QWORD *v26; // [rsp+68h] [rbp-50h]
  _QWORD *v27; // [rsp+70h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp+8h]

  v6 = (__int64)((__int64)a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x666666666666666LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = 40 * v11;
  v13 = operator_new(40 * v11);
  v14 = (_QWORD *)(v13 + 40 * v6);
  v23 = a1;
  v24 = v13;
  v25 = v11;
  v26 = v14 + 5;
  v27 = v14 + 5;
  v28 = sub_1E5DCC0F400((__int64)v22, a4);
  *v14 = *a3;
  sub_1E5DCC0F400((__int64)(v14 + 1), v28);
  std::string::_Tidy_deallocate(v28);
  v15 = a1[1];
  v16 = (_QWORD *)*a1;
  v17 = (_QWORD *)v13;
  if ( a2 != (_QWORD *)v15 )
  {
    sub_1E5DCC2AD90(v16, a2, v13);
    v17 = v14 + 5;
    v15 = a1[1];
    v16 = a2;
  }
  sub_1E5DCC2AD90(v16, v15, v17);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 40LL )
      std::string::_Tidy_deallocate(v18 + 8);
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator_delete(v20);
  }
  *a1 = v13;
  a1[1] = v13 + 40 * v8;
  a1[2] = v13 + v12;
  return v14;
}

