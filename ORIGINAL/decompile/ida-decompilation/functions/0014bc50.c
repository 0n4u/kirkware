// RVA 0x14BC50  EA 0x1E5DCD4BC50  size 372
// name sub_1E5DCD4BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4BC50(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // r8

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA230) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA27C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA27C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v2 = xmmword_1E5DD76B518;
  if ( (_QWORD)xmmword_1E5DD76B518 == *((_QWORD *)&xmmword_1E5DD76B518 + 1) )
  {
    v3 = ((__int64)xmmword_1E5DD76B518 - qword_1E5DD76B510) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v4 = (*((_QWORD *)&xmmword_1E5DD76B518 + 1) - qword_1E5DD76B510) >> 3;
    v5 = v4 >> 1;
    if ( v4 <= 0x1FFFFFFFFFFFFFFFLL - (v4 >> 1) )
    {
      v6 = v3 + 1;
      if ( v5 + v4 >= v3 + 1 )
        v6 = v5 + v4;
      if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v4, v5);
    }
    else
    {
      v6 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v7 = sub_1E5DCC108E0(8 * v6);
    *(_QWORD *)(v7 + 8 * v3) = a1;
    v8 = qword_1E5DD76B510;
    v9 = v7;
    if ( v2 == (_QWORD)xmmword_1E5DD76B518 )
    {
      v10 = xmmword_1E5DD76B518 - qword_1E5DD76B510;
    }
    else
    {
      sub_1E5DD16B4D0(v7, qword_1E5DD76B510, v2 - qword_1E5DD76B510);
      v10 = xmmword_1E5DD76B518 - v2;
      v9 = v7 + 8 * (v3 + 1);
      v8 = v2;
    }
    sub_1E5DD16B4D0(v9, v8, v10);
    sub_1E5DCC50890((__int64)&qword_1E5DD76B510, v7, v3 + 1, v6);
  }
  else
  {
    *(_QWORD *)xmmword_1E5DD76B518 = a1;
    *(_QWORD *)&xmmword_1E5DD76B518 = xmmword_1E5DD76B518 + 8;
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FA230);
}

