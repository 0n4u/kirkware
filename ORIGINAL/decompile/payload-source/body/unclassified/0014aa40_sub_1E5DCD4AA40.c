// RVA 0x14aa40  size 508 B  kind function
// class -
// symbol sub_1E5DCD4AA40  category unclassified
// body is Hex-Rays output, unmodified: 0014aa40.c
// RVA 0x14AA40  EA 0x1E5DCD4AA40  size 508
// name sub_1E5DCD4AA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4AA40(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r12
  unsigned __int64 v12; // rbp
  __int64 v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rbx
  __int64 i; // rsi
  _QWORD *v19; // rcx

  v5 = (a2 - *a1) / 152;
  v6 = 0x86BCA1AF286BCA1BuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x1AF286BCA1AF286LL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = 0x86BCA1AF286BCA1BuLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1AF286BCA1AF286LL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0x1AF286BCA1AF286LL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x1AF286BCA1AF286LL;
  }
  v11 = 152 * v10;
  v12 = operator_new(152 * v10);
  v13 = v12 + 152 * v5;
  sub_1E5DCD3D260(v13, a3);
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 != v14 )
  {
    sub_1E5DCD4ADE0(v15, a2, v12);
    v16 = v13 + 152;
    v14 = a1[1];
    v15 = a2;
  }
  sub_1E5DCD4ADE0(v15, v14, v16);
  v17 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v17 != i; v17 += 152 )
      sub_1E5DCD3D200(v17);
    v19 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = (_QWORD *)*(v19 - 1);
    }
    operator_delete(v19);
  }
  *a1 = v12;
  a1[1] = v12 + 152 * v7;
  a1[2] = v11 + v12;
  return v13;
}

