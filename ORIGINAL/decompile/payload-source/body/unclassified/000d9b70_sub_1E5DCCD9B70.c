// RVA 0xd9b70  size 124 B  kind function
// class -
// symbol sub_1E5DCCD9B70  category unclassified
// body is Hex-Rays output, unmodified: 000d9b70.c
// RVA 0xD9B70  EA 0x1E5DCCD9B70  size 124
// name sub_1E5DCCD9B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD9B70(__int64 a1, int a2)
{
  if ( dword_1E5DD76E6DC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E6DC);
    if ( dword_1E5DD76E6DC == -1 )
    {
      sub_1E5DD09C278(nullsub_5);
      sub_1E5DD09BDFC(&dword_1E5DD76E6DC);
    }
  }
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &off_1E5DD2FAB00;
  return a1;
}

