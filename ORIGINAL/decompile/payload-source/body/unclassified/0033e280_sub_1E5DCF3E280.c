// RVA 0x33e280  size 508 B  kind function
// class -
// symbol sub_1E5DCF3E280  category unclassified
// body is Hex-Rays output, unmodified: 0033e280.c
// RVA 0x33E280  EA 0x1E5DCF3E280  size 508
// name sub_1E5DCF3E280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3E280(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r12
  _OWORD *v12; // rbp
  __int64 v13; // r15
  __int64 v14; // rdx
  _OWORD *v15; // r8
  LPVOID v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi

  v5 = a2 - (_QWORD)qword_1E5DD76BB10;
  v6 = (__int64)(xmmword_1E5DD76BB18 - (_QWORD)qword_1E5DD76BB10) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = (__int64)(*((_QWORD *)&xmmword_1E5DD76BB18 + 1) - (_QWORD)qword_1E5DD76BB10) >> 6;
  v9 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x3FFFFFFFFFFFFFFLL;
  }
  v11 = v10 << 6;
  v12 = (_OWORD *)operator_new(v10 << 6);
  v13 = (__int64)v12 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  sub_1E5DCC0F400(v13, a3);
  sub_1E5DCC0F400(v13 + 32, a3 + 32);
  v14 = xmmword_1E5DD76BB18;
  v15 = v12;
  v16 = qword_1E5DD76BB10;
  if ( a2 != (_QWORD)xmmword_1E5DD76BB18 )
  {
    sub_1E5DCD0E680((__int64)qword_1E5DD76BB10, a2, v12);
    v15 = (_OWORD *)(v13 + 64);
    v14 = xmmword_1E5DD76BB18;
    v16 = (LPVOID)a2;
  }
  sub_1E5DCD0E680((__int64)v16, v14, v15);
  v17 = qword_1E5DD76BB10;
  if ( qword_1E5DD76BB10 )
  {
    v18 = (_QWORD *)xmmword_1E5DD76BB18;
    if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)(v17 + 4));
        std::string::_Tidy_deallocate((__int64)v17);
        v17 += 8;
      }
      while ( v17 != v18 );
      v17 = qword_1E5DD76BB10;
    }
    if ( ((*((_QWORD *)&xmmword_1E5DD76BB18 + 1) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v17 = (_QWORD *)*(v17 - 1);
    }
    operator_delete(v17);
  }
  qword_1E5DD76BB10 = v12;
  *(_QWORD *)&xmmword_1E5DD76BB18 = &v12[4 * v7];
  *((_QWORD *)&xmmword_1E5DD76BB18 + 1) = (char *)v12 + v11;
  return v13;
}

