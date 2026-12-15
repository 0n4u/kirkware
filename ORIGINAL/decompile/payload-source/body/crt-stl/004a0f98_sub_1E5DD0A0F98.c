// RVA 0x4a0f98  size 115 B  kind function
// class -
// symbol sub_1E5DD0A0F98  category crt-stl
// body is Hex-Rays output, unmodified: 004a0f98.c
// RVA 0x4A0F98  EA 0x1E5DD0A0F98  size 115
// name sub_1E5DD0A0F98
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0F98(LPCWSTR lpFileName)
{
  DWORD LastError; // eax
  char v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+58h] [rbp+10h]

  if ( CreateDirectoryW(lpFileName, nullptr) )
  {
    LOBYTE(v5) = 1;
    HIDWORD(v5) = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      LastError = sub_1E5DD0A1128(lpFileName);
      if ( !LastError && (v4 & 0x10) == 0 )
        LastError = 183;
    }
    LOBYTE(v5) = 0;
    HIDWORD(v5) = LastError;
  }
  return v5;
}

