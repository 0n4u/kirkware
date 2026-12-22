// RVA 0x4e55e0  size 762 B  kind function
// class -
// symbol sub_1E5DD0E55E0  category unknown
// body is Hex-Rays output, unmodified: 004e55e0.c
// RVA 0x4E55E0  EA 0x1E5DD0E55E0  size 762
// name sub_1E5DD0E55E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E55E0(_DWORD *a1)
{
  unsigned int v2; // edi
  int v3; // esi
  int wMilliseconds; // r14d
  int wSecond; // r15d
  int wMinute; // r12d
  int wHour; // r13d
  __int64 wMonth; // rbx
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  int wDayOfWeek; // ecx
  int wDay; // r8d
  int v14; // eax
  int v15; // eax
  int v17; // ecx
  int v18; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v18 = 0;
  if ( (unsigned int)sub_1E5DD0E5550(&v18) )
    invalid_parameter_noinfo_noreturn();
  if ( !v18 )
    return 0;
  v3 = a1[5];
  if ( v3 != dword_1E5DD2F9600 || v3 != dword_1E5DD2F9610 )
  {
    if ( dword_1E5DD3E61D0 )
    {
      if ( TimeZoneInformation.DaylightDate.wYear )
      {
        wMilliseconds = TimeZoneInformation.DaylightDate.wMilliseconds;
        wSecond = TimeZoneInformation.DaylightDate.wSecond;
        wMinute = TimeZoneInformation.DaylightDate.wMinute;
        wHour = TimeZoneInformation.DaylightDate.wHour;
        wMonth = TimeZoneInformation.DaylightDate.wMonth;
        if ( sub_1E5DD0D3884(v3) )
          v9 = dword_1E5DD1F8644[wMonth];
        else
          v9 = dword_1E5DD1F860C[wMonth];
        dword_1E5DD2F9600 = v3;
        dword_1E5DD2F9604 = v9 + TimeZoneInformation.DaylightDate.wDay;
        dword_1E5DD2F9608 = wMilliseconds + 1000 * (wSecond + 60 * (wMinute + 60 * wHour));
      }
      else
      {
        sub_1E5DD0E58DC(
          0,
          1,
          v3,
          TimeZoneInformation.DaylightDate.wMonth,
          TimeZoneInformation.DaylightDate.wDay,
          TimeZoneInformation.DaylightDate.wDayOfWeek,
          0,
          TimeZoneInformation.DaylightDate.wHour,
          TimeZoneInformation.DaylightDate.wMinute,
          TimeZoneInformation.DaylightDate.wSecond,
          TimeZoneInformation.DaylightDate.wMilliseconds);
        v3 = a1[5];
      }
      if ( TimeZoneInformation.StandardDate.wYear )
      {
        wDay = TimeZoneInformation.StandardDate.wDay;
        v11 = 0;
        v10 = 0;
        wDayOfWeek = 0;
      }
      else
      {
        v10 = TimeZoneInformation.StandardDate.wDay;
        v11 = 1;
        wDayOfWeek = TimeZoneInformation.StandardDate.wDayOfWeek;
        wDay = 0;
      }
      sub_1E5DD0E58DC(
        1,
        v11,
        v3,
        TimeZoneInformation.StandardDate.wMonth,
        v10,
        wDayOfWeek,
        wDay,
        TimeZoneInformation.StandardDate.wHour,
        TimeZoneInformation.StandardDate.wMinute,
        TimeZoneInformation.StandardDate.wSecond,
        TimeZoneInformation.StandardDate.wMilliseconds);
    }
    else
    {
      sub_1E5DD0E58DC(0, 1, v3, (v3 < 107) + 3, (v3 >= 107) + 1, 0, 0, 2, 0, 0, 0);
      v14 = 5;
      if ( v3 >= 107 )
        v14 = 1;
      sub_1E5DD0E58DC(1, 1, a1[5], (v3 >= 107) + 10, v14, 0, 0, 2, 0, 0, 0);
    }
  }
  v15 = a1[7];
  if ( dword_1E5DD2F9604 >= dword_1E5DD2F9614 )
  {
    if ( v15 < dword_1E5DD2F9614 || v15 > dword_1E5DD2F9604 )
      return 1;
    if ( v15 <= dword_1E5DD2F9614 || v15 >= dword_1E5DD2F9604 )
      goto LABEL_29;
    return 0;
  }
  if ( v15 < dword_1E5DD2F9604 || v15 > dword_1E5DD2F9614 )
    return 0;
  if ( v15 > dword_1E5DD2F9604 && v15 < dword_1E5DD2F9614 )
    return 1;
LABEL_29:
  v17 = 1000 * (*a1 + 60 * (a1[1] + 60 * a1[2]));
  if ( v15 == dword_1E5DD2F9604 )
    LOBYTE(v2) = v17 >= dword_1E5DD2F9608;
  else
    LOBYTE(v2) = v17 < dword_1E5DD2F9618;
  return v2;
}

