// RVA 0x3e7dd0  size 169 B  kind function
// class -
// symbol sub_1E5DCFE7DD0  category unclassified
// body is Hex-Rays output, unmodified: 003e7dd0.c
// RVA 0x3E7DD0  EA 0x1E5DCFE7DD0  size 169
// name sub_1E5DCFE7DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

CHAR *__fastcall sub_1E5DCFE7DD0(LPCWCH lpWideCharStr)
{
  CHAR *v2; // rbx
  int v3; // eax
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax

  v2 = nullptr;
  if ( !lpWideCharStr )
    return v2;
  v3 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v3;
  if ( v3 <= 0 )
    return v2;
  lpMultiByteStr = (CHAR *)sub_1E5DD0CB000(v3);
  v2 = lpMultiByteStr;
  if ( !lpMultiByteStr
    || WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) )
  {
    return v2;
  }
  sub_1E5DD0C58E0(v2);
  return nullptr;
}

