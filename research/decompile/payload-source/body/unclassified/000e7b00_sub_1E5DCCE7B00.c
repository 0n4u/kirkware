// RVA 0xe7b00  size 77 B  kind function
// class -
// symbol sub_1E5DCCE7B00  category unclassified
// body is Hex-Rays output, unmodified: 000e7b00.c
// RVA 0xE7B00  EA 0x1E5DCCE7B00  size 77
// name sub_1E5DCCE7B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE7B00(unsigned int *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(
           *(_QWORD *)a1,
           a1[2],
           a1 + 4);
}

