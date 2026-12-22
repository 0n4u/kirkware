// RVA 0x404ec0  size 38 B  kind function
// class -
// symbol sub_1E5DD004EC0  category unclassified
// body is Hex-Rays output, unmodified: 00404ec0.c
// RVA 0x404EC0  EA 0x1E5DD004EC0  size 38
// name sub_1E5DD004EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD004EC0(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 24);
  return *(__int64 *)(v2 + 16LL * a2 + 632) > 0 || *(int *)(v2 + 16LL * a2 + 640) > 0;
}

