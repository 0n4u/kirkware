// RVA 0xe7ab0  size 78 B  kind function
// class -
// symbol sub_1E5DCCE7AB0  category unclassified
// body is Hex-Rays output, unmodified: 000e7ab0.c
// RVA 0xE7AB0  EA 0x1E5DCCE7AB0  size 78
// name sub_1E5DCCE7AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE7AB0(unsigned __int16 *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *))(**(_QWORD **)a1 + 16LL))(
           *(_QWORD *)a1,
           a1[4],
           a1 + 8);
}

