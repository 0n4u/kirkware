// RVA 0xd7870  size 163 B  kind function
// class -
// symbol sub_1E5DCCD7870  category unclassified
// body is Hex-Rays output, unmodified: 000d7870.c
// RVA 0xD7870  EA 0x1E5DCCD7870  size 163
// name sub_1E5DCCD7870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD7870(__int64 a1, struct _OVERLAPPED *a2, unsigned int *a3)
{
  __int64 v5; // rax

  a2[1].Offset = 1;
  a2->Internal = *((_QWORD *)a3 + 1);
  a2->Pointer = (PVOID)*a3;
  if ( !PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 2u, a2) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    a2[1].Internal = 0;
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 )
      *(_QWORD *)(v5 + 32) = a2;
    else
      *(_QWORD *)(a1 + 144) = a2;
    *(_QWORD *)(a1 + 152) = a2;
    _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  }
}

