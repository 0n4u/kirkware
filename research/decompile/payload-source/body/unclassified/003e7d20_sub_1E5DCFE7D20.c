// RVA 0x3e7d20  size 161 B  kind function
// class -
// symbol sub_1E5DCFE7D20  category unclassified
// body is Hex-Rays output, unmodified: 003e7d20.c
// RVA 0x3E7D20  EA 0x1E5DCFE7D20  size 161
// name sub_1E5DCFE7D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

WCHAR *__fastcall sub_1E5DCFE7D20(LPCCH lpMultiByteStr)
{
  WCHAR *v1; // rbx
  int v3; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax

  v1 = nullptr;
  if ( !lpMultiByteStr )
    return v1;
  v3 = MultiByteToWideChar(0xFDE9u, 8u, lpMultiByteStr, -1, nullptr, 0);
  cchWideChar = v3;
  if ( v3 <= 0 )
    return v1;
  lpWideCharStr = (WCHAR *)sub_1E5DD0CB000(2LL * v3);
  v1 = lpWideCharStr;
  if ( !lpWideCharStr || MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) )
    return v1;
  sub_1E5DD0C58E0(v1);
  return nullptr;
}

