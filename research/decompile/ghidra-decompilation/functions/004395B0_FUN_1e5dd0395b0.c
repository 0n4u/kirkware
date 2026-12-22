/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0395b0
 * RVA: 0x4395B0
 * Ghidra symbol: FUN_1e5dd0395b0
 * Signature: undefined FUN_1e5dd0395b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HCERTSTORE FUN_1e5dd0395b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  longlong lVar7;
  longlong lVar8;
  HCERTSTORE hCertStore;
  undefined8 uVar9;
  HCERTSTORE pvVar10;
  HCERTSTORE pvVar11;
  uint uVar12;
  undefined1 auStackY_218 [32];
  PCCERT_CHAIN_CONTEXT local_1d8;
  PCCERT_CONTEXT local_1d0;
  HCERTCHAINENGINE local_1c8 [2];
  _CERT_CHAIN_ENGINE_CONFIG local_1b8;
  HCERTSTORE local_178;
  undefined8 local_170;
  _CERT_CHAIN_PARA local_168;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_218;
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar7 = FUN_1e5dcfec4e0();
  lVar8 = FUN_1e5dcfec4c0(param_1,param_2);
  pvVar11 = (HCERTSTORE)0x0;
  local_1d0 = (PCCERT_CONTEXT)0x0;
  local_1d8 = (PCCERT_CHAIN_CONTEXT)0x0;
  local_1c8[0] = (HCERTCHAINENGINE)0x0;
  iVar4 = (**(code **)(DAT_1e5dd3e4128 + 0x58))
                    (*(undefined8 *)(*(longlong *)(lVar1 + 0x40) + 8),0x53,&local_1d0);
  if ((iVar4 == 0) && (local_1d0 != (PCCERT_CONTEXT)0x0)) {
    pvVar10 = pvVar11;
    if (((*(longlong *)(lVar7 + 8) != 0) || (*(longlong *)(lVar7 + 0x48) != 0)) &&
       (*(char *)(*(longlong *)(lVar1 + 0x40) + 0x6c) != '\0')) {
      cVar3 = FUN_1e5dd016060(6,1,0);
      if (cVar3 != '\0') {
        FUN_1e5dcfe90a0(param_2,
                        "schannel: this version of Windows is too old to support certificate verification via CA bundle file."
                       );
        pvVar10 = (HCERTSTORE)0x4d;
        hCertStore = pvVar11;
        goto LAB_1e5dd03995f;
      }
      hCertStore = (HCERTSTORE)FUN_1e5dd00ea50(param_1,param_2);
      if (hCertStore == (HCERTSTORE)0x0) {
        hCertStore = CertOpenStore((LPCSTR)0x2,0,0,0x2000,(void *)0x0);
        if (hCertStore == (HCERTSTORE)0x0) {
          DVar6 = GetLastError();
          uVar9 = FUN_1e5dd012820(DVar6,local_148,0x100);
          FUN_1e5dcfe90a0(param_2,"schannel: failed to create certificate store: %s",uVar9);
          pvVar10 = (HCERTSTORE)0x4d;
          hCertStore = (HCERTSTORE)0x0;
          goto LAB_1e5dd03995f;
        }
        puVar2 = *(undefined8 **)(lVar7 + 0x48);
        if (puVar2 == (undefined8 *)0x0) {
          uVar12 = FUN_1e5dd03a110(hCertStore,*(undefined8 *)(lVar7 + 8),param_2);
        }
        else {
          uVar12 = FUN_1e5dd039e90(hCertStore,*puVar2,puVar2[1],"(memory blob)");
        }
        pvVar10 = (HCERTSTORE)(ulonglong)uVar12;
        if (uVar12 != 0) goto LAB_1e5dd03995f;
        cVar3 = FUN_1e5dd00eb90(param_1,param_2,hCertStore);
        pvVar11 = hCertStore;
        if (cVar3 != '\0') {
          pvVar11 = (HCERTSTORE)0x0;
        }
      }
      else {
        FUN_1e5dcfe9190(param_2,"schannel: reusing certificate store from cache");
        pvVar10 = (HCERTSTORE)0x0;
      }
      local_1b8._4_8_ = 0;
      local_1b8._12_8_ = 0;
      local_1b8._20_8_ = 0;
      local_1b8._28_8_ = 0;
      local_1b8._36_8_ = 0;
      local_1b8._44_8_ = 0;
      local_1b8.dwUrlRetrievalTimeout = 0;
      local_1b8.MaximumCachedCertificates = 0;
      local_1b8.CycleDetectionModulus = 0;
      local_170 = 0;
      local_1b8.cbSize = 0x50;
      local_178 = hCertStore;
      BVar5 = CertCreateCertificateChainEngine(&local_1b8,local_1c8);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        uVar9 = FUN_1e5dd012820(DVar6,local_148,0x100);
        FUN_1e5dcfe90a0(param_2,"schannel: failed to create certificate chain engine: %s",uVar9);
        pvVar10 = (HCERTSTORE)0x4d;
        hCertStore = pvVar11;
        goto LAB_1e5dd03995f;
      }
    }
    DVar6 = 0x20000000;
    if (*(char *)(lVar8 + 0xb4) != '\0') {
      DVar6 = 0;
    }
    local_168.RequestedUsage.dwType = 0;
    local_168.RequestedUsage._4_4_ = 0;
    local_168.cbSize = 0x20;
    local_168._4_4_ = 0;
    local_168.RequestedUsage.Usage.cUsageIdentifier = 0;
    local_168.RequestedUsage.Usage._4_4_ = 0;
    local_168.RequestedUsage.Usage.rgpszUsageIdentifier = (LPSTR *)0x0;
    BVar5 = CertGetCertificateChain
                      (local_1c8[0],local_1d0,(LPFILETIME)0x0,local_1d0->hCertStore,&local_168,DVar6
                       ,(LPVOID)0x0,&local_1d8);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      uVar9 = FUN_1e5dd012820(DVar6,local_148,0x100);
      FUN_1e5dcfe90a0(param_2,"schannel: CertGetCertificateChain failed: %s",uVar9);
      local_1d8 = (PCCERT_CHAIN_CONTEXT)0x0;
    }
    else {
      uVar12 = 0xfeffffbd;
      if (*(char *)(param_2 + 0x5d6) == '\0') {
        uVar12 = 0xfffffffd;
      }
      uVar12 = uVar12 & ((*local_1d8->rgpChain)->TrustStatus).dwErrorStatus;
      if (uVar12 == 0) {
        hCertStore = pvVar11;
        if (*(char *)(lVar7 + 0x6a) != '\0') {
          uVar12 = FUN_1e5dd0399d0(param_1,param_2);
          pvVar10 = (HCERTSTORE)(ulonglong)uVar12;
        }
        goto LAB_1e5dd03995f;
      }
      if ((uVar12 & 4) == 0) {
        if ((uVar12 >> 0x10 & 1) == 0) {
          if ((uVar12 & 0x20) == 0) {
            if ((uVar12 & 1) == 0) {
              if ((uVar12 & 0x40) == 0) {
                FUN_1e5dcfe90a0(param_2,"schannel: CertGetCertificateChain error mask: 0x%08lx");
              }
              else {
                FUN_1e5dcfe90a0(param_2,
                                "schannel: CertGetCertificateChain trust error CERT_TRUST_REVOCATION_STATUS_UNKNOWN"
                               );
              }
            }
            else {
              FUN_1e5dcfe90a0(param_2,
                              "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_NOT_TIME_VALID"
                             );
            }
          }
          else {
            FUN_1e5dcfe90a0(param_2,
                            "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_UNTRUSTED_ROOT"
                           );
          }
        }
        else {
          FUN_1e5dcfe90a0(param_2,
                          "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_PARTIAL_CHAIN"
                         );
        }
      }
      else {
        FUN_1e5dcfe90a0(param_2,
                        "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_REVOKED");
      }
    }
  }
  else {
    uVar9 = FUN_1e5dd011f70(iVar4,local_148,0x100);
    FUN_1e5dcfe90a0(param_2,"schannel: Failed to read remote certificate context: %s",uVar9);
  }
  pvVar10 = (HCERTSTORE)0x3c;
  hCertStore = pvVar11;
LAB_1e5dd03995f:
  if (local_1c8[0] != (HCERTCHAINENGINE)0x0) {
    CertFreeCertificateChainEngine(local_1c8[0]);
  }
  if (hCertStore != (HCERTSTORE)0x0) {
    CertCloseStore(hCertStore,0);
  }
  if (local_1d8 != (PCCERT_CHAIN_CONTEXT)0x0) {
    CertFreeCertificateChain(local_1d8);
  }
  if (local_1d0 != (PCCERT_CONTEXT)0x0) {
    CertFreeCertificateContext(local_1d0);
  }
  return pvVar10;
}

