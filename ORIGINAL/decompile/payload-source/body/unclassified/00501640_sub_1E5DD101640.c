// RVA 0x501640  size 62 B  kind function
// class -
// symbol sub_1E5DD101640  category unclassified
// body is Hex-Rays output, unmodified: 00501640.c
// RVA 0x501640  EA 0x1E5DD101640  size 62
// name sub_1E5DD101640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD101640()
{
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return (__int64)(SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32))
       / 10000;
}

