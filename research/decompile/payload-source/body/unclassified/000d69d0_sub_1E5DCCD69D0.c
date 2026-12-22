// RVA 0xd69d0  size 134 B  kind function
// class -
// symbol sub_1E5DCCD69D0  category unclassified
// body is Hex-Rays output, unmodified: 000d69d0.c
// RVA 0xD69D0  EA 0x1E5DCCD69D0  size 134
// name sub_1E5DCCD69D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DCCD69D0(__int64 a1)
{
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF

  Handles[0] = *(HANDLE *)(a1 + 16);
  Handles[1] = *(HANDLE *)(a1 + 8);
  WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
  CloseHandle(*(HANDLE *)(a1 + 16));
  if ( _InterlockedExchangeAdd(&dword_1E5DD76BD08, 0) )
    return TerminateThread(*(HANDLE *)(a1 + 8), 0);
  QueueUserAPC((PAPCFUNC)guard_check_icall_nop, *(HANDLE *)(a1 + 8), 0);
  return WaitForSingleObject(*(HANDLE *)(a1 + 8), 0xFFFFFFFF);
}

