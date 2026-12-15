/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025d70
 * RVA: 0x425D70
 * Ghidra symbol: FUN_1e5dd025d70
 * Signature: undefined FUN_1e5dd025d70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd025d70(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  char *local_a8;
  char local_98 [8];
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 local_58 [24];
  undefined8 local_40;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  puVar1 = *(undefined8 **)(param_1 + 0x1c8);
  lVar5 = FUN_1e5dd0bdd7c(*puVar1,0x5c);
  lVar11 = 0;
  local_98[0] = '\0';
  if ((lVar5 == 0) || (*(char *)(lVar5 + 1) == '\0')) {
    return 0x25;
  }
  uVar8 = 0x8109;
  if (*(longlong *)(param_1 + 0x1128) == 0) {
    uVar8 = 0x8301;
  }
  iVar2 = FUN_1e5dcfe7f30(*puVar1,uVar8,*(undefined4 *)(param_1 + 0x6f8));
  if (iVar2 < 0) {
    uVar8 = *puVar1;
    pcVar9 = "cannot open %s for writing";
LAB_1e5dd025dfa:
    FUN_1e5dcfe90a0(param_1,pcVar9,uVar8);
    iVar3 = 0x17;
  }
  else {
    if (*(longlong *)(param_1 + 0x1160) != -1) {
      FUN_1e5dd0070f0(param_1);
    }
    if (*(longlong *)(param_1 + 0x1128) < 0) {
      iVar3 = FUN_1e5dd0d59d8(iVar2,local_58);
      if (iVar3 != 0) {
        FUN_1e5dd0db6c0(iVar2);
        uVar8 = *puVar1;
        pcVar9 = "cannot get the size of %s";
        goto LAB_1e5dd025dfa;
      }
      *(undefined8 *)(param_1 + 0x1128) = local_40;
    }
    iVar3 = FUN_1e5dcffa580(param_1,&local_90,&local_88);
    while (iVar3 == 0) {
      if (local_98[0] != '\0') {
LAB_1e5dd025f79:
        iVar4 = FUN_1e5dd007590(param_1);
        if (iVar4 != 0) {
          iVar3 = 0x2a;
        }
        break;
      }
      local_a8 = local_98;
      iVar3 = FUN_1e5dcfe6fb0(param_1,local_90,local_88,&local_80);
      if (iVar3 != 0) break;
      if (local_80 == 0) goto LAB_1e5dd025f79;
      lVar5 = *(longlong *)(param_1 + 0x1128);
      lVar6 = local_90;
      lVar10 = local_80;
      if (lVar5 != 0) {
        if (lVar5 < local_80) {
          lVar6 = local_90 + lVar5;
          lVar10 = local_80 - lVar5;
          lVar5 = 0;
        }
        else {
          lVar10 = 0;
          lVar5 = lVar5 - local_80;
        }
        *(longlong *)(param_1 + 0x1128) = lVar5;
      }
      lVar5 = FUN_1e5dcfe84f0(iVar2,lVar6,lVar10);
      if (lVar5 != lVar10) {
        iVar3 = 0x37;
        break;
      }
      lVar11 = lVar11 + lVar10;
      FUN_1e5dd0070e0(param_1,lVar11);
      iVar3 = FUN_1e5dd007590(param_1);
      if (iVar3 != 0) {
        iVar3 = 0x2a;
        break;
      }
      puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_68);
      local_78 = *puVar7;
      uStack_74 = puVar7[1];
      uStack_70 = puVar7[2];
      uStack_6c = puVar7[3];
      iVar3 = FUN_1e5dd0343d0(param_1,&local_78);
    }
    FUN_1e5dd0db6c0(iVar2);
    FUN_1e5dcffa6f0(param_1,local_90);
  }
  return iVar3;
}

