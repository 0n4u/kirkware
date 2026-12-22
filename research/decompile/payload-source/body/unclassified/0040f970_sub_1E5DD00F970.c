// RVA 0x40f970  size 51 B  kind function
// class -
// symbol sub_1E5DD00F970  category unclassified
// body is Hex-Rays output, unmodified: 0040f970.c
// RVA 0x40F970  EA 0x1E5DD00F970  size 51
// name sub_1E5DD00F970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00F970(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rcx

  v3 = *(void **)(a3 + 48);
  if ( v3 )
    CertCloseStore(v3, 0);
  off_1E5DD2F6DA0(*(LPVOID *)(a3 + 40));
  return off_1E5DD2F6DA0((LPVOID)a3);
}

