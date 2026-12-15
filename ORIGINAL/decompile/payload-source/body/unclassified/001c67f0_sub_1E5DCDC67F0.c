// RVA 0x1c67f0  size 240 B  kind function
// class -
// symbol sub_1E5DCDC67F0  category unclassified
// body is Hex-Rays output, unmodified: 001c67f0.c
// RVA 0x1C67F0  EA 0x1E5DCDC67F0  size 240
// name sub_1E5DCDC67F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC67F0(LPCCH lpMultiByteStr)
{
  __int64 cchWideChar; // rbp
  int v3; // eax
  __int64 v4; // rbx
  int v5; // edi
  WCHAR *lpWideCharStr; // rsi

  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v3 = MultiByteToWideChar(0xFDE9u, 0, "rb", -1, nullptr, 0);
  v4 = qword_1E5DD3EA8C8;
  v5 = v3;
  sub_1E5DCDDF410(qword_1E5DD3EA8C8 + 25008, (unsigned int)(2 * (v3 + cchWideChar)));
  lpWideCharStr = *(WCHAR **)(v4 + 25016);
  MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  MultiByteToWideChar(0xFDE9u, 0, "rb", -1, &lpWideCharStr[cchWideChar], v5);
  return sub_1E5DD0CFAD4(lpWideCharStr, &lpWideCharStr[cchWideChar]);
}

