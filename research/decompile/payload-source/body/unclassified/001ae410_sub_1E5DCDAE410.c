// RVA 0x1ae410  size 245 B  kind function
// class -
// symbol sub_1E5DCDAE410  category unclassified
// body is Hex-Rays output, unmodified: 001ae410.c
// RVA 0x1AE410  EA 0x1E5DCDAE410  size 245
// name sub_1E5DCDAE410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDAE410(unsigned __int64 *a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 i; // rbp

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v2 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
  if ( v2 )
  {
    if ( v2 > 0x9D89D89D89D89DLL )
      sub_1E5DCC21F50();
    v3 = 32 * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
    v4 = operator_new(v3);
    *a1 = v4;
    a1[1] = v4;
    a1[2] = v3 + v4;
    v5 = qword_1E5DD76B650;
    for ( i = qword_1E5DD76B658; v5 != i; v5 += 416 )
    {
      sub_1E5DCCD59F0(v4, v5);
      v4 += 416LL;
    }
    a1[1] = v4;
  }
  return a1;
}

