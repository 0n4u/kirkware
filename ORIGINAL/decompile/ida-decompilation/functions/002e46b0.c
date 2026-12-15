// RVA 0x2E46B0  EA 0x1E5DCEE46B0  size 128
// name sub_1E5DCEE46B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCEE46B0(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v3 = 8 * a2;
    v4 = sub_1E5DCC108E0(8 * a2);
    *a1 = v4;
    v5 = v4;
    a1[2] = v3 + v4;
    sub_1E5DD16B110(v4, 0, v3);
    a1[1] = v3 + v5;
  }
  return a1;
}

