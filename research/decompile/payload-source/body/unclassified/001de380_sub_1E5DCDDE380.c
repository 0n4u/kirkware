// RVA 0x1de380  size 201 B  kind function
// class -
// symbol sub_1E5DCDDE380  category unclassified
// body is Hex-Rays output, unmodified: 001de380.c
// RVA 0x1DE380  EA 0x1E5DCDDE380  size 201
// name sub_1E5DCDDE380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DCDDE380(__int64 a1, const CHAR *a2)
{
  BOOL result; // eax
  int cchWideChar; // esi
  HGLOBAL v5; // rax
  void *v6; // rbx
  WCHAR *lpWideCharStr; // rax

  result = OpenClipboard(nullptr);
  if ( result )
  {
    cchWideChar = MultiByteToWideChar(0xFDE9u, 0, a2, -1, nullptr, 0);
    v5 = GlobalAlloc(2u, 2LL * cchWideChar);
    v6 = v5;
    if ( v5 )
    {
      lpWideCharStr = (WCHAR *)GlobalLock(v5);
      MultiByteToWideChar(0xFDE9u, 0, a2, -1, lpWideCharStr, cchWideChar);
      GlobalUnlock(v6);
      EmptyClipboard();
      if ( !SetClipboardData(0xDu, v6) )
        GlobalFree(v6);
    }
    return CloseClipboard();
  }
  return result;
}

