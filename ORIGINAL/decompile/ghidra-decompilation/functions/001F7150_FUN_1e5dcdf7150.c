/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7150
 * RVA: 0x1F7150
 * Ghidra symbol: FUN_1e5dcdf7150
 * Signature: undefined FUN_1e5dcdf7150(void)
 */

void FUN_1e5dcdf7150(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (1 < (int)param_1[0x2b]) {
    FUN_1e5dcdfc1e0(param_1 + 0x2a,param_1);
  }
  iVar1 = param_1[1];
  iVar3 = 0;
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddfa50(param_1,iVar2);
  }
  *param_1 = 0;
  iVar1 = param_1[5];
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddf4f0(param_1 + 4,iVar2);
  }
  param_1[4] = 0;
  iVar1 = param_1[9];
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddf200(param_1 + 8,iVar2);
  }
  param_1[8] = 0;
  param_1[0xc] = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x2c);
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0xd] = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  iVar1 = param_1[0x17];
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddfca0(param_1 + 0x16,iVar2);
  }
  param_1[0x16] = 0;
  iVar1 = param_1[0x1b];
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddf040(param_1 + 0x1a,iVar2);
  }
  param_1[0x1a] = 0;
  iVar1 = param_1[0x1f];
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar1 / 2;
    if (0 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_1e5dcddf040(param_1 + 0x1e,iVar3);
  }
  param_1[0x1e] = 0;
  param_1[0x2a] = 0;
  local_18 = 0;
  param_1[0x2b] = 1;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  FUN_1e5dcddee60(param_1,&local_48);
  param_1[0x30] = 0x3f800000;
  return;
}

