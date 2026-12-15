// RVA 0xCCC30  EA 0x1E5DCCCCC30  size 141
// name sub_1E5DCCCCC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCCCCC30(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = sub_1E5DCC108E0(a2);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = v6 + a2;
    sub_1E5DD16B110(v6, *a3, a2);
    a1[1] = v7 + a2;
  }
  return a1;
}

