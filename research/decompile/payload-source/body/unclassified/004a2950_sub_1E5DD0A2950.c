// RVA 0x4a2950  size 70 B  kind function
// class -
// symbol sub_1E5DD0A2950  category unclassified
// body is Hex-Rays output, unmodified: 004a2950.c
// RVA 0x4A2950  EA 0x1E5DD0A2950  size 70
// name sub_1E5DD0A2950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2950(RTL_CONDITION_VARIABLE *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax

  --*(_DWORD *)(a2 + 76);
  *(_DWORD *)(a2 + 72) = -1;
  if ( !SleepConditionVariableSRW(a1 + 1, (PSRWLOCK)(a2 + 16), 0xFFFFFFFF, 0) )
    sub_1E5DD0CEBC4(v4, v3);
  CurrentThreadId = GetCurrentThreadId();
  ++*(_DWORD *)(a2 + 76);
  *(_DWORD *)(a2 + 72) = CurrentThreadId;
  return 0;
}

