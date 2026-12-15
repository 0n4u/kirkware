/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd039e90
 * RVA: 0x439E90
 * Ghidra symbol: FUN_1e5dd039e90
 * Signature: undefined FUN_1e5dd039e90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd039e90(HCERTSTORE param_1,char *param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined8 uVar5;
  char *_Buf1;
  ulonglong uVar6;
  int iVar7;
  undefined1 auStackY_1c8 [32];
  DWORD local_168 [2];
  PCCERT_CONTEXT local_160;
  uint local_158 [2];
  char *local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1c8;
  pcVar1 = param_2 + param_3;
  iVar7 = 0;
  while (((param_2 < pcVar1 && (0x1a < (ulonglong)((longlong)pcVar1 - (longlong)param_2))) &&
         (param_2 <= pcVar1 + -0x1b))) {
    while ((*param_2 != '-' ||
           (iVar2 = memcmp(param_2,"-----BEGIN CERTIFICATE-----",0x1b), iVar2 != 0))) {
      param_2 = param_2 + 1;
      if (pcVar1 + -0x1b < param_2) goto LAB_1e5dd039f16;
    }
    if ((param_2 == (char *)0x0) || ((param_2[0x1b] != '\r' && (param_2[0x1b] != '\n')))) break;
    if ((ulonglong)((longlong)pcVar1 - (longlong)param_2) < 0x1a) {
LAB_1e5dd039f86:
      FUN_1e5dcfe90a0(param_5,"schannel: CA file \'%s\' is not correctly formatted",param_4);
      return 0x4d;
    }
    _Buf1 = param_2;
    while( true ) {
      if (pcVar1 + -0x1a < _Buf1) goto LAB_1e5dd039f86;
      if ((*_Buf1 == '\n') && (iVar2 = memcmp(_Buf1,"\n-----END CERTIFICATE-----",0x1a), iVar2 == 0)
         ) break;
      _Buf1 = _Buf1 + 1;
    }
    if (_Buf1 == (char *)0x0) goto LAB_1e5dd039f86;
    local_160 = (PCCERT_CONTEXT)0x0;
    local_158[0] = ((int)_Buf1 - (int)param_2) + 0x1a;
    uVar6 = (ulonglong)local_158[0];
    local_168[0] = 0;
    local_150 = param_2;
    BVar3 = CryptQueryObject(2,local_158,2,0xe,0,(DWORD *)0x0,local_168,(DWORD *)0x0,
                             (HCERTSTORE *)0x0,(HCRYPTMSG *)0x0,&local_160);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      uVar5 = FUN_1e5dd012820(DVar4,local_148,0x100);
      FUN_1e5dcfe90a0(param_5,"schannel: failed to extract certificate from CA file \'%s\': %s",
                      param_4,uVar5);
      return 0x4d;
    }
    param_2 = param_2 + uVar6;
    if (local_168[0] != 1) {
      FUN_1e5dcfe90a0(param_5,
                      "schannel: unexpected content type \'%lu\' when extracting certificate from CA file \'%s\'"
                      ,local_168[0],param_4);
      return 0x4d;
    }
    BVar3 = CertAddCertificateContextToStore(param_1,local_160,4,(PCCERT_CONTEXT *)0x0);
    CertFreeCertificateContext(local_160);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      uVar5 = FUN_1e5dd012820(DVar4,local_148,0x100);
      FUN_1e5dcfe90a0(param_5,
                      "schannel: failed to add certificate from CA file \'%s\' to certificate store: %s"
                      ,param_4,uVar5);
      return 0x4d;
    }
    iVar7 = iVar7 + 1;
  }
LAB_1e5dd039f16:
  if (iVar7 == 0) {
    FUN_1e5dcfe9190(param_5,"schannel: did not add any certificates from CA file \'%s\'",param_4);
  }
  else {
    FUN_1e5dcfe9190(param_5,"schannel: added %d certificate(s) from CA file \'%s\'",iVar7,param_4);
  }
  return 0;
}

