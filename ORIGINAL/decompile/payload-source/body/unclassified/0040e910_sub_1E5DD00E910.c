// RVA 0x40e910  size 297 B  kind function
// class -
// symbol sub_1E5DD00E910  category unclassified
// body is Hex-Rays output, unmodified: 0040e910.c
// RVA 0x40E910  EA 0x1E5DD00E910  size 297
// name sub_1E5DD00E910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00E910(BYTE *pbData, DWORD dwDataLen, BYTE *a3, unsigned __int64 a4)
{
  DWORD pdwDataLen; // [rsp+30h] [rbp-38h] BYREF
  DWORD v10; // [rsp+34h] [rbp-34h] BYREF
  HCRYPTHASH phHash; // [rsp+38h] [rbp-30h] BYREF
  HCRYPTPROV phProv[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int pbDataa; // [rsp+88h] [rbp+20h] BYREF

  pdwDataLen = 4;
  phProv[0] = 0;
  phHash = 0;
  pbDataa = 0;
  v10 = a4;
  memset(a3, 0, a4);
  if ( CryptAcquireContextW(phProv, nullptr, nullptr, 0x18u, 0xF0000040) )
  {
    if ( CryptCreateHash(phProv[0], 0x800Cu, 0, 0, &phHash)
      && CryptHashData(phHash, pbData, dwDataLen, 0)
      && CryptGetHashParam(phHash, 4u, (BYTE *)&pbDataa, &pdwDataLen, 0)
      && a4 >= pbDataa )
    {
      CryptGetHashParam(phHash, 2u, a3, &v10, 0);
    }
    if ( phHash )
      CryptDestroyHash(phHash);
    if ( phProv[0] )
      CryptReleaseContext(phProv[0], 0);
  }
  return 0;
}

