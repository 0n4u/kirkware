// RVA 0x49be68  size 123 B  kind function
// class -
// symbol sub_1E5DD09BE68  category crt-stl
// body is Hex-Rays output, unmodified: 0049be68.c
// RVA 0x49BE68  EA 0x1E5DD09BE68  size 123
// name sub_1E5DD09BE68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD09BE68(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1E5DD3E41C8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &stru_1E5DD3E41C8, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 16LL) = dword_1E5DD2F8B40;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_1E5DD3E41C8);
}

