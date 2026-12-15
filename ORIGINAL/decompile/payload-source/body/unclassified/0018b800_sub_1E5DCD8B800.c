// RVA 0x18b800  size 523 B  kind function
// class -
// symbol sub_1E5DCD8B800  category unclassified
// body is Hex-Rays output, unmodified: 0018b800.c
// RVA 0x18B800  EA 0x1E5DCD8B800  size 523
// name sub_1E5DCD8B800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD8B800(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r12
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rbx
  __int64 i; // rsi
  _QWORD *v20; // rcx

  v5 = (a2 - *a1) / 96;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5);
  if ( v6 == 0x2AAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 5);
  v9 = v8 >> 1;
  if ( v8 <= 0x2AAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x2AAAAAAAAAAAAAALL;
  }
  v11 = 96 * v10;
  v12 = operator_new(96 * v10);
  v13 = v12 + 96 * v5;
  sub_1E5DCD8BB40(v14, v13, a3);
  v15 = a1[1];
  v16 = *a1;
  v17 = v12;
  if ( a2 != v15 )
  {
    sub_1E5DCD8BBA0(v16, a2, v12);
    v17 = v13 + 96;
    v15 = a1[1];
    v16 = a2;
  }
  sub_1E5DCD8BBA0(v16, v15, v17);
  v18 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v18 != i; v18 += 96 )
    {
      std::string::_Tidy_deallocate(v18 + 64);
      sub_1E5DCC2A450((__int64 *)(v18 + 32));
      std::string::_Tidy_deallocate(v18);
    }
    v20 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator_delete(v20);
  }
  *a1 = v12;
  a1[1] = v12 + 96 * v7;
  a1[2] = v11 + v12;
  return v12 + 96 * v5;
}

