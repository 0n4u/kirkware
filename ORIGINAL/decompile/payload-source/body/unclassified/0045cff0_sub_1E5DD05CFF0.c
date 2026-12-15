// RVA 0x45cff0  size 61 B  kind function
// class -
// symbol sub_1E5DD05CFF0  category unclassified
// body is Hex-Rays output, unmodified: 0045cff0.c
// RVA 0x45CFF0  EA 0x1E5DD05CFF0  size 61
// name sub_1E5DD05CFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05CFF0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  struct _SYSTEM_INFO SystemInfo; // [rsp+20h] [rbp-38h] BYREF

  GetSystemInfo(&SystemInfo);
  qword_1E5DD2F7698 = SystemInfo.dwPageSize;
  if ( SystemInfo.dwPageSize < 0x10uLL )
    sub_1E5DD055D90(v1, v0, v2, v3);
  sub_1E5DD05A550((__int64)&unk_1E5DD3E4178, 16);
  return 0;
}

