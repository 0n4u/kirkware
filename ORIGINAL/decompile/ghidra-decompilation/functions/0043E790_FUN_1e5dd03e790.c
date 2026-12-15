/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e790
 * RVA: 0x43E790
 * Ghidra symbol: FUN_1e5dd03e790
 * Signature: undefined FUN_1e5dd03e790(void)
 */

ulonglong FUN_1e5dd03e790(longlong param_1,longlong param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  lVar9 = *(longlong *)(param_1 + 0x18);
  uVar11 = (ulonglong)*(uint *)(param_1 + 0x9c4);
  uVar1 = *(undefined8 *)(lVar9 + 0x238);
  if (*(uint *)(param_1 + 0x9c4) == 0) {
    uVar11 = *(ulonglong *)(param_2 + 0x38);
  }
  local_58 = *(undefined4 *)(param_2 + 0x28);
  uStack_54 = *(undefined4 *)(param_2 + 0x2c);
  uStack_50 = *(undefined4 *)(param_2 + 0x30);
  uStack_4c = *(undefined4 *)(param_2 + 0x34);
  puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_38);
  local_48 = *puVar7;
  uStack_44 = puVar7[1];
  uStack_40 = puVar7[2];
  uStack_3c = puVar7[3];
  lVar8 = FUN_1e5dd010b70(&local_48,&local_58);
  uVar11 = uVar11 - lVar8;
  uVar10 = uVar11;
  if ((*(int *)(param_1 + 0x9b8) != 0) && (param_4 == '\0')) {
    local_48 = *(undefined4 *)(lVar9 + 0x208);
    uStack_44 = *(undefined4 *)(lVar9 + 0x20c);
    uStack_40 = *(undefined4 *)(lVar9 + 0x210);
    uStack_3c = *(undefined4 *)(lVar9 + 0x214);
    puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    local_58 = *puVar7;
    uStack_54 = puVar7[1];
    uStack_50 = puVar7[2];
    uStack_4c = puVar7[3];
    lVar9 = FUN_1e5dd010b70(&local_58,&local_48);
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x9b8) - lVar9;
    if ((longlong)uVar11 < (longlong)uVar10) {
      uVar10 = uVar11;
    }
  }
  uVar11 = 0;
  if ((longlong)uVar10 < 1) {
    FUN_1e5dcfe90a0(param_1,"server response timeout");
    return 0x1c;
  }
  uVar13 = uVar11;
  if ((param_3 != '\0') && (uVar13 = 1000, (longlong)uVar10 < 1000)) {
    uVar13 = uVar10;
  }
  cVar3 = FUN_1e5dd0027b0(param_1,0);
  if (cVar3 == '\0') {
    if (*(longlong *)(param_2 + 0x80) == 0) {
      if ((*(longlong *)(param_2 + 0x18) == 0) &&
         (cVar3 = FUN_1e5dd0027b0(param_1,0), cVar3 != '\0')) {
        iVar4 = 1;
      }
      else {
        uVar12 = uVar1;
        uVar2 = 0xffffffffffffffff;
        if (*(longlong *)(param_2 + 0x18) != 0) {
          uVar12 = 0xffffffffffffffff;
          uVar2 = uVar1;
        }
        iVar4 = FUN_1e5dd015da0(uVar12,0xffffffffffffffff,uVar2,uVar13);
      }
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 1;
  }
  if (param_3 != '\0') {
    iVar5 = FUN_1e5dd007590(param_1);
    if (iVar5 != 0) {
      return 0x2a;
    }
    puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    local_48 = *puVar7;
    uStack_44 = puVar7[1];
    uStack_40 = puVar7[2];
    uStack_3c = puVar7[3];
    uVar6 = FUN_1e5dd0343d0(param_1,&local_48);
    uVar11 = (ulonglong)uVar6;
    if (uVar6 != 0) {
      return uVar11;
    }
  }
  if (iVar4 == -1) {
    FUN_1e5dcfe90a0(param_1,"select/poll error");
    uVar11 = 0x1b;
  }
  else if (iVar4 != 0) {
    uVar6 = (**(code **)(param_2 + 0x90))(param_1,*(undefined8 *)(param_1 + 0x18));
    uVar11 = (ulonglong)uVar6;
  }
  return uVar11;
}

