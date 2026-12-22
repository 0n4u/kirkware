// RVA 0x1ad7c0  size 141 B  kind function
// class -
// symbol sub_1E5DCDAD7C0  category unclassified
// body is Hex-Rays output, unmodified: 001ad7c0.c
// RVA 0x1AD7C0  EA 0x1E5DCDAD7C0  size 141
// name sub_1E5DCDAD7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDAD7C0(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = 4 * a2;
    v7 = operator_new(4 * a2);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = v6 + v7;
    a1[1] = sub_1E5DCDB0020(v7, a2, a3);
  }
  return a1;
}

