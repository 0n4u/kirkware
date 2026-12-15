// RVA 0x4d4150  size 95 B  kind function
// class -
// symbol sub_1E5DD0D4150  category crt-stl
// body is Hex-Rays output, unmodified: 004d4150.c
// RVA 0x4D4150  EA 0x1E5DD0D4150  size 95
// name sub_1E5DD0D4150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4150(int a1)
{
  __int64 v2; // rcx

  if ( a1 == -2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
  }
  else
  {
    if ( a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0 )
      return *(_BYTE *)(qword_1E5DD3E5CD0[(unsigned __int64)a1 >> 6] + 72LL * (a1 & 0x3F) + 56) & 0x40;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    sub_1E5DD0C1FD4(v2);
  }
  return 0;
}

