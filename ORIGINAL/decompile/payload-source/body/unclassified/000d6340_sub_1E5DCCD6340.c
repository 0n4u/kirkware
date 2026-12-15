// RVA 0xd6340  size 98 B  kind function
// class -
// symbol sub_1E5DCCD6340  category unclassified
// body is Hex-Rays output, unmodified: 000d6340.c
// RVA 0xD6340  EA 0x1E5DCCD6340  size 98
// name sub_1E5DCCD6340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall ***sub_1E5DCCD6340())()
{
  if ( dword_1E5DD76E6E4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E6E4);
    if ( dword_1E5DD76E6E4 == -1 )
    {
      sub_1E5DD09C278(nullsub_3);
      sub_1E5DD09BDFC(&dword_1E5DD76E6E4);
    }
  }
  return &off_1E5DD2FAB10;
}

