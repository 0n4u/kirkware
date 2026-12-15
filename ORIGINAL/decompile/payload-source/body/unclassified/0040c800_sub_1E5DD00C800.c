// RVA 0x40c800  size 67 B  kind function
// class -
// symbol sub_1E5DD00C800  category unclassified
// body is Hex-Rays output, unmodified: 0040c800.c
// RVA 0x40C800  EA 0x1E5DD00C800  size 67
// name sub_1E5DD00C800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C800(__int64 a1, __int64 a2)
{
  void *v3; // rcx

  *(_BYTE *)(a1 + 36) = 0;
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    off_1E5DD2F6DA0(v3);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8), a2);
}

