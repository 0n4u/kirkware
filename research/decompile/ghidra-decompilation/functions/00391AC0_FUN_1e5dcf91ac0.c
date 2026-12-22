/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf91ac0
 * RVA: 0x391AC0
 * Ghidra symbol: FUN_1e5dcf91ac0
 * Signature: undefined FUN_1e5dcf91ac0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf91ac0(longlong *param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_78 [32];
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  lVar3 = param_1[2];
  uVar11 = 0x10000;
  lVar4 = *param_1;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    uVar11 = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
  }
  if (*(int *)(lVar3 + 0x60) == 0x636f6d70) {
    local_58 = (int)param_1[7];
    iStack_54 = *(int *)((longlong)param_1 + 0x3c);
    iStack_50 = (int)param_1[8];
    iStack_4c = *(int *)((longlong)param_1 + 0x44);
  }
  else {
    FUN_1e5dcf78580(lVar3 + 0x98,&local_58);
  }
  *(int *)(lVar3 + 0x50) = (int)param_1[10];
  *(int *)(lVar3 + 0x38) = local_58;
  *(int *)(lVar3 + 0x3c) = iStack_4c;
  if (param_1[0x28] == 0) {
    iVar10 = (int)param_1[0xc] - (int)param_1[0xb];
  }
  else {
    iVar10 = (uint)*(byte *)((ulonglong)param_2 + param_1[0x28]) << 6;
  }
  *(int *)(lVar3 + 0x40) = iVar10;
  *(int *)(lVar3 + 0x30) = iStack_50 - local_58;
  *(int *)(lVar3 + 0x34) = iStack_4c - iStack_54;
  if ((*(char *)(lVar4 + 400) == '\0') || (*(short *)(lVar4 + 0x1ba) == 0)) {
    sVar6 = FUN_1e5dcf753e0(iStack_4c - iStack_54,uVar11);
    if (*(short *)(lVar4 + 0x208) == -1) {
      sVar1 = *(short *)(lVar4 + 0x13e);
      sVar2 = *(short *)(lVar4 + 0x13c);
    }
    else {
      sVar1 = *(short *)(lVar4 + 0x250);
      sVar2 = *(short *)(lVar4 + 0x24e);
    }
    uVar8 = (int)sVar2 - (int)sVar1;
    iVar10 = (int)(uVar8 - (int)sVar6) / 2;
  }
  else {
    sVar6 = FUN_1e5dcf753e0(*(int *)((longlong)param_1 + 0x114) - iStack_4c,uVar11);
    iVar10 = (int)sVar6;
    if (*(int *)((longlong)param_1 + 0x11c) < *(int *)((longlong)param_1 + 0x114)) {
      uVar7 = FUN_1e5dcf753e0(*(int *)((longlong)param_1 + 0x114) -
                              *(int *)((longlong)param_1 + 0x11c),uVar11);
      uVar8 = (uint)uVar7;
    }
    else {
      uVar8 = 0;
    }
  }
  plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
  if ((plVar5 != (longlong *)0x0) && (*(longlong *)(*plVar5 + 0x10) != 0)) {
    local_48 = 0;
    local_44 = iVar10;
    local_40 = uVar8;
    uVar9 = (**(code **)(*plVar5 + 0x10))
                      (plVar5[1],(ulonglong)param_2,CONCAT71((int7)((ulonglong)*plVar5 >> 8),1),
                       &local_48);
    iVar10 = local_44;
    uVar8 = local_40;
    if ((int)uVar9 != 0) {
      return uVar9;
    }
  }
  *(uint *)(lVar3 + 0x54) = uVar8;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    iVar10 = FUN_1e5dcf77760(iVar10,uVar11);
    uVar8 = FUN_1e5dcf77760(uVar8,uVar11);
  }
  *(int *)(lVar3 + 0x48) = iVar10;
  *(uint *)(lVar3 + 0x4c) = uVar8;
  *(int *)(lVar3 + 0x44) = *(int *)(lVar3 + 0x38) - *(int *)(lVar3 + 0x40) / 2;
  return 0;
}

