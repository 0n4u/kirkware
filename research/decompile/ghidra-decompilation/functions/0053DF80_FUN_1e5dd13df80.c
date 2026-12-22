/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13df80
 * RVA: 0x53DF80
 * Ghidra symbol: FUN_1e5dd13df80
 * Signature: undefined FUN_1e5dd13df80(void)
 */

char * FUN_1e5dd13df80(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "ClientHello";
  case 2:
    return "ServerHello";
  case 4:
    return "NewSessionTicket";
  case 8:
    return "EncryptedExtensions";
  case 0xb:
    return "Certificate";
  case 0xd:
    return "CertificateRequest";
  case 0xfffffffe:
    return "HelloRetryRequest";
  default:
    return "Unknown";
  }
}

