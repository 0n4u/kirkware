// RVA 0x4a0d80  size 313 B  kind function
// class -
// symbol sub_1E5DD0A0D80  category crt-stl
// body is Hex-Rays output, unmodified: 004a0d80.c
// RVA 0x4A0D80  EA 0x1E5DD0A0D80  size 313
// name sub_1E5DD0A0D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0D80(
        UINT CodePage,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte)
{
  int v9; // esi
  int v10; // eax
  DWORD LastError; // eax
  __int64 v13; // [rsp+40h] [rbp-28h]
  BOOL lpUsedDefaultChar; // [rsp+70h] [rbp+8h] BYREF

  if ( CodePage == 65001 || CodePage == 54936 )
  {
    v9 = cbMultiByte;
    v10 = WideCharToMultiByte(
            CodePage,
            0x80u,
            lpWideCharStr,
            cchWideChar,
            lpMultiByteStr,
            cbMultiByte,
            nullptr,
            nullptr);
    LODWORD(v13) = v10;
  }
  else
  {
    v9 = cbMultiByte;
    lpUsedDefaultChar = 0;
    v10 = WideCharToMultiByte(
            CodePage,
            0x400u,
            lpWideCharStr,
            cchWideChar,
            lpMultiByteStr,
            cbMultiByte,
            nullptr,
            &lpUsedDefaultChar);
    LODWORD(v13) = v10;
    if ( lpUsedDefaultChar )
      return 0x45900000000LL;
  }
  if ( v10 )
    LastError = 0;
  else
    LastError = GetLastError();
  HIDWORD(v13) = LastError;
  if ( LastError == 1004 )
  {
    LODWORD(v13) = WideCharToMultiByte(CodePage, 0, lpWideCharStr, cchWideChar, lpMultiByteStr, v9, nullptr, nullptr);
    if ( (_DWORD)v13 )
      HIDWORD(v13) = 0;
    else
      HIDWORD(v13) = GetLastError();
  }
  return v13;
}

