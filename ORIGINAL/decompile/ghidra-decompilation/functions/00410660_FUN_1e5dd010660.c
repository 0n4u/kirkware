/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010660
 * RVA: 0x410660
 * Ghidra symbol: FUN_1e5dd010660
 * Signature: undefined FUN_1e5dd010660(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd010660(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  PCCERT_CONTEXT pCVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  PCCERT_CONTEXT pCVar11;
  char *pcVar12;
  PCCERT_CONTEXT pCVar13;
  PCCERT_CONTEXT pCVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_198 [32];
  code *local_178;
  PCCERT_CONTEXT local_168;
  longlong local_160;
  int local_158 [2];
  byte local_150;
  undefined1 local_14f [263];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  lVar16 = *(longlong *)(param_1 + 0x10);
  plVar2 = *(longlong **)(lVar16 + 0x40);
  local_160 = lVar16;
  lVar10 = FUN_1e5dcfec4c0();
  pCVar13 = (PCCERT_CONTEXT)0x0;
  local_168 = (PCCERT_CONTEXT)0x0;
  if (*plVar2 != 0) {
    if (*(uint *)(plVar2 + 0xc) == *(uint *)((longlong)plVar2 + 0x5c)) {
      if (*(char *)((longlong)plVar2 + 0x6b) != '\0') {
        iVar7 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(plVar2[1],0x23,local_158);
        if (iVar7 != 0) {
          pcVar12 = "schannel: failed to retrieve ALPN result";
LAB_1e5dd01075e:
          FUN_1e5dcfe90a0(param_2,pcVar12);
          return 0x23;
        }
        if (local_158[0] == 1) {
          cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + 0x7dc);
          local_178 = (code *)(ulonglong)local_150;
          FUN_1e5dcfebb00(param_1,param_2,lVar16,local_14f);
          if (((*(char *)((longlong)plVar2 + 0x6a) != '\0') &&
              (cVar1 != *(char *)(*(longlong *)(param_1 + 0x18) + 0x7dc))) && (cVar1 != '\0')) {
            pcVar12 = "schannel: server selected an ALPN protocol too late";
            goto LAB_1e5dd01075e;
          }
        }
        else if (*(char *)((longlong)plVar2 + 0x6a) == '\0') {
          local_178 = (code *)0x0;
          FUN_1e5dcfebb00(param_1,param_2,lVar16,0);
        }
      }
      if (*(char *)(lVar10 + 0x6c) != '\0') {
        FUN_1e5dd0115b0(param_2);
        *(int *)(*plVar2 + 0x28) = *(int *)(*plVar2 + 0x28) + 1;
        local_178 = FUN_1e5dd0109d0;
        uVar8 = FUN_1e5dd011270(param_1,param_2,*(undefined8 *)(lVar16 + 0x20),*plVar2);
        FUN_1e5dd0115e0(param_2);
        if (uVar8 != 0) {
          return uVar8;
        }
      }
      if (*(char *)(param_2 + 0x5d0) != '\0') {
        iVar7 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(plVar2[1],0x53,&local_168);
        pCVar6 = local_168;
        if ((iVar7 != 0) || (local_168 == (PCCERT_CONTEXT)0x0)) {
          FUN_1e5dcfe90a0(param_2,"schannel: failed to retrieve remote cert context");
          return 0x3c;
        }
        pCVar11 = pCVar13;
        pCVar14 = pCVar13;
        while( true ) {
          pCVar11 = CertEnumCertificatesInStore(pCVar6->hCertStore,pCVar11);
          uVar8 = (uint)pCVar14;
          if (pCVar11 == (PCCERT_CONTEXT)0x0) break;
          if ((((pCVar11->dwCertEncodingType & 1) == 0) || (pCVar11->pbCertEncoded == (BYTE *)0x0))
             || (bVar3 = true, pCVar11->cbCertEncoded == 0)) {
            bVar3 = false;
          }
          uVar9 = uVar8 + 1;
          if (!bVar3) {
            uVar9 = uVar8;
          }
          pCVar14 = (PCCERT_CONTEXT)(ulonglong)uVar9;
        }
        uVar9 = FUN_1e5dcfecd50(param_2,pCVar14);
        pCVar6 = local_168;
        if (uVar9 == 0) {
          uVar15 = (ulonglong)local_168 & 0xffffffff;
          bVar5 = true;
          bVar4 = false;
          bVar3 = false;
          pCVar11 = (PCCERT_CONTEXT)0x0;
          uVar8 = uVar8 - 1;
          do {
            while( true ) {
              uVar9 = (uint)uVar15;
              pCVar11 = CertEnumCertificatesInStore(pCVar6->hCertStore,pCVar11);
              lVar16 = local_160;
              if (pCVar11 == (PCCERT_CONTEXT)0x0) goto LAB_1e5dd010983;
              if ((bVar5) && (bVar3 = bVar4, pCVar6->pbCertEncoded != pCVar11->pbCertEncoded)) {
                bVar4 = true;
                bVar3 = true;
              }
              uVar15 = 0;
              if ((((pCVar11->dwCertEncodingType & 1) != 0) &&
                  (pCVar11->pbCertEncoded != (BYTE *)0x0)) && (pCVar11->cbCertEncoded != 0)) break;
              bVar5 = false;
            }
            iVar7 = (int)pCVar13;
            if (bVar3) {
              pCVar13 = (PCCERT_CONTEXT)(ulonglong)uVar8;
            }
            uVar9 = FUN_1e5dd03a520(param_2,pCVar13,pCVar11->pbCertEncoded,
                                    pCVar11->pbCertEncoded + pCVar11->cbCertEncoded);
            pCVar13 = (PCCERT_CONTEXT)(ulonglong)(iVar7 + 1);
            uVar8 = uVar8 - 1;
            bVar5 = false;
            uVar15 = (ulonglong)uVar9;
          } while (uVar9 == 0);
          CertFreeCertificateContext(pCVar11);
          lVar16 = local_160;
        }
LAB_1e5dd010983:
        CertFreeCertificateContext(local_168);
        if (uVar9 != 0) {
          return uVar9;
        }
      }
      *(undefined4 *)(lVar16 + 0xbc) = 3;
      return 0;
    }
    if ((*(uint *)(plVar2 + 0xc) & 8) == 0) {
      FUN_1e5dcfe90a0(param_2,"schannel: failed to setup sequence detection");
    }
    if ((*(byte *)(plVar2 + 0xc) & 4) == 0) {
      FUN_1e5dcfe90a0(param_2,"schannel: failed to setup replay detection");
    }
    if ((*(byte *)(plVar2 + 0xc) & 0x10) == 0) {
      FUN_1e5dcfe90a0(param_2,"schannel: failed to setup confidentiality");
    }
    if ((*(uint *)(plVar2 + 0xc) & 0x100) == 0) {
      FUN_1e5dcfe90a0(param_2,"schannel: failed to setup memory allocation");
    }
    if ((*(uint *)(plVar2 + 0xc) & 0x8000) == 0) {
      FUN_1e5dcfe90a0(param_2,"schannel: failed to setup stream orientation");
    }
  }
  return 0x23;
}

