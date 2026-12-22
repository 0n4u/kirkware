// RVA 0x1b00c0  size 555 B  kind function
// class -
// symbol sub_1E5DCDB00C0  category unknown
// body is Hex-Rays output, unmodified: 001b00c0.c
// RVA 0x1B00C0  EA 0x1E5DCDB00C0  size 555
// name sub_1E5DCDB00C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCDB00C0(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  char *v12; // rsi
  char *v13; // r8
  char *v14; // rbp
  __int64 v15; // rdx
  LPVOID v16; // rcx
  char *v17; // rbx
  __int64 v18; // rdi
  char *v19; // rax

  v4 = (unsigned __int128)((a2 - (_BYTE *)qword_1E5DD76B610) * (__int128)0x6666666666666667LL) >> 64;
  v6 = ((unsigned __int64)v4 >> 63) + (v4 >> 4);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B618 - (__int64)qword_1E5DD76B610) >> 3);
  if ( v7 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B620 - (__int64)qword_1E5DD76B610) >> 3)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B620 - (__int64)qword_1E5DD76B610) >> 3) <= 0x666666666666666LL - v9 )
  {
    v10 = v7 + 1;
    if ( v9 - 0x3333333333333333LL * ((qword_1E5DD76B620 - (__int64)qword_1E5DD76B610) >> 3) >= v8 )
      v10 = v9 - 0x3333333333333333LL * ((qword_1E5DD76B620 - (__int64)qword_1E5DD76B610) >> 3);
    if ( v10 > 0x666666666666666LL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0x666666666666666LL;
  }
  v11 = 40 * v10;
  v12 = (char *)operator_new(40 * v10);
  v13 = v12;
  *(_OWORD *)&v12[40 * v6] = 0;
  v14 = &v12[40 * v6];
  *((_QWORD *)v14 + 2) = 0;
  *((_QWORD *)v14 + 3) = 0;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  v14[32] = *(_BYTE *)(a3 + 32);
  v15 = qword_1E5DD76B618;
  v16 = qword_1E5DD76B610;
  if ( a2 != (_BYTE *)qword_1E5DD76B618 )
  {
    sub_1E5DCDB1050(qword_1E5DD76B610, a2, v12);
    v15 = qword_1E5DD76B618;
    v13 = v14 + 40;
    v16 = a2;
  }
  sub_1E5DCDB1050(v16, v15, v13);
  v17 = (char *)qword_1E5DD76B610;
  if ( qword_1E5DD76B610 )
  {
    v18 = qword_1E5DD76B618;
    if ( qword_1E5DD76B610 != (LPVOID)qword_1E5DD76B618 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v17);
        v17 += 40;
      }
      while ( v17 != (char *)v18 );
      v17 = (char *)qword_1E5DD76B610;
    }
    v19 = v17;
    if ( (unsigned __int64)(8 * ((qword_1E5DD76B620 - (__int64)v17) >> 3)) >= 0x1000 )
    {
      v17 = *((char **)v17 - 1);
      if ( (unsigned __int64)(v19 - v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  qword_1E5DD76B610 = v12;
  qword_1E5DD76B618 = (__int64)&v12[40 * v8];
  qword_1E5DD76B620 = (__int64)&v12[v11];
  return v14;
}

