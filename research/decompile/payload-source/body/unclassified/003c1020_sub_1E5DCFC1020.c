// RVA 0x3c1020  size 135 B  kind function
// class -
// symbol sub_1E5DCFC1020  category unclassified
// body is Hex-Rays output, unmodified: 003c1020.c
// RVA 0x3C1020  EA 0x1E5DCFC1020  size 135
// name sub_1E5DCFC1020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCFC1020(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int *result; // rax

  if ( a2 != a1[51] || a4 != a1[52] )
  {
    a1[51] = a2;
    a1[52] = a4;
    sub_1E5DCFC0F80((__int64)a1, 0);
  }
  result = a1 + 103;
  if ( a3 != a1[102] || a5 != *result )
  {
    a1[102] = a3;
    *result = a5;
    sub_1E5DCFC0F80((__int64)a1, 1u);
    return sub_1E5DCFC07C0((__int64)(a1 + 104), a3, a5);
  }
  return result;
}

