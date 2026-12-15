// RVA 0x4a0ebc  size 218 B  kind function
// class -
// symbol sub_1E5DD0A0EBC  category crt-stl
// body is Hex-Rays output, unmodified: 004a0ebc.c
// RVA 0x4A0EBC  EA 0x1E5DD0A0EBC  size 218
// name sub_1E5DD0A0EBC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0EBC(
        UINT CodePage,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte)
{
  DWORD LastError; // eax
  __int64 v11; // [rsp+40h] [rbp-18h]

  LODWORD(v11) = WideCharToMultiByte(
                   CodePage,
                   0x400u,
                   lpWideCharStr,
                   cchWideChar,
                   lpMultiByteStr,
                   cbMultiByte,
                   nullptr,
                   nullptr);
  if ( (_DWORD)v11 )
    LastError = 0;
  else
    LastError = GetLastError();
  HIDWORD(v11) = LastError;
  if ( LastError == 1004 )
  {
    LODWORD(v11) = WideCharToMultiByte(
                     CodePage,
                     0,
                     lpWideCharStr,
                     cchWideChar,
                     lpMultiByteStr,
                     cbMultiByte,
                     nullptr,
                     nullptr);
    if ( (_DWORD)v11 )
      HIDWORD(v11) = 0;
    else
      HIDWORD(v11) = GetLastError();
  }
  return v11;
}

