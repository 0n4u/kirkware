// RVA 0x2452B0  EA 0x1E5DCE452B0  size 98
// name sub_1E5DCE452B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCE452B0()
{
  if ( dword_1E5DD76BDA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76BDA8);
    if ( dword_1E5DD76BDA8 == -1 )
    {
      atexit(sub_1E5DD18C050);
      Init_thread_footer(&dword_1E5DD76BDA8);
    }
  }
  return &unk_1E5DD76BDB0;
}

