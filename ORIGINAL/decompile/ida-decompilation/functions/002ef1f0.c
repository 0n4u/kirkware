// RVA 0x2EF1F0  EA 0x1E5DCEEF1F0  size 478
// name sub_1E5DCEEF1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEEF1F0()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rsi
  unsigned __int64 v2; // rax
  __int64 v3; // r14
  unsigned __int64 v4; // rcx
  __int64 v5; // rbp
  unsigned __int64 i; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 result; // rax
  void *v14; // rcx

  v0 = 1;
  if ( qword_1E5DD769DD0 )
    v0 = qword_1E5DD769DD0;
  while ( v0 == qword_1E5DD769DD0 || v0 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v0 < v0 )
      sub_1E5DCC153C0();
    v0 *= 2LL;
  }
  v1 = qword_1E5DD769DD8;
  if ( v0 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(qword_1E5DD769DD0, 0xFFFFFFFFFFFFFFFLL);
  v2 = sub_1E5DCC108E0(8 * v0);
  v3 = 8 * v1;
  v4 = v0 >> 1;
  v5 = v2;
  for ( i = 8 * v1 + v2; v0 <= v4; v0 *= 2LL )
    ;
  v7 = v0 - qword_1E5DD769DD0;
  v8 = qword_1E5DD769DC8 + 8 * qword_1E5DD769DD0 - (v3 + qword_1E5DD769DC8);
  sub_1E5DD16B4D0(i, v3 + qword_1E5DD769DC8, v8);
  v9 = v8 + i;
  if ( v1 > v7 )
  {
    sub_1E5DD16B4D0(v9, qword_1E5DD769DC8, 8 * v7);
    v12 = v3 - (8 * v7 + qword_1E5DD769DC8) + qword_1E5DD769DC8;
    sub_1E5DD16B4D0(v5, 8 * v7 + qword_1E5DD769DC8, v12);
    v11 = v12 + v5;
    v10 = 8 * v7;
  }
  else
  {
    sub_1E5DD16B4D0(v9, qword_1E5DD769DC8, 8 * v1);
    sub_1E5DD16B110(v3 + v9, 0, 8 * (v7 - v1));
    v10 = 8 * v1;
    v11 = v5;
  }
  result = sub_1E5DD16B110(v11, 0, v10);
  v14 = (void *)qword_1E5DD769DC8;
  if ( qword_1E5DD769DC8 )
  {
    if ( (unsigned __int64)(8 * qword_1E5DD769DD0) >= 0x1000 )
    {
      v14 = *(void **)(qword_1E5DD769DC8 - 8);
      if ( (unsigned __int64)(qword_1E5DD769DC8 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    result = sub_1E5DD09C290(v14);
  }
  qword_1E5DD769DD0 += v7;
  qword_1E5DD769DC8 = v5;
  return result;
}

