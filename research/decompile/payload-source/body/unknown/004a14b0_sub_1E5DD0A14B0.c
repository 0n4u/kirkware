// RVA 0x4a14b0  size 557 B  kind function
// class -
// symbol sub_1E5DD0A14B0  category unknown
// body is Hex-Rays output, unmodified: 004a14b0.c
// RVA 0x4A14B0  EA 0x1E5DD0A14B0  size 557
// name sub_1E5DD0A14B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A14B0(const WCHAR *a1)
{
  char v2; // di
  int v3; // eax
  int v4; // ecx
  HANDLE v5; // rbx
  HANDLE v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  DWORD LastError; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  DWORD v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-50h]
  HANDLE hFile; // [rsp+28h] [rbp-48h] BYREF
  int FileInformation; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v23[32]; // [rsp+38h] [rbp-38h] BYREF
  int v24; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v3 = sub_1E5DD0A1458(&hFile, a1, 0x10180u, 0x2200000u);
  v4 = v3;
  if ( !v3 )
  {
    v2 = 1;
    goto LABEL_3;
  }
  if ( v3 != 5 )
  {
    LOBYTE(v20) = 0;
    v15 = v3 - 2;
    if ( !v15
      || (v16 = v15 - 1) == 0
      || (v17 = v16 - 50) == 0
      || (v18 = v17 - 11) == 0
      || (v19 = v18 - 59) == 0
      || v19 == 144 )
    {
      v4 = 0;
    }
    HIDWORD(v20) = v4;
LABEL_10:
    v6 = hFile;
    if ( hFile == (HANDLE)-1LL )
      return v20;
LABEL_11:
    if ( !CloseHandle(v6) )
      sub_1E5DD0CEBC4(v9, v8);
    return v20;
  }
  v7 = sub_1E5DD0A1458(&hFile, a1, 0x10000u, 0x2200000u);
  if ( v7 )
  {
    LOBYTE(v20) = 0;
    HIDWORD(v20) = v7;
    goto LABEL_10;
  }
LABEL_3:
  v5 = hFile;
  FileInformation = 19;
  if ( SetFileInformationByHandle(hFile, FileRenameInfoEx|FileDispositionInfo, &FileInformation, 4u) )
  {
LABEL_4:
    LOBYTE(v20) = 1;
    HIDWORD(v20) = 0;
LABEL_5:
    if ( v5 == (HANDLE)-1LL )
      return v20;
    v6 = v5;
    goto LABEL_11;
  }
  LastError = GetLastError();
  if ( LastError != 1 && LastError != 50 && LastError != 87 )
    goto LABEL_16;
  LastError = sub_1E5DD0A0C78(v5);
  if ( !LastError )
    goto LABEL_4;
  if ( LastError != 5 || !v2 )
  {
LABEL_16:
    LOBYTE(v20) = 0;
    goto LABEL_17;
  }
  if ( GetFileInformationByHandleEx(v5, FileBasicInfo, v23, 0x28u) )
  {
    if ( (v24 & 1) == 0 )
    {
      LOBYTE(v20) = 0;
      goto LABEL_33;
    }
    v24 ^= 1u;
    if ( !SetFileInformationByHandle(v5, FileBasicInfo, v23, 0x28u) )
      goto LABEL_22;
    v14 = sub_1E5DD0A0C78(v5);
    if ( !v14 )
    {
      LOBYTE(v20) = 1;
      HIDWORD(v20) = 0;
      goto LABEL_24;
    }
    if ( v14 == 5 )
    {
      v24 |= 1u;
      LOBYTE(v20) = 0;
      if ( !SetFileInformationByHandle(v5, FileBasicInfo, v23, 0x28u) )
        goto LABEL_23;
LABEL_33:
      HIDWORD(v20) = 5;
      goto LABEL_24;
    }
    LOBYTE(v20) = 0;
    LastError = GetLastError();
LABEL_17:
    HIDWORD(v20) = LastError;
    goto LABEL_5;
  }
LABEL_22:
  LOBYTE(v20) = 0;
LABEL_23:
  HIDWORD(v20) = GetLastError();
LABEL_24:
  if ( v5 != (HANDLE)-1LL && !CloseHandle(v5) )
    sub_1E5DD0CEBC4(v13, v12);
  return v20;
}

