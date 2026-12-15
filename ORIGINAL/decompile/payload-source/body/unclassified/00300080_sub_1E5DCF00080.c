// RVA 0x300080  size 119 B  kind function
// class -
// symbol sub_1E5DCF00080  category unclassified
// body is Hex-Rays output, unmodified: 00300080.c
// RVA 0x300080  EA 0x1E5DCF00080  size 119
// name sub_1E5DCF00080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF00080(__int64 a1)
{
  __int64 i; // rbx
  HANDLE v3; // rax
  void *v4; // rsi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
    {
      v3 = OpenThread(0x5Au, 0, *(_DWORD *)(*(_QWORD *)a1 + 4 * i));
      v4 = v3;
      if ( v3 )
      {
        ResumeThread(v3);
        CloseHandle(v4);
      }
    }
    HeapFree(hHeap, 0, *(LPVOID *)a1);
  }
}

