// RVA 0x110440  EA 0x1E5DCD10440  size 448
// name sub_1E5DCD10440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD10440(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 i; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int64 result; // rax
  _QWORD *v19; // rcx

  v3 = 1;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( v3 - v4 < a2 || v3 < 8 )
  {
    if ( 0x3FFFFFFFFFFFFFFLL - v3 < v3 )
      sub_1E5DCC153C0();
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(v4, a2);
  v6 = sub_1E5DCC108E0(8 * v3);
  v7 = 8 * v5;
  v8 = v3 >> 1;
  v9 = v6;
  for ( i = 8 * v5 + v6; v3 <= v8; v3 *= 2LL )
    ;
  v11 = a1[2];
  v12 = v3 - v11;
  v13 = 8 * v11 - v7;
  sub_1E5DD16B4D0(i, a1[1] + v7, v13);
  v14 = a1[1];
  v15 = v13 + i;
  if ( v5 > v12 )
  {
    sub_1E5DD16B4D0(v15, v14, 8 * v12);
    sub_1E5DD16B4D0(v9, 8 * v12 + a1[1], v7 - 8 * v12);
    v17 = v7 - 8 * v12 + v9;
    v16 = 8 * v12;
  }
  else
  {
    sub_1E5DD16B4D0(v15, v14, 8 * v5);
    sub_1E5DD16B110(v7 + v15, 0, 8 * (v12 - v5));
    v16 = 8 * v5;
    v17 = v9;
  }
  result = sub_1E5DD16B110(v17, 0, v16);
  v19 = (_QWORD *)a1[1];
  if ( v19 )
  {
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      v19 = (_QWORD *)*(v19 - 1);
    }
    result = sub_1E5DD09C290(v19);
  }
  a1[2] += v12;
  a1[1] = v9;
  return result;
}

