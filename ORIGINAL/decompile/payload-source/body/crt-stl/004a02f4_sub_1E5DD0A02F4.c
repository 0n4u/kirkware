// RVA 0x4a02f4  size 305 B  kind function
// class -
// symbol sub_1E5DD0A02F4  category crt-stl
// body is Hex-Rays output, unmodified: 004a02f4.c
// RVA 0x4A02F4  EA 0x1E5DD0A02F4  size 305
// name sub_1E5DD0A02F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A02F4(__int64 a1, __int64 a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v5; // ebp
  DWORD *v6; // rsi
  int v7; // ecx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]

  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId;
  if ( (*(_DWORD *)a1 & 0xFFFFFEFF) == 1 )
  {
    if ( *(_DWORD *)(a1 + 72) != CurrentThreadId )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      *(_DWORD *)(a1 + 72) = v5;
    }
    ++*(_DWORD *)(a1 + 76);
    return 0;
  }
  if ( !a2 )
  {
    v6 = (DWORD *)(a1 + 72);
    if ( *(_DWORD *)(a1 + 72) != CurrentThreadId )
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
LABEL_19:
    v7 = *(_DWORD *)(a1 + 76);
    *(_DWORD *)(a1 + 76) = v7 + 1;
    if ( v7 + 1 <= 1 )
    {
      *v6 = v5;
    }
    else if ( (*(_DWORD *)a1 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 76) = v7;
      if ( !a2 )
        return 3;
      goto LABEL_22;
    }
    return 0;
  }
  if ( *(__int64 *)a2 >= 0 && (*(_QWORD *)a2 || *(int *)(a2 + 8) > 0) )
  {
    while ( 1 )
    {
      sub_1E5DD0A2714(&v9);
      if ( v9 >= *(_QWORD *)a2 && (v9 != *(_QWORD *)a2 || v10 >= *(_DWORD *)(a2 + 8)) )
        break;
      v6 = (DWORD *)(a1 + 72);
      if ( *(_DWORD *)(a1 + 72) == v5 || TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 16)) )
        goto LABEL_19;
    }
  }
  else
  {
    v6 = (DWORD *)(a1 + 72);
    if ( *(_DWORD *)(a1 + 72) == CurrentThreadId || TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 16)) )
      goto LABEL_19;
  }
LABEL_22:
  if ( *(_QWORD *)a2 )
    return 2;
  else
    return 3 - (unsigned int)(*(_DWORD *)(a2 + 8) != 0);
}

