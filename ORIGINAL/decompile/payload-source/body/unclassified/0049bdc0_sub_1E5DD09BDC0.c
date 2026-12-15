// RVA 0x49bdc0  size 60 B  kind function
// class -
// symbol sub_1E5DD09BDC0  category unclassified
// body is Hex-Rays output, unmodified: 0049bdc0.c
// RVA 0x49BDC0  EA 0x1E5DD09BDC0  size 60
// name sub_1E5DD09BDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD09BDC0(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1E5DD3E41C8);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1E5DD3E41C8);
  WakeAllConditionVariable(&ConditionVariable);
}

