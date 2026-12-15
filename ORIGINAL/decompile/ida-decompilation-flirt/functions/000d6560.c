// RVA 0xD6560  EA 0x1E5DCCD6560  size 98
// name sub_1E5DCCD6560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall ***sub_1E5DCCD6560())()
{
  if ( dword_1E5DD76E6EC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E6EC);
    if ( dword_1E5DD76E6EC == -1 )
    {
      atexit(nullsub_4);
      Init_thread_footer(&dword_1E5DD76E6EC);
    }
  }
  return &off_1E5DD2FAB20;
}

