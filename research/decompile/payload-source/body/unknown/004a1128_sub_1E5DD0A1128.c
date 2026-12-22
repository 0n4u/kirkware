// RVA 0x4a1128  size 813 B  kind function
// class -
// symbol sub_1E5DD0A1128  category unknown
// body is Hex-Rays output, unmodified: 004a1128.c
// RVA 0x4A1128  EA 0x1E5DD0A1128  size 813
// name sub_1E5DD0A1128
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD0A1128(LPCWSTR lpFileName, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  unsigned __int8 v7; // bl
  DWORD result; // eax
  HANDLE FirstFileW; // rax
  FILETIME ftLastWriteTime; // rax
  DWORD dwFileAttributes; // ecx
  __int64 nFileSizeHigh; // rdx
  DWORD nFileSizeLow; // r9d
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  HANDLE v17; // rbx
  DWORD LastError; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int16 v22; // cx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  HANDLE hObject; // [rsp+20h] [rbp-E0h] BYREF
  DWORD FileInformation; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D0h]
  _BYTE v30[12]; // [rsp+38h] [rbp-C8h]
  unsigned int v31; // [rsp+44h] [rbp-BCh]
  DWORD v32; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF

  v4 = a3 & 0xFFFFFFFE;
  v7 = a3 & 1;
  if ( (a3 & 1) != 0 && (a3 & 4) != 0 )
    return 87;
  if ( (a3 & 2) != 0 && a4 != -1 && ((a4 & 0x400) == 0 || !v7) )
  {
    v4 = a3 & 0xFFFFFFFC;
    *(_DWORD *)(a2 + 16) = a4;
  }
  if ( !v4 )
    return 0;
  if ( (v4 & 0x2A) != 0 && (a4 == -1 || (a4 & 0x400) == 0 || !v7) )
  {
    if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, &FileInformation) )
    {
      nFileSizeLow = v32;
      nFileSizeHigh = v31;
      ftLastWriteTime = *(FILETIME *)&v30[4];
      dwFileAttributes = FileInformation;
    }
    else
    {
      result = GetLastError();
      if ( result != 32 )
        return result;
      FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
        return GetLastError();
      FindClose(FirstFileW);
      ftLastWriteTime = FindFileData.ftLastWriteTime;
      dwFileAttributes = FindFileData.dwFileAttributes;
      nFileSizeHigh = FindFileData.nFileSizeHigh;
      nFileSizeLow = FindFileData.nFileSizeLow;
      *(FILETIME *)&v30[4] = FindFileData.ftLastWriteTime;
    }
    if ( !v7 || (dwFileAttributes & 0x400) == 0 )
    {
      *(_DWORD *)(a2 + 16) = dwFileAttributes;
      v4 &= 0xFFFFFFD5;
      *(_QWORD *)(a2 + 8) = nFileSizeLow | (unsigned __int64)(nFileSizeHigh << 32);
      *(_QWORD *)a2 = *(unsigned int *)&v30[4] | *(_QWORD *)&ftLastWriteTime & 0xFFFFFFFF00000000uLL;
      if ( (dwFileAttributes & 0x400) == 0 && (v4 & 4) != 0 )
      {
        *(_DWORD *)(a2 + 20) = 0;
        v4 &= ~4u;
      }
      if ( !v4 )
        return 0;
    }
  }
  v14 = sub_1E5DD0A1458(&hObject, lpFileName, 128, ((v7 ^ 1u) + 16) << 21);
  if ( v14 )
  {
    if ( hObject == (HANDLE)-1LL || CloseHandle(hObject) )
      return v14;
LABEL_58:
    sub_1E5DD0CEBC4(v16, v15);
  }
  v17 = hObject;
  if ( (v4 & 0x26) != 0 )
  {
    if ( !GetFileInformationByHandleEx(hObject, FileBasicInfo, &FileInformation, 0x28u) )
    {
      LastError = GetLastError();
      if ( v17 != (HANDLE)-1LL && !CloseHandle(v17) )
        sub_1E5DD0CEBC4(v20, v19);
      return LastError;
    }
    v21 = *(_QWORD *)v30;
    v4 &= 0xFFFFFFDD;
    v22 = v32;
    *(_DWORD *)(a2 + 16) = v32;
    *(_QWORD *)a2 = v21;
    if ( (v4 & 4) != 0 )
    {
      if ( (v22 & 0x400) != 0 )
      {
        if ( !GetFileInformationByHandleEx(v17, FileAttributeTagInfo, &hObject, 8u) )
        {
          LastError = GetLastError();
          if ( v17 != (HANDLE)-1LL && !CloseHandle(v17) )
            sub_1E5DD0CEBC4(v24, v23);
          return LastError;
        }
        *(_DWORD *)(a2 + 20) = HIDWORD(hObject);
      }
      else
      {
        *(_DWORD *)(a2 + 20) = 0;
      }
      v4 &= ~4u;
    }
  }
  if ( (v4 & 0x18) != 0 )
  {
    if ( !GetFileInformationByHandleEx(v17, FileStandardInfo, &FileInformation, 0x18u) )
    {
      LastError = GetLastError();
      if ( v17 != (HANDLE)-1LL && !CloseHandle(v17) )
        sub_1E5DD0CEBC4(v26, v25);
      return LastError;
    }
    v4 &= 0xFFFFFFE7;
    *(_QWORD *)(a2 + 8) = v29;
    *(_DWORD *)(a2 + 24) = *(_DWORD *)v30;
  }
  if ( !v4 )
  {
    if ( v17 != (HANDLE)-1LL && !CloseHandle(v17) )
      goto LABEL_58;
    return 0;
  }
  if ( v17 != (HANDLE)-1LL && !CloseHandle(v17) )
    goto LABEL_58;
  return 50;
}

