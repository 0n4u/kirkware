// RVA 0x443b20  size 298 B  kind function
// class -
// symbol sub_1E5DD043B20  category unclassified
// body is Hex-Rays output, unmodified: 00443b20.c
// RVA 0x443B20  EA 0x1E5DD043B20  size 298
// name sub_1E5DD043B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD043B20(BYTE *pbData, BYTE *a2, unsigned int a3)
{
  DWORD v7; // eax
  DWORD pdwDataLen; // [rsp+30h] [rbp-38h] BYREF
  HCRYPTPROV phProv; // [rsp+38h] [rbp-30h] BYREF
  HCRYPTHASH phHash; // [rsp+40h] [rbp-28h] BYREF

  phProv = 0;
  phHash = 0;
  if ( !CryptAcquireContextW(&phProv, nullptr, nullptr, 1u, 0xF0000040) )
    return 2;
  if ( !CryptCreateHash(phProv, 0x8002u, 0, 0, &phHash) )
  {
    CryptReleaseContext(phProv, 0);
    return 2;
  }
  v7 = sub_1E5DCFE84E0(a3);
  CryptHashData(phHash, a2, v7, 0);
  pdwDataLen = 0;
  CryptGetHashParam(phHash, 2u, nullptr, &pdwDataLen, 0);
  if ( pdwDataLen == 16 )
    CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0);
  if ( phHash )
    CryptDestroyHash(phHash);
  if ( phProv )
    CryptReleaseContext(phProv, 0);
  return 0;
}

