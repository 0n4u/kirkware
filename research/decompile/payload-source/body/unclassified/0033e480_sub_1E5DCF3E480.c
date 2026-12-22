// RVA 0x33e480  size 532 B  kind function
// class -
// symbol sub_1E5DCF3E480  category unclassified
// body is Hex-Rays output, unmodified: 0033e480.c
// RVA 0x33E480  EA 0x1E5DCF3E480  size 532
// name sub_1E5DCF3E480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF3E480(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  void *v18; // rcx

  v5 = (unsigned __int128)((a2 - qword_1E5DD76BAC8) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = ((unsigned __int64)v5 >> 63) + (v5 >> 5);
  v7 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAD0 - qword_1E5DD76BAC8) >> 6);
  if ( v7 == 0x155555555555555LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&xmmword_1E5DD76BAD0 + 1) - qword_1E5DD76BAC8) >> 6);
  v10 = v9 >> 1;
  if ( v9 <= 0x155555555555555LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76BAD0 + 1) - qword_1E5DD76BAC8) >> 6) >= v8 )
      v11 = v10 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76BAD0 + 1) - qword_1E5DD76BAC8) >> 6);
    if ( v11 > 0x155555555555555LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x155555555555555LL;
  }
  v12 = operator_new(192 * v11);
  v13 = v12 + 192 * v6;
  sub_1E5DCF3EBD0(v14, v13, a3);
  v15 = xmmword_1E5DD76BAD0;
  v16 = v12;
  v17 = qword_1E5DD76BAC8;
  if ( a2 != (_QWORD)xmmword_1E5DD76BAD0 )
  {
    sub_1E5DCF3EC60(qword_1E5DD76BAC8, a2, v12);
    v16 = v13 + 192;
    v15 = xmmword_1E5DD76BAD0;
    v17 = a2;
  }
  sub_1E5DCF3EC60(v17, v15, v16);
  if ( qword_1E5DD76BAC8 )
  {
    sub_1E5DCEE68E0(qword_1E5DD76BAC8, xmmword_1E5DD76BAD0);
    v18 = (void *)qword_1E5DD76BAC8;
    if ( (unsigned __int64)((*((_QWORD *)&xmmword_1E5DD76BAD0 + 1) - qword_1E5DD76BAC8) >> 6 << 6) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAC8 - *(_QWORD *)(qword_1E5DD76BAC8 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v18 = *(void **)(qword_1E5DD76BAC8 - 8);
    }
    operator_delete(v18);
  }
  qword_1E5DD76BAC8 = v12;
  *(_QWORD *)&xmmword_1E5DD76BAD0 = v12 + 192 * v8;
  *((_QWORD *)&xmmword_1E5DD76BAD0 + 1) = 192 * v11 + v12;
  return v12 + 192 * v6;
}

