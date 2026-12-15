// RVA 0x4d543c  size 431 B  kind function
// class -
// symbol sub_1E5DD0D543C  category unclassified
// body is Hex-Rays output, unmodified: 004d543c.c
// RVA 0x4D543C  EA 0x1E5DD0D543C  size 431
// name sub_1E5DD0D543C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D543C(__int64 a1, int a2, void *a3, __int64 a4)
{
  DWORD v8; // ecx
  DWORD v9; // eax
  __int16 v10; // ax
  FILETIME ftLastWriteTime; // rcx
  __int64 v12; // rax
  FILETIME ftLastAccessTime; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  FILETIME ftCreationTime; // rcx
  unsigned __int64 v17; // rcx
  DWORD LastError; // eax
  __int16 v20; // ax
  DWORD TotalBytesAvail; // [rsp+30h] [rbp-50h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+38h] [rbp-48h] BYREF

  v8 = GetFileType(a3) & 0xFFFF7FFF;
  if ( v8 == 1 )
  {
    *(_WORD *)(a4 + 8) = 1;
    if ( a1 )
    {
      TotalBytesAvail = 0;
      if ( !(unsigned __int8)sub_1E5DD0D57D0(a1, &TotalBytesAvail) )
        return 0;
      v9 = TotalBytesAvail - 1;
      *(_DWORD *)(a4 + 16) = TotalBytesAvail - 1;
      *(_DWORD *)a4 = v9;
    }
    memset(&FileInformation, 0, sizeof(FileInformation));
    if ( GetFileInformationByHandle(a3, &FileInformation) )
    {
      v10 = sub_1E5DD0D5694(FileInformation.dwFileAttributes, a1);
      ftLastWriteTime = FileInformation.ftLastWriteTime;
      *(_WORD *)(a4 + 6) = v10;
      v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DD0D55EC)(ftLastWriteTime, 0);
      ftLastAccessTime = FileInformation.ftLastAccessTime;
      *(_QWORD *)(a4 + 40) = v12;
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DD0D55EC)(ftLastAccessTime, v12);
      v15 = *(_QWORD *)(a4 + 40);
      ftCreationTime = FileInformation.ftCreationTime;
      *(_QWORD *)(a4 + 32) = v14;
      *(_QWORD *)(a4 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DD0D55EC)(ftCreationTime, v15);
      *(_QWORD *)(a4 + 24) = 0;
      if ( FileInformation.nFileSizeHigh > 0x7FFFFFFF )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 132;
        return 0;
      }
      v17 = FileInformation.nFileSizeLow + ((unsigned __int64)FileInformation.nFileSizeHigh << 32);
      goto LABEL_19;
    }
LABEL_13:
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return 0;
  }
  if ( v8 - 2 > 1 )
  {
    if ( !v8 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 9;
      return 0;
    }
    goto LABEL_13;
  }
  *(_WORD *)(a4 + 8) = 1;
  v20 = 4096;
  *(_DWORD *)(a4 + 16) = a2;
  *(_DWORD *)a4 = a2;
  if ( v8 == 2 )
    v20 = 0x2000;
  *(_WORD *)(a4 + 6) = v20;
  if ( v8 == 2 )
    return 1;
  TotalBytesAvail = 0;
  if ( !PeekNamedPipe(a3, nullptr, 0, nullptr, &TotalBytesAvail, nullptr) )
    return 1;
  v17 = (int)TotalBytesAvail;
LABEL_19:
  *(_QWORD *)(a4 + 24) = v17;
  return 1;
}

