// RVA 0x3fe2f0  size 114 B  kind function
// class -
// symbol sub_1E5DCFFE2F0  category unclassified
// body is Hex-Rays output, unmodified: 003fe2f0.c
// RVA 0x3FE2F0  EA 0x1E5DCFFE2F0  size 114
// name sub_1E5DCFFE2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE2F0(__int64 a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rcx
  SOCKET v3; // rcx

  v2 = *(struct _RTL_CRITICAL_SECTION **)a1;
  if ( v2 )
  {
    DeleteCriticalSection(v2);
    off_1E5DD2F6DA0(*(LPVOID *)a1);
  }
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
  if ( *(_QWORD *)(a1 + 56) )
    sub_1E5DD0317D0();
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != -1 )
    closesocket(v3);
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_OWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 80) = 0;
  *(_OWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  return 0;
}

