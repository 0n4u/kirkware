/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb210
 * RVA: 0x4BB210
 * Ghidra symbol: FUN_1e5dd0bb210
 * Signature: undefined FUN_1e5dd0bb210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0bb210(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  DWORD DVar2;
  int iVar3;
  BOOL BVar4;
  HCERTSTORE hCertStore;
  ulonglong uVar5;
  PCCERT_CONTEXT pPrevCertContext;
  undefined4 extraout_var;
  undefined8 ****ppppuVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStackY_98 [32];
  undefined1 local_68 [8];
  undefined8 ***local_60 [2];
  undefined8 local_50;
  ulonglong local_48;
  char local_2c [4];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_98;
  iVar7 = 0;
  hCertStore = CertOpenStore(&DAT_0000000a,0,0,0x1c000,L"Root");
  if (hCertStore == (HCERTSTORE)0x0) {
    FUN_1e5dcc2a700(param_2,"CertOpenStore failed with ",0x1a);
    DVar2 = GetLastError();
    pcVar8 = local_2c + 1;
    uVar5 = (ulonglong)DVar2;
    do {
      pcVar8 = pcVar8 + -1;
      uVar1 = uVar5 / 10;
      *pcVar8 = (char)uVar5 + (char)uVar1 * -10 + '0';
      uVar5 = uVar1;
    } while ((int)uVar1 != 0);
    FUN_1e5dcc1ec10(local_60,pcVar8,local_2c + 1,local_68);
    ppppuVar6 = local_60;
    if (0xf < local_48) {
      ppppuVar6 = (undefined8 ****)local_60[0];
    }
    uVar5 = FUN_1e5dcc2a7f0(param_2,ppppuVar6,local_50);
    if (0xf < local_48) {
      if (0xfff < local_48 + 1) {
        if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_60[0][-1],local_48 + 0x28);
        }
      }
      uVar5 = thunk_FUN_1e5dcd2e250();
    }
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    for (pPrevCertContext = CertEnumCertificatesInStore(hCertStore,(PCCERT_CONTEXT)0x0);
        pPrevCertContext != (PCCERT_CONTEXT)0x0;
        pPrevCertContext = CertEnumCertificatesInStore(hCertStore,pPrevCertContext)) {
      if (((pPrevCertContext->dwCertEncodingType & 1) != 0) &&
         (iVar3 = FUN_1e5dd15fde0(param_1 + 0x8c0,pPrevCertContext->pbCertEncoded,
                                  pPrevCertContext->cbCertEncoded), iVar3 == 0)) {
        iVar7 = iVar7 + 1;
      }
    }
    CertFreeCertificateContext((PCCERT_CONTEXT)0x0);
    BVar4 = CertCloseStore(hCertStore,0);
    if (iVar7 == 0) {
      uVar5 = FUN_1e5dcc2a700(param_2,"No certificates found",0x15);
      uVar5 = uVar5 & 0xffffffffffffff00;
    }
    else {
      uVar5 = CONCAT71((int7)(CONCAT44(extraout_var,BVar4) >> 8),1);
    }
  }
  return uVar5;
}

