// RVA 0xd7710  size 151 B  kind function
// class -
// symbol sub_1E5DCCD7710  category unclassified
// body is Hex-Rays output, unmodified: 000d7710.c
// RVA 0xD7710  EA 0x1E5DCCD7710  size 151
// name sub_1E5DCCD7710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD7710(__int64 a1, struct _OVERLAPPED *a2)
{
  __int64 v4; // rax

  if ( _InterlockedCompareExchange((volatile signed __int32 *)&a2[1].16, 1, 0) == 1
    && !PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 2u, a2) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    a2[1].Internal = 0;
    v4 = *(_QWORD *)(a1 + 152);
    if ( v4 )
      *(_QWORD *)(v4 + 32) = a2;
    else
      *(_QWORD *)(a1 + 144) = a2;
    *(_QWORD *)(a1 + 152) = a2;
    _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  }
}

