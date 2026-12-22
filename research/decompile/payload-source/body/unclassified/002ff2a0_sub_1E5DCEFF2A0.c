// RVA 0x2ff2a0  size 607 B  kind function
// class -
// symbol sub_1E5DCEFF2A0  category unclassified
// body is Hex-Rays output, unmodified: 002ff2a0.c
// RVA 0x2FF2A0  EA 0x1E5DCEFF2A0  size 607
// name sub_1E5DCEFF2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEFF2A0(__int64 a1)
{
  unsigned __int128 v1; // rdi
  char *lpMinimumApplicationAddress; // r14
  LPVOID lpMaximumApplicationAddress; // r15
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r12
  unsigned __int64 dwAllocationGranularity; // rbp
  DWORD v8; // ebp
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  struct _SYSTEM_INFO SystemInfo; // [rsp+20h] [rbp-78h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+50h] [rbp-48h] BYREF

  *(_QWORD *)&v1 = a1;
  GetSystemInfo(&SystemInfo);
  lpMinimumApplicationAddress = (char *)SystemInfo.lpMinimumApplicationAddress;
  if ( (unsigned __int64)v1 > 0x40000000 && SystemInfo.lpMinimumApplicationAddress < (LPVOID)(v1 - 0x40000000) )
    lpMinimumApplicationAddress = (char *)(v1 - 0x40000000);
  *((_QWORD *)&v1 + 1) = lpAddress;
  lpMaximumApplicationAddress = (LPVOID)(v1 + 0x40000000);
  if ( SystemInfo.lpMaximumApplicationAddress <= (LPVOID)(v1 + 0x40000000) )
    lpMaximumApplicationAddress = SystemInfo.lpMaximumApplicationAddress;
  v4 = (unsigned __int64)lpMaximumApplicationAddress - 4095;
  if ( lpAddress )
  {
    while ( *((_QWORD *)&v1 + 1) < (unsigned __int64)lpMinimumApplicationAddress
         || *((_QWORD *)&v1 + 1) >= v4
         || !*(_QWORD *)(*((_QWORD *)&v1 + 1) + 8LL) )
    {
      *((_QWORD *)&v1 + 1) = **((_QWORD **)&v1 + 1);
      if ( !*((_QWORD *)&v1 + 1) )
        goto LABEL_11;
    }
    return *((_QWORD *)&v1 + 1);
  }
LABEL_11:
  v5 = v1;
  v6 = 64;
  if ( (unsigned __int64)v1 >= (unsigned __int64)lpMinimumApplicationAddress )
  {
LABEL_12:
    dwAllocationGranularity = SystemInfo.dwAllocationGranularity;
    v5 = v5 - v5 % SystemInfo.dwAllocationGranularity - SystemInfo.dwAllocationGranularity;
    if ( v5 >= (unsigned __int64)lpMinimumApplicationAddress )
    {
      while ( VirtualQuery((LPCVOID)v5, &Buffer, 0x30u) )
      {
        if ( Buffer.State == 0x10000 )
        {
          if ( !v5 )
            break;
          *((_QWORD *)&v1 + 1) = VirtualAlloc((LPVOID)v5, 0x1000u, 0x3000u, 0x40u);
          if ( *((_QWORD *)&v1 + 1) )
            goto LABEL_30;
          if ( v5 >= (unsigned __int64)lpMinimumApplicationAddress )
            goto LABEL_12;
          goto LABEL_18;
        }
        if ( Buffer.AllocationBase >= (PVOID)dwAllocationGranularity )
        {
          v5 = (unsigned __int64)Buffer.AllocationBase - dwAllocationGranularity;
          if ( (char *)Buffer.AllocationBase - dwAllocationGranularity >= lpMinimumApplicationAddress )
            continue;
        }
        break;
      }
    }
    if ( *((_QWORD *)&v1 + 1) )
    {
LABEL_31:
      v10 = nullptr;
      v11 = (_QWORD *)(*((_QWORD *)&v1 + 1) + 64LL);
      *(_DWORD *)(*((_QWORD *)&v1 + 1) + 16LL) = 0;
      do
      {
        *v11 = v10;
        v12 = v11;
        *(_QWORD *)(*((_QWORD *)&v1 + 1) + 8LL) = v11;
        v6 += 64LL;
        v11 += 8;
        v10 = v12;
      }
      while ( v6 <= 0xFC0 );
      **((_QWORD **)&v1 + 1) = lpAddress;
      lpAddress = *((LPVOID *)&v1 + 1);
      return *((_QWORD *)&v1 + 1);
    }
  }
LABEL_18:
  if ( (unsigned __int64)v1 > v4 )
    return *((_QWORD *)&v1 + 1);
LABEL_19:
  v8 = SystemInfo.dwAllocationGranularity;
  v9 = SystemInfo.dwAllocationGranularity;
  *(_QWORD *)&v1 = v1 + SystemInfo.dwAllocationGranularity - (unsigned __int64)v1 % SystemInfo.dwAllocationGranularity;
  if ( (unsigned __int64)v1 <= v4 )
  {
    while ( VirtualQuery((LPCVOID)v1, &Buffer, 0x30u) )
    {
      if ( Buffer.State == 0x10000 )
      {
        if ( (_QWORD)v1 )
        {
          *((_QWORD *)&v1 + 1) = VirtualAlloc((LPVOID)v1, 0x1000u, 0x3000u, 0x40u);
          if ( v1 <= v4 )
            goto LABEL_19;
        }
        break;
      }
      *(_QWORD *)&v1 = (char *)Buffer.BaseAddress
                     + Buffer.RegionSize
                     + v8
                     - ((unsigned __int64)Buffer.BaseAddress + Buffer.RegionSize + v8 - 1) % v9
                     - 1;
      if ( (unsigned __int64)v1 > v4 )
        break;
    }
  }
LABEL_30:
  if ( *((_QWORD *)&v1 + 1) )
    goto LABEL_31;
  return *((_QWORD *)&v1 + 1);
}

