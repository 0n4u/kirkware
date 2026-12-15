// RVA 0x49190  size 57 B  kind function
// class -
// symbol sub_1E5DCC49190  category unclassified
// body is Hex-Rays output, unmodified: 00049190.c
// RVA 0x49190  EA 0x1E5DCC49190  size 57
// name sub_1E5DCC49190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC49190(char *a1, char *a2)
{
  char v3; // r8
  __int64 v4; // r8

  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  v4 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = v4;
  sub_1E5DCC454C0((__int64 *)a2 + 1, *a2);
  return a1;
}

