// RVA 0xe990  size 33 B  kind function
// class -
// symbol sub_1E5DCC0E990  category unclassified
// body is Hex-Rays output, unmodified: 0000e990.c
// RVA 0xE990  EA 0x1E5DCC0E990  size 33
// name sub_1E5DCC0E990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0E990(__int64 a1, RTL_SRWLOCK *a2)
{
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 1;
  AcquireSRWLockShared(a2);
  return a1;
}

