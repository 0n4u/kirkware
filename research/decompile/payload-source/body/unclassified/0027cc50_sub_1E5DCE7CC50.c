// RVA 0x27cc50  size 146 B  kind function
// class -
// symbol sub_1E5DCE7CC50  category unclassified
// body is Hex-Rays output, unmodified: 0027cc50.c
// RVA 0x27CC50  EA 0x1E5DCE7CC50  size 146
// name sub_1E5DCE7CC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall sub_1E5DCE7CC50(LPVOID *lpMem)
{
  sub_1E5DCCE7D60(lpMem + 133);
  sub_1E5DCC630E0((__int64)(lpMem + 131), (__int64)(lpMem + 131), *((_QWORD *)lpMem[131] + 1));
  operator_delete(lpMem[131]);
  sub_1E5DCC633E0((__int64)(lpMem + 129), (__int64)(lpMem + 129), *((_QWORD *)lpMem[129] + 1));
  operator_delete(lpMem[129]);
  operator_delete(lpMem);
  return lpMem;
}

