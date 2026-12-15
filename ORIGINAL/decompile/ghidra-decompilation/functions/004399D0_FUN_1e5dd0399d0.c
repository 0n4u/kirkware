/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0399d0
 * RVA: 0x4399D0
 * Ghidra symbol: FUN_1e5dd0399d0
 * Signature: undefined FUN_1e5dd0399d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0399d0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  PCERT_INFO p_Var3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  PCERT_EXTENSION p_Var9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStackY_1e8 [32];
  ulonglong local_1a8;
  PCCERT_CONTEXT local_1a0;
  ulonglong local_198;
  DWORD local_190 [2];
  uint *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  _CRYPT_DECODE_PARA local_168;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1e8;
  uVar15 = 0;
  iVar14 = 0x3c;
  lVar16 = -1;
  local_1a0 = (PCCERT_CONTEXT)0x0;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 8);
  local_1a8 = 0;
  do {
    lVar16 = lVar16 + 1;
  } while (*(char *)(lVar16 + lVar2) != '\0');
  local_188 = (uint *)0x0;
  local_190[0] = 0;
  local_170 = 0;
  local_180 = 0;
  uStack_178 = 0;
  iVar5 = (**(code **)(DAT_1e5dd3e4128 + 0x58))
                    (*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40) + 8),0x53,
                     &local_1a0);
  if ((iVar5 != 0) || (local_1a0 == (PCCERT_CONTEXT)0x0)) {
    uVar11 = FUN_1e5dd011f70(iVar5,local_148,0x100);
    FUN_1e5dcfe90a0(param_2,"schannel: Failed to read remote certificate context: %s",uVar11);
    local_1a8 = uVar15;
    goto LAB_1e5dd039c59;
  }
  cVar4 = FUN_1e5dd016060(6,2,0);
  iVar5 = inet_pton(2,lVar2,&local_198);
  if (iVar5 == 0) {
    iVar5 = inet_pton(0x17,lVar2,&local_168);
    if (iVar5 != 0) {
      local_180 = CONCAT44(local_168.cbSize,0x10);
      uStack_178 = CONCAT44(local_168.pfnAlloc._0_4_,local_168._4_4_);
      local_170 = local_168.pfnAlloc._4_4_;
      uVar7 = 0x10;
      goto LAB_1e5dd039b0c;
    }
    uVar7 = (uint)local_180;
    if (cVar4 == '\0') goto LAB_1e5dd039b0c;
  }
  else {
    local_180 = CONCAT44((undefined4)local_198,4);
    uVar7 = 4;
LAB_1e5dd039b0c:
    local_168.cbSize = 0x18;
    local_168.pfnAlloc = (PFN_CRYPT_ALLOC)0x0;
    local_168.pfnFree = (PFN_CRYPT_FREE)0x0;
    if (local_1a0 == (PCCERT_CONTEXT)0x0) {
      FUN_1e5dcfe90a0(param_2,"schannel: Null certificate context.");
      local_1a8 = uVar15;
      goto LAB_1e5dd039c59;
    }
    p_Var3 = local_1a0->pCertInfo;
    if (p_Var3 == (PCERT_INFO)0x0) {
      FUN_1e5dcfe90a0(param_2,"schannel: Null certificate info.");
      local_1a8 = 0;
      goto LAB_1e5dd039c59;
    }
    p_Var9 = CertFindExtension("2.5.29.17",p_Var3->cExtension,p_Var3->rgExtension);
    if (p_Var9 == (PCERT_EXTENSION)0x0) {
      FUN_1e5dcfe90a0(param_2,"schannel: CertFindExtension() returned no extension.");
      local_1a8 = 0;
      goto LAB_1e5dd039c59;
    }
    BVar6 = CryptDecodeObjectEx(0x10001,"2.5.29.17",(p_Var9->Value).pbData,(p_Var9->Value).cbData,
                                0x8001,&local_168,&local_188,local_190);
    if (BVar6 == 0) {
      FUN_1e5dcfe90a0(param_2,
                      "schannel: CryptDecodeObjectEx() returned no alternate name information.");
      local_1a8 = 0;
      goto LAB_1e5dd039c59;
    }
  }
  if ((uVar7 == 0) || (local_188 == (uint *)0x0)) {
    uVar7 = FUN_1e5dd03a3b0(param_2,local_1a0,0,0);
    if (uVar7 == 0) {
      FUN_1e5dcfe90a0(param_2,
                      "schannel: CertGetNameString() returned no certificate name information");
      local_1a8 = 0;
    }
    else {
      local_198 = (ulonglong)uVar7;
      local_1a8 = (*(code *)PTR__malloc_base_1e5dd2f6d98)((ulonglong)uVar7 * 2);
      if (local_1a8 == 0) {
        iVar14 = 0x1b;
      }
      else {
        uVar8 = FUN_1e5dd03a3b0(param_2,local_1a0,local_1a8,uVar7);
        if (uVar8 == uVar7) {
          if (uVar7 != 0) {
            do {
              lVar1 = local_1a8 + uVar15 * 2;
              if (*(short *)(local_1a8 + uVar15 * 2) == 0) break;
              if (iVar14 != 0x3c) goto LAB_1e5dd039e22;
              lVar10 = FUN_1e5dcfe7dd0(lVar1);
              if (lVar10 == 0) {
                iVar14 = 0x1b;
              }
              else {
                lVar12 = -1;
                do {
                  lVar12 = lVar12 + 1;
                } while (*(char *)(lVar10 + lVar12) != '\0');
                cVar4 = FUN_1e5dd042d10(lVar10,lVar12,lVar2,lVar16);
                if (cVar4 == '\0') {
                  FUN_1e5dcfe9190(param_2,
                                  "schannel: connection hostname (%s) did not match against certificate name (%s)"
                                  ,lVar2,lVar10);
                  lVar12 = -1;
                  do {
                    lVar12 = lVar12 + 1;
                  } while (*(short *)(lVar1 + lVar12 * 2) != 0);
                  iVar14 = 0x3c;
                  uVar15 = uVar15 + 1 + lVar12;
                }
                else {
                  FUN_1e5dcfe9190(param_2,
                                  "schannel: connection hostname (%s) validated against certificate name (%s)"
                                  ,lVar2,lVar10);
                  iVar14 = 0;
                }
                thunk_FUN_1e5dd0e06e0(lVar10);
              }
            } while (uVar15 < local_198);
            if (iVar14 != 0x3c) {
LAB_1e5dd039e22:
              if (iVar14 != 0) {
                FUN_1e5dcfe90a0(param_2,"schannel: server certificate name verification failed");
              }
              goto LAB_1e5dd039c59;
            }
          }
          FUN_1e5dcfe90a0(param_2,
                          "schannel: CertGetNameString() failed to match connection hostname (%s) against server certificate names"
                          ,lVar2);
        }
        else {
          FUN_1e5dcfe90a0(param_2,
                          "schannel: CertGetNameString() returned certificate name information of unexpected size"
                         );
        }
      }
    }
  }
  else {
    uVar8 = *local_188;
    uVar15 = 0;
    if (uVar8 == 0) {
      local_1a8 = 0;
    }
    else {
      lVar16 = *(longlong *)(local_188 + 2);
      do {
        if (((*(int *)(lVar16 + uVar15 * 0x18) == 8) &&
            (uVar13 = *(uint *)(lVar16 + 8 + uVar15 * 0x18), uVar13 == uVar7)) &&
           (iVar5 = memcmp(*(void **)(lVar16 + 0x10 + uVar15 * 0x18),
                           (void *)((longlong)&local_180 + 4),(ulonglong)uVar13), iVar5 == 0)) {
          iVar14 = 0;
          FUN_1e5dcfe9190(param_2,"schannel: connection hostname (%s) matched cert\'s IP address!",
                          lVar2);
          local_1a8 = 0;
          break;
        }
        uVar13 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < uVar8);
    }
  }
LAB_1e5dd039c59:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_1a8);
  if (local_1a0 != (PCCERT_CONTEXT)0x0) {
    CertFreeCertificateContext(local_1a0);
  }
  return iVar14;
}

