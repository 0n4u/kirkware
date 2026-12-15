// RVA 0x86CD0  EA 0x1E5DCC86CD0  size 234
// name sub_1E5DCC86CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC86CD0(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    sub_1E5DCC05CE0();
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v3 = 10;
      v9 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v9, a2);
    }
    else
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v10 = sub_1E5DCC108E0(2 * v9);
    a1[2] = a3;
    v11 = 2 * a3;
    *a1 = v10;
    a1[3] = v3;
    v12 = v10;
    sub_1E5DD16B4D0(v10, a2, v11);
    *(_WORD *)(v11 + v12) = 0;
    return 0;
  }
  else
  {
    a1[2] = a3;
    v7 = 2 * a3;
    a1[3] = 7;
    sub_1E5DD16B4D0(a1, a2, 2 * a3);
    *(_WORD *)((char *)a1 + v7) = 0;
    return 0;
  }
}

