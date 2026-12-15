// RVA 0x43df40  size 134 B  kind function
// class -
// symbol sub_1E5DD03DF40  category unclassified
// body is Hex-Rays output, unmodified: 0043df40.c
// RVA 0x43DF40  EA 0x1E5DD03DF40  size 134
// name sub_1E5DD03DF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD03DF40(BYTE *pbData, HCRYPTPROV *a2)
{
  BOOL result; // eax
  HCRYPTHASH v5; // rcx
  DWORD pdwDataLen; // [rsp+48h] [rbp+10h] BYREF

  pdwDataLen = 0;
  result = CryptGetHashParam(a2[1], 2u, nullptr, &pdwDataLen, 0);
  if ( pdwDataLen == 32 )
    result = CryptGetHashParam(a2[1], 2u, pbData, &pdwDataLen, 0);
  v5 = a2[1];
  if ( v5 )
    result = CryptDestroyHash(v5);
  if ( *a2 )
    return CryptReleaseContext(*a2, 0);
  return result;
}

