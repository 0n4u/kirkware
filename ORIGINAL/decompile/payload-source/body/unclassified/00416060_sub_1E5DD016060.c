// RVA 0x416060  size 579 B  kind function
// class -
// symbol sub_1E5DD016060  category unclassified
// body is Hex-Rays output, unmodified: 00416060.c
// RVA 0x416060  EA 0x1E5DD016060  size 579
// name sub_1E5DD016060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD016060(DWORD a1, DWORD a2, DWORD a3, int a4, int a5)
{
  DWORD v9; // r14d
  HMODULE ModuleHandleA; // rax
  BYTE v12; // bl
  BYTE v13; // di
  DWORD dwPlatformId; // eax
  ULONGLONG v15; // rax
  ULONGLONG v16; // rax
  ULONGLONG v17; // rax
  ULONGLONG v18; // rax
  bool v19; // di
  ULONGLONG v20; // rax
  struct _OSVERSIONINFOEXW VersionInformation; // [rsp+30h] [rbp-178h] BYREF

  v9 = 51;
  if ( byte_1E5DD2F7618 )
  {
    ModuleHandleA = GetModuleHandleA("ntdll");
    qword_1E5DD3E4118 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetProcAddress(
                                                                          ModuleHandleA,
                                                                          "RtlVerifyVersionInfo");
    byte_1E5DD2F7618 = 0;
  }
  if ( a5 )
  {
    switch ( a5 )
    {
      case 1:
        v12 = 5;
        v13 = 5;
        break;
      case 2:
        v12 = 1;
        v13 = 3;
        break;
      case 3:
        v12 = 3;
        v13 = 3;
        break;
      case 4:
        v12 = 2;
        v13 = 3;
        break;
      default:
        return 0;
    }
  }
  else
  {
    v12 = 4;
    v13 = 5;
  }
  memset(&VersionInformation.dwPlatformId, 0, 0x10Cu);
  VersionInformation.dwOSVersionInfoSize = 284;
  VersionInformation.dwMajorVersion = a1;
  VersionInformation.dwMinorVersion = a2;
  VersionInformation.dwBuildNumber = a3;
  if ( a4 == 1 )
  {
    VersionInformation.dwPlatformId = 1;
  }
  else
  {
    dwPlatformId = VersionInformation.dwPlatformId;
    if ( a4 == 2 )
      dwPlatformId = 2;
    VersionInformation.dwPlatformId = dwPlatformId;
  }
  v15 = VerSetConditionMask(0, 2u, v12);
  v16 = VerSetConditionMask(v15, 1u, v12);
  v17 = VerSetConditionMask(v16, 0x20u, v13);
  v18 = VerSetConditionMask(v17, 0x10u, v13);
  if ( a4 )
  {
    v18 = VerSetConditionMask(v18, 8u, 1u);
    v9 = 59;
  }
  if ( qword_1E5DD3E4118 )
    v19 = (unsigned int)qword_1E5DD3E4118(&VersionInformation, v9, v18) == 0;
  else
    v19 = VerifyVersionInfoW(&VersionInformation, v9, v18);
  if ( v19 && a3 && (a5 == 2 || ((a5 - 1) & 0xFFFFFFFD) == 0 && (unsigned __int8)sub_1E5DD016060(a1, a2, 0, a4, 2)) )
  {
    v20 = VerSetConditionMask(0, 4u, v12);
    if ( qword_1E5DD3E4118 )
      return (unsigned int)qword_1E5DD3E4118(&VersionInformation, 4, v20) == 0;
    else
      return VerifyVersionInfoW(&VersionInformation, 4u, v20);
  }
  return v19;
}

