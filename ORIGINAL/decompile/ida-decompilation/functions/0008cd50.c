// RVA 0x8CD50  EA 0x1E5DCC8CD50  size 142
// name sub_1E5DCC8CD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC8CD50(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v5 = a3 - a2;
  if ( a3 != a2 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = sub_1E5DCC108E0(a3 - a2);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = v6 + v5;
    sub_1E5DD16B4D0(v6, a2, v5);
    a1[1] = v5 + v7;
  }
  return a1;
}

