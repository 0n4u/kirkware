// RVA 0x4f0c60  size 71 B  kind function
// class -
// symbol sub_1E5DD0F0C60  category unclassified
// body is Hex-Rays output, unmodified: 004f0c60.c
// RVA 0x4F0C60  EA 0x1E5DD0F0C60  size 71
// name sub_1E5DD0F0C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0F0C60(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *, _QWORD))v1)(v1, 0);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v1);
    }
  }
}

