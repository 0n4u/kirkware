// RVA 0x2452b0  size 98 B  kind function
// class -
// symbol sub_1E5DCE452B0  category unknown
// body is Hex-Rays output, unmodified: 002452b0.c
// RVA 0x2452B0  EA 0x1E5DCE452B0  size 98
// name sub_1E5DCE452B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCE452B0()
{
  if ( dword_1E5DD76BDA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76BDA8);
    if ( dword_1E5DD76BDA8 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18C050);
      sub_1E5DD09BDFC(&dword_1E5DD76BDA8);
    }
  }
  return &unk_1E5DD76BDB0;
}

