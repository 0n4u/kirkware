// RVA 0x413730  size 111 B  kind function
// class -
// symbol sub_1E5DD013730  category unclassified
// body is Hex-Rays output, unmodified: 00413730.c
// RVA 0x413730  EA 0x1E5DD013730  size 111
// name sub_1E5DD013730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD013730(PCSTR pszAddrString)
{
  _BYTE pAddrBuf[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[16]; // [rsp+28h] [rbp-20h] BYREF

  return inet_pton(2, pszAddrString, pAddrBuf) > 0 || inet_pton(23, pszAddrString, v4) > 0;
}

