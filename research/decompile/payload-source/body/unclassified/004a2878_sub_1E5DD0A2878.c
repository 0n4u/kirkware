// RVA 0x4a2878  size 215 B  kind function
// class -
// symbol sub_1E5DD0A2878  category unclassified
// body is Hex-Rays output, unmodified: 004a2878.c
// RVA 0x4A2878  EA 0x1E5DD0A2878  size 215
// name sub_1E5DD0A2878
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2878(RTL_CONDITION_VARIABLE *a1, __int64 a2, __int128 *a3)
{
  unsigned int v3; // edi
  RTL_CONDITION_VARIABLE *v4; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD v9; // eax
  DWORD CurrentThreadId; // eax
  _BYTE v12[16]; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  v4 = a1 + 1;
  if ( a3 )
  {
    sub_1E5DD0A2714((__int64)v12);
    --*(_DWORD *)(a2 + 76);
    *(_DWORD *)(a2 + 72) = -1;
    v9 = sub_1E5DD0A2750(a3, (__int64)v12);
    if ( !SleepConditionVariableSRW(v4, (PSRWLOCK)(a2 + 16), v9, 0) )
    {
      sub_1E5DD0A2714((__int64)v12);
      if ( !(unsigned int)sub_1E5DD0A2750(a3, (__int64)v12) )
        v3 = 2;
    }
  }
  else
  {
    --*(_DWORD *)(a2 + 76);
    *(_DWORD *)(a2 + 72) = -1;
    if ( !SleepConditionVariableSRW(a1 + 1, (PSRWLOCK)(a2 + 16), 0xFFFFFFFF, 0) )
      sub_1E5DD0CEBC4(v8, v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  ++*(_DWORD *)(a2 + 76);
  *(_DWORD *)(a2 + 72) = CurrentThreadId;
  return v3;
}

