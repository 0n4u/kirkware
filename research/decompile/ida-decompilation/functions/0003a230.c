// RVA 0x3A230  EA 0x1E5DCC3A230  size 441
// name sub_1E5DCC3A230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC3A230(unsigned __int64 *a1, char *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  char *v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  _QWORD *v21; // rcx

  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 24;
  if ( v5 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v20 = v10 + v9;
    v11 = v8;
    if ( v20 >= v8 )
      v11 = v20;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0xAAAAAAAAAAAAAAALL;
  }
  v12 = 24 * v11;
  v13 = sub_1E5DCC108E0(24 * v11);
  v14 = v13;
  *(_OWORD *)(v13 + 24 * v7) = *(_OWORD *)a3;
  v15 = v13 + 24 * v7;
  v16 = v13;
  *(_QWORD *)(v15 + 16) = *(_QWORD *)(a3 + 16);
  v17 = (char *)a1[1];
  v18 = (char *)*a1;
  if ( a2 == v17 )
  {
    v19 = v17 - v18;
  }
  else
  {
    sub_1E5DD16B4D0(v13, v18, a2 - v18);
    v16 = v15 + 24;
    v19 = a1[1] - (_QWORD)a2;
    v18 = a2;
  }
  sub_1E5DD16B4D0(v16, v18, v19);
  v21 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v21) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC3A3E8LL);
      }
      v21 = (_QWORD *)*(v21 - 1);
    }
    sub_1E5DD09C290(v21);
  }
  *a1 = v14;
  a1[1] = v14 + 24 * v8;
  a1[2] = v12 + v14;
  return v15;
}

