// RVA 0x242E60  EA 0x1E5DCE42E60  size 452
// name sub_1E5DCE42E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE42E60(unsigned __int64 *a1, char *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  char *v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx

  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 40;
  if ( v5 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v19 = v10 + v9;
    v11 = v8;
    if ( v19 >= v8 )
      v11 = v19;
    if ( v11 > 0x666666666666666LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = 40 * v11;
  v13 = sub_1E5DCC108E0(40 * v11);
  *(_OWORD *)(v13 + 40 * v7) = *(_OWORD *)a3;
  v14 = v13 + 40 * v7;
  v15 = v13;
  *(_OWORD *)(v14 + 16) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(v14 + 32) = *(_QWORD *)(a3 + 32);
  v16 = a1[1];
  v17 = (char *)*a1;
  if ( a2 == (char *)v16 )
  {
    v18 = v16 - (_QWORD)v17;
  }
  else
  {
    sub_1E5DD16B4D0(v13, v17, a2 - v17);
    v15 = v14 + 40;
    v18 = a1[1] - (_QWORD)a2;
    v17 = a2;
  }
  sub_1E5DD16B4D0(v15, v17, v18);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v20) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE43023LL);
      }
      v20 = (_QWORD *)*(v20 - 1);
    }
    sub_1E5DD09C290(v20);
  }
  *a1 = v13;
  a1[1] = v13 + 40 * v8;
  a1[2] = v12 + v13;
  return v14;
}

