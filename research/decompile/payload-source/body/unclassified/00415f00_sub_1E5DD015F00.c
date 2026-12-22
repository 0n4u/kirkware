// RVA 0x415f00  size 67 B  kind function
// class -
// symbol sub_1E5DD015F00  category unclassified
// body is Hex-Rays output, unmodified: 00415f00.c
// RVA 0x415F00  EA 0x1E5DD015F00  size 67
// name sub_1E5DD015F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015F00(__int64 dwMilliseconds)
{
  DWORD v3; // ecx

  if ( dwMilliseconds )
  {
    if ( dwMilliseconds < 0 )
    {
      WSASetLastError(10022);
      return 0xFFFFFFFFLL;
    }
    v3 = -2;
    if ( dwMilliseconds < 0xFFFFFFFFLL )
      v3 = dwMilliseconds;
    Sleep(v3);
  }
  return 0;
}

