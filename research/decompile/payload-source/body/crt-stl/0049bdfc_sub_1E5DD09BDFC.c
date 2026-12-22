// RVA 0x49bdfc  size 105 B  kind function
// class -
// symbol sub_1E5DD09BDFC  category crt-stl
// body is Hex-Rays output, unmodified: 0049bdfc.c
// RVA 0x49BDFC  EA 0x1E5DD09BDFC  size 105
// name sub_1E5DD09BDFC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD09BDFC(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_1E5DD3E41C8);
  v2 = (unsigned int)TlsIndex;
  *a1 = ++dword_1E5DD2F8B40;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) = dword_1E5DD2F8B40;
  ReleaseSRWLockExclusive(&stru_1E5DD3E41C8);
  WakeAllConditionVariable(&ConditionVariable);
}

