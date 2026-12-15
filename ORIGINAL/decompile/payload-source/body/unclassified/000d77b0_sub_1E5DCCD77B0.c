// RVA 0xd77b0  size 177 B  kind function
// class -
// symbol sub_1E5DCCD77B0  category unclassified
// body is Hex-Rays output, unmodified: 000d77b0.c
// RVA 0xD77B0  EA 0x1E5DCCD77B0  size 177
// name sub_1E5DCCD77B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD77B0(__int64 a1, struct _OVERLAPPED *a2, DWORD a3, DWORD a4)
{
  __int64 v8; // rax

  a2[1].Offset = 1;
  a2->Internal = (ULONG_PTR)sub_1E5DCCD6340();
  a2->Offset = a3;
  a2->OffsetHigh = a4;
  if ( !PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 2u, a2) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    a2[1].Internal = 0;
    v8 = *(_QWORD *)(a1 + 152);
    if ( v8 )
      *(_QWORD *)(v8 + 32) = a2;
    else
      *(_QWORD *)(a1 + 144) = a2;
    *(_QWORD *)(a1 + 152) = a2;
    _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  }
}

