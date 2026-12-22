/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03c5c0
 * RVA: 0x43C5C0
 * Ghidra symbol: FUN_1e5dd03c5c0
 * Signature: undefined FUN_1e5dd03c5c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1e5dd03c5c0(longlong param_1,int param_2,undefined8 param_3,longlong param_4,char *param_5)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_b8 [32];
  longlong local_98;
  char local_88 [8];
  char *local_80;
  char *local_78;
  char local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  iVar3 = FUN_1e5dcfe83b0(param_3,"ecPublicKey");
  if (iVar3 != 0) {
    lVar4 = (*(longlong *)(param_5 + 0x10) - *(longlong *)(param_5 + 8)) * 4 + -8;
    if (param_2 == 0) {
      FUN_1e5dcfe9190(param_1,"   ECC Public Key (%zu bits)",lVar4);
    }
    if (*(char *)(param_1 + 0x5d0) != '\0') {
      FUN_1e5dcfe9aa0(local_68,0x16,&DAT_1e5dd27a0b8,lVar4);
      lVar4 = -1;
      do {
        local_98 = lVar4 + 1;
        lVar5 = lVar4 + 1;
        lVar4 = local_98;
      } while (local_68[lVar5] != '\0');
      iVar3 = FUN_1e5dcfed050(param_1,param_2,"ECC Public Key",local_68);
      if (iVar3 != 0) {
        return true;
      }
    }
    pcVar7 = "ecPublicKey";
LAB_1e5dd03c695:
    iVar3 = FUN_1e5dd03c9a0(param_1,param_2,pcVar7,param_5);
    return iVar3 != 0;
  }
  lVar4 = FUN_1e5dd03da70(local_68,*(longlong *)(param_5 + 8) + 1,*(undefined8 *)(param_5 + 0x10),0)
  ;
  if (lVar4 == 0) {
    return true;
  }
  iVar3 = FUN_1e5dcfe83b0(param_3,"rsaEncryption");
  if (iVar3 == 0) {
    iVar3 = FUN_1e5dcfe83b0(param_3,&DAT_1e5dd1bda9c);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dcfe83b0(param_3,"dhpublicnumber");
      if (iVar3 == 0) {
        return false;
      }
      lVar4 = FUN_1e5dd03da70(local_88,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10),
                              0);
      if (lVar4 == 0) {
        return false;
      }
      iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"dh(p)",local_88);
      if (iVar3 != 0) {
        return true;
      }
      lVar4 = FUN_1e5dd03da70(local_88,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10),
                              0);
      if (lVar4 == 0) {
        return false;
      }
      iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"dh(g)",local_88);
      if (iVar3 != 0) {
        return true;
      }
      param_5 = local_68;
      pcVar7 = "dh(pub_key)";
      goto LAB_1e5dd03c695;
    }
    lVar4 = FUN_1e5dd03da70(local_88,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10),0)
    ;
    if (lVar4 == 0) {
      return false;
    }
    iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"dsa(p)",local_88);
    if (iVar3 != 0) {
      return true;
    }
    lVar4 = FUN_1e5dd03da70(local_88,lVar4,*(undefined8 *)(param_4 + 0x10),0);
    if (lVar4 == 0) {
      return false;
    }
    iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"dsa(q)",local_88);
    if (iVar3 != 0) {
      return true;
    }
    lVar4 = FUN_1e5dd03da70(local_88,lVar4,*(undefined8 *)(param_4 + 0x10),0);
    if (lVar4 == 0) {
      return false;
    }
    iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"dsa(g)",local_88);
    if (iVar3 != 0) {
      return true;
    }
    pcVar7 = local_68;
    pcVar8 = "dsa(pub_key)";
  }
  else {
    lVar4 = FUN_1e5dd03da70(local_88,local_60,local_58,0);
    if (lVar4 == 0) {
      return true;
    }
    cVar1 = *local_80;
    pcVar7 = local_80;
    while ((cVar1 == '\0' && (pcVar7 < local_78))) {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    uVar6 = ((longlong)local_78 - (longlong)pcVar7) * 8;
    if (uVar6 != 0) {
      for (cVar1 = *pcVar7; -1 < cVar1; cVar1 = cVar1 * '\x02') {
        uVar6 = uVar6 - 1;
      }
    }
    if (0x20 < uVar6) {
      local_80 = pcVar7;
    }
    if (param_2 == 0) {
      FUN_1e5dcfe9190(param_1,"   RSA Public Key (%zu bits)",uVar6);
    }
    if (*(char *)(param_1 + 0x5d0) != '\0') {
      FUN_1e5dcfe9aa0(local_68,0x16,&DAT_1e5dd27a0b8,uVar6);
      lVar5 = -1;
      do {
        local_98 = lVar5 + 1;
        lVar2 = lVar5 + 1;
        lVar5 = local_98;
      } while (local_68[lVar2] != '\0');
      iVar3 = FUN_1e5dcfed050(param_1,param_2,"RSA Public Key",local_68);
      if (iVar3 != 0) {
        return true;
      }
    }
    iVar3 = FUN_1e5dd03c9a0(param_1,param_2,"rsa(n)",local_88);
    if (iVar3 != 0) {
      return true;
    }
    lVar4 = FUN_1e5dd03da70(local_88,lVar4,local_58,0);
    if (lVar4 == 0) {
      return true;
    }
    pcVar7 = local_88;
    pcVar8 = "rsa(e)";
  }
  iVar3 = FUN_1e5dd03c9a0(param_1,param_2,pcVar8,pcVar7);
  if (iVar3 != 0) {
    return true;
  }
  return false;
}

