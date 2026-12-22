// RVA 0x4e7344  size 132 B  kind function
// class -
// symbol sub_1E5DD0E7344  category unclassified
// body is Hex-Rays output, unmodified: 004e7344.c
// RVA 0x4E7344  EA 0x1E5DD0E7344  size 132
// name sub_1E5DD0E7344
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E7344(unsigned int a1)
{
  __int64 v1; // rcx
  unsigned int v3; // ebx
  UINT DriveTypeW; // eax
  WCHAR RootPathName; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+22h] [rbp-16h]
  __int16 v7; // [rsp+26h] [rbp-12h]

  if ( a1 > 0x1A )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 15;
    *(_DWORD *)sub_1E5DD0C5C70() = 13;
    sub_1E5DD0C1FD4(v1);
    return 0;
  }
  v3 = 0;
  if ( !a1 )
    return 1;
  v6 = 6029370;
  RootPathName = a1 + 64;
  v7 = 0;
  DriveTypeW = GetDriveTypeW(&RootPathName);
  if ( !DriveTypeW )
    return 0;
  LOBYTE(v3) = DriveTypeW != 1;
  return v3;
}

