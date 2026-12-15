// RVA 0x589243  size 181 B  kind function
// class -
// symbol sub_1E5DD189243  category unclassified
// body is Hex-Rays output, unmodified: 00589243.c
// RVA 0x589243  EA 0x1E5DD189243  size 181
// name sub_1E5DD189243
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD189243(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rbx

  *(_QWORD *)(a2 + 72) = a1;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 112) = *(_QWORD *)(a2 + 112);
  v3 = *(_QWORD *)(a2 + 136);
  v4 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 96) = v4;
  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 72) + 56LL);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 104) = v5;
  *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = *(_DWORD *)(a2 + 168);
  sub_1E5DD0C0584(
    **(_QWORD **)(a2 + 72),
    *(__int64 **)(a2 + 120),
    *(_QWORD *)(a2 + 128),
    v3,
    *(_QWORD *)(a2 + 144),
    0,
    0,
    1u);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 112) = 0;
  *(_DWORD *)(a2 + 64) = 1;
  *(_DWORD *)(a2 + 68) = 1;
  return *(unsigned int *)(a2 + 68);
}

