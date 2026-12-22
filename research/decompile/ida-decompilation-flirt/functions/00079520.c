// RVA 0x79520  EA 0x1E5DCC79520  size 35
// name sub_1E5DCC79520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC79520(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  if ( a1[2] <= a2 )
    unknown_libname_68(a1, a2, a3);
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + a2;
}

