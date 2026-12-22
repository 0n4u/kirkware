// RVA 0x40e450  size 59 B  kind function
// class -
// symbol sub_1E5DD00E450  category unclassified
// body is Hex-Rays output, unmodified: 0040e450.c
// RVA 0x40E450  EA 0x1E5DD00E450  size 59
// name sub_1E5DD00E450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD00E450(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  return *(_QWORD *)(v1 + 8)
      && (*(_QWORD *)(v1 + 64)
       || *(_QWORD *)(v1 + 56) && !*(_BYTE *)(v1 + 88)
       || *(_BYTE *)(v1 + 105)
       || *(_BYTE *)(v1 + 104)
       || *(_DWORD *)(v1 + 100));
}

