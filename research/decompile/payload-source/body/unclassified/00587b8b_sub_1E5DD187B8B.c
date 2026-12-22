// RVA 0x587b8b  size 54 B  kind function
// class -
// symbol sub_1E5DD187B8B  category unclassified
// body is Hex-Rays output, unmodified: 00587b8b.c
// RVA 0x587B8B  EA 0x1E5DD187B8B  size 54
// name sub_1E5DD187B8B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187B8B(unsigned int **a1, __int64 a2)
{
  return sub_1E5DD09BFE8(
           *(_QWORD *)(a2 + 96),
           *(_DWORD *)(a2 + 104),
           *(_QWORD *)(a2 + 112),
           (void (__fastcall *)(__int64, _QWORD, __int64))sub_1E5DD09C5CC,
           **a1,
           (__int64)a1);
}

