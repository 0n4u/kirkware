// RVA 0x4B9380  EA 0x1E5DD0B9380  size 58
// name sub_1E5DD0B9380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0B9380(__int64 a1)
{
  return **(_BYTE **)(a1 + 8) || 10000000LL * *(_QWORD *)(a1 + 24) < (__int64)(sub_1E5DD0A2818() - *(_QWORD *)(a1 + 16));
}

