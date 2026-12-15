// RVA 0x29B00  EA 0x1E5DCC29B00  size 122
// name sub_1E5DCC29B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC29B00(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v4 = sub_1E5DCC108E0(a2);
    *a1 = v4;
    v5 = v4;
    a1[2] = v4 + a2;
    sub_1E5DD16B110(v4, 0, a2);
    a1[1] = v5 + a2;
  }
  return a1;
}

