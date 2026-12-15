// RVA 0x10cf70  size 133 B  kind function
// class -
// symbol sub_1E5DCD0CF70  category unclassified
// body is Hex-Rays output, unmodified: 0010cf70.c
// RVA 0x10CF70  EA 0x1E5DCD0CF70  size 133
// name sub_1E5DCD0CF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0CF70(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v3)(); // [rsp+28h] [rbp-20h]

  v1 = *a1;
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
  v2 = 100;
  v3 = &off_1E5DD2FAB00;
  sub_1E5DCCDFD70(v1, (__int64)&v2);
}

