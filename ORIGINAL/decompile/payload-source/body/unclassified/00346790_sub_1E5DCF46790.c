// RVA 0x346790  size 406 B  kind function
// class -
// symbol sub_1E5DCF46790  category unclassified
// body is Hex-Rays output, unmodified: 00346790.c
// RVA 0x346790  EA 0x1E5DCF46790  size 406
// name sub_1E5DCF46790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCF46790(
        PUCHAR pbSecret,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PUCHAR pbInput,
        ULONG cbInput,
        __int64 a7,
        ...)
{
  ULONG v10; // ebx
  bool v11; // bl
  _QWORD pPaddingInfo[2]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v13; // [rsp+60h] [rbp-31h]
  __int64 v14; // [rsp+70h] [rbp-21h]
  __int64 v15; // [rsp+78h] [rbp-19h]
  __int128 v16; // [rsp+80h] [rbp-11h]
  __int128 v17; // [rsp+90h] [rbp-1h]
  __int64 v18; // [rsp+A0h] [rbp+Fh]
  BCRYPT_KEY_HANDLE phKey; // [rsp+D8h] [rbp+47h] BYREF
  __int64 pcbResult; // [rsp+E8h] [rbp+57h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+108h] [rbp+77h] BYREF
  va_list phAlgorithma; // [rsp+108h] [rbp+77h]
  PUCHAR pbOutput; // [rsp+110h] [rbp+7Fh]
  va_list va1; // [rsp+118h] [rbp+87h] BYREF

  va_start(va1, a7);
  va_start(phAlgorithma, a7);
  va_arg(va1, _QWORD);
  pbOutput = va_arg(va1, PUCHAR);
  pcbResult = a4;
  phAlgorithm = nullptr;
  phKey = nullptr;
  if ( BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)phAlgorithma, L"AES", nullptr, 0) >= 0
    && BCryptSetProperty(phAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeGCM", 0x20u, 0) >= 0
    && BCryptGenerateSymmetricKey(phAlgorithm, &phKey, nullptr, 0, pbSecret, 0x20u, 0) >= 0 )
  {
    v10 = cbInput;
    v18 = 0;
    pPaddingInfo[0] = 0x100000058LL;
    v15 = a7;
    v16 = 0;
    v17 = 0;
    pPaddingInfo[1] = a3;
    v13 = 0xCu;
    LODWORD(v16) = 16;
    v14 = 0;
    LODWORD(pcbResult) = 0;
    v11 = BCryptDecrypt(phKey, pbInput, cbInput, pPaddingInfo, nullptr, 0, pbOutput, cbInput, (ULONG *)&pcbResult, 0) >= 0
       && (_DWORD)pcbResult == v10;
    if ( phKey )
    {
      BCryptDestroyKey(phKey);
      phKey = nullptr;
    }
    if ( phAlgorithm )
      BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    return v11;
  }
  else
  {
    if ( phKey )
    {
      BCryptDestroyKey(phKey);
      phKey = nullptr;
    }
    if ( phAlgorithm )
      BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    return 0;
  }
}

