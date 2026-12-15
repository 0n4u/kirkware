// RVA 0x4370d0  size 72 B  kind function
// class -
// symbol sub_1E5DD0370D0  category unclassified
// body is Hex-Rays output, unmodified: 004370d0.c
// RVA 0x4370D0  EA 0x1E5DD0370D0  size 72
// name sub_1E5DD0370D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0370D0(HANDLE *a1)
{
  BOOL v2; // edi

  v2 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, 0) == 0;
  if ( *a1 )
    CloseHandle(*a1);
  *a1 = nullptr;
  return v2;
}

