// RVA 0x4a2860  size 21 B  kind function
// class -
// symbol sub_1E5DD0A2860  category unclassified
// body is Hex-Rays output, unmodified: 004a2860.c
// RVA 0x4A2860  EA 0x1E5DD0A2860  size 21
// name sub_1E5DD0A2860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2860(RTL_CONDITION_VARIABLE *a1)
{
  WakeConditionVariable(a1 + 1);
  return 0;
}

