// RVA 0x33de20  size 529 B  kind function
// class -
// symbol sub_1E5DCF3DE20  category unclassified
// body is Hex-Rays output, unmodified: 0033de20.c
// RVA 0x33DE20  EA 0x1E5DCF3DE20  size 529
// name sub_1E5DCF3DE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF3DE20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rcx
  void *v19; // rcx

  v5 = a2 - qword_1E5DD76BAF8;
  v6 = (unsigned __int128)((a2 - qword_1E5DD76BAF8) * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64;
  v7 = ((unsigned __int64)(v5 + v6) >> 63) + ((v5 + v6) >> 7);
  v8 = 0x8F5C28F5C28F5C29uLL * (((__int64)xmmword_1E5DD76BB00 - qword_1E5DD76BAF8) >> 3);
  if ( v8 == 0x147AE147AE147AELL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0x8F5C28F5C28F5C29uLL * ((*((_QWORD *)&xmmword_1E5DD76BB00 + 1) - qword_1E5DD76BAF8) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x147AE147AE147AELL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 - 0x70A3D70A3D70A3D7LL * ((*((_QWORD *)&xmmword_1E5DD76BB00 + 1) - qword_1E5DD76BAF8) >> 3) >= v9 )
      v12 = v11 - 0x70A3D70A3D70A3D7LL * ((*((_QWORD *)&xmmword_1E5DD76BB00 + 1) - qword_1E5DD76BAF8) >> 3);
    if ( v12 > 0x147AE147AE147AELL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0x147AE147AE147AELL;
  }
  v13 = operator_new(200 * v12);
  v14 = v13 + 200 * v7;
  sub_1E5DCF3E860(v15, v14, a3);
  v16 = xmmword_1E5DD76BB00;
  v17 = v13;
  v18 = qword_1E5DD76BAF8;
  if ( a2 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    sub_1E5DCF3E8F0(qword_1E5DD76BAF8, a2, v13);
    v17 = v14 + 200;
    v16 = xmmword_1E5DD76BB00;
    v18 = a2;
  }
  sub_1E5DCF3E8F0(v18, v16, v17);
  if ( qword_1E5DD76BAF8 )
  {
    sub_1E5DCEE6870(qword_1E5DD76BAF8, xmmword_1E5DD76BB00);
    v19 = (void *)qword_1E5DD76BAF8;
    if ( (unsigned __int64)(8 * ((*((_QWORD *)&xmmword_1E5DD76BB00 + 1) - qword_1E5DD76BAF8) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAF8 - *(_QWORD *)(qword_1E5DD76BAF8 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = *(void **)(qword_1E5DD76BAF8 - 8);
    }
    operator_delete(v19);
  }
  qword_1E5DD76BAF8 = v13;
  *(_QWORD *)&xmmword_1E5DD76BB00 = v13 + 200 * v9;
  *((_QWORD *)&xmmword_1E5DD76BB00 + 1) = 200 * v12 + v13;
  return v13 + 200 * v7;
}

