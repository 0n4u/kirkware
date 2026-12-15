// RVA 0x397d0  size 36 B  kind function
// class -
// symbol sub_1E5DCC397D0  category unclassified
// body is Hex-Rays output, unmodified: 000397d0.c
// RVA 0x397D0  EA 0x1E5DCC397D0  size 36
// name sub_1E5DCC397D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC397D0(void *a1, unsigned __int64 a2, char a3)
{
  void **result; // rax

  result = *((void ***)a1 + 2);
  if ( a2 > (unsigned __int64)result )
    return sub_1E5DCC36B40((void **)a1, a2 - (_QWORD)result, a3);
  *((_QWORD *)a1 + 2) = a2;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    a1 = *(void **)a1;
  *((_BYTE *)a1 + a2) = 0;
  return result;
}

