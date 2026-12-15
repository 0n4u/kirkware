// RVA 0x4d55ec  size 166 B  kind function
// class -
// symbol sub_1E5DD0D55EC  category unclassified
// body is Hex-Rays output, unmodified: 004d55ec.c
// RVA 0x4D55EC  EA 0x1E5DD0D55EC  size 166
// name sub_1E5DD0D55EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D55EC(FILETIME a1, __int64 a2)
{
  FILETIME FileTime; // [rsp+40h] [rbp-30h] BYREF
  struct _SYSTEMTIME LocalTime; // [rsp+48h] [rbp-28h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  FileTime = a1;
  if ( a1 )
  {
    SystemTime = 0;
    LocalTime = 0;
    if ( FileTimeToSystemTime(&FileTime, &SystemTime)
      && SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime) )
    {
      return sub_1E5DD0E7084(
               LocalTime.wYear,
               LocalTime.wMonth,
               LocalTime.wDay,
               LocalTime.wHour,
               LocalTime.wMinute,
               LocalTime.wSecond,
               -1);
    }
    else
    {
      return -1;
    }
  }
  else
  {
    return a2;
  }
}

