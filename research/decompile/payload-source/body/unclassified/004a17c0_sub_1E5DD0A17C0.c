// RVA 0x4a17c0  size 259 B  kind function
// class -
// symbol sub_1E5DD0A17C0  category unclassified
// body is Hex-Rays output, unmodified: 004a17c0.c
// RVA 0x4A17C0  EA 0x1E5DD0A17C0  size 259
// name sub_1E5DD0A17C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t __fastcall sub_1E5DD0A17C0(LPWSTR lpDestStr, __int64 a2, const CHAR *a3, __int64 a4, __int64 a5)
{
  size_t v5; // rbx
  size_t cchDest; // rdi
  __int64 v7; // rsi
  const WCHAR *v10; // rbp
  UINT CodePage; // r14d
  int v12; // eax

  v5 = a4 - (_QWORD)a3;
  cchDest = a2 - (_QWORD)lpDestStr;
  v7 = -1;
  if ( a5 )
  {
    v10 = *(const WCHAR **)(a5 + 8);
    CodePage = *(_DWORD *)a5;
  }
  else
  {
    v10 = *(const WCHAR **)(sub_1E5DD0DBB14(lpDestStr, a2) + 8);
    CodePage = sub_1E5DD0DBAE4();
  }
  if ( v10 || CodePage )
  {
    v12 = sub_1E5DD0A5A94(v10, 0x400u, a3, nullptr, 0, CodePage, 1);
    if ( v12 )
    {
      v7 = v12;
      if ( v12 <= (int)cchDest )
        sub_1E5DD0A5A94(v10, 0x400u, a3, lpDestStr, cchDest, CodePage, 1);
    }
  }
  else
  {
    if ( v5 <= cchDest )
      memmove(lpDestStr, a3, v5);
    return v5;
  }
  return v7;
}

