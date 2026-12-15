/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7dec0
 * RVA: 0x17DEC0
 * Ghidra symbol: FUN_1e5dcd7dec0
 * Signature: undefined FUN_1e5dcd7dec0(void)
 */

undefined8 * FUN_1e5dcd7dec0(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_2 + 0x10);
  while (lVar5 != 0) {
    pbVar3 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pbVar3 = *(byte **)param_2;
    }
    iVar2 = isspace((uint)*pbVar3);
    if (iVar2 == 0) break;
    lVar5 = *(longlong *)(param_2 + 0x10);
    lVar4 = 1;
    if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
      if (lVar5 == 0) {
        lVar4 = lVar5;
      }
      pbVar3 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) goto LAB_1e5dcd7df34;
    }
    else {
      if (lVar5 == 0) {
        lVar4 = lVar5;
      }
LAB_1e5dcd7df34:
      pbVar3 = *(byte **)param_2;
    }
    lVar5 = lVar5 - lVar4;
    FUN_1e5dd16b4d0(pbVar3,pbVar3 + lVar4,lVar5 + 1);
    *(longlong *)(param_2 + 0x10) = lVar5;
  }
  lVar5 = *(longlong *)(param_2 + 0x10);
  while (lVar5 != 0) {
    pbVar3 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pbVar3 = *(byte **)param_2;
    }
    iVar2 = isspace((uint)pbVar3[lVar5 + -1]);
    if (iVar2 == 0) break;
    lVar5 = *(longlong *)(param_2 + 0x10);
    *(longlong *)(param_2 + 0x10) = lVar5 + -1;
    pbVar3 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pbVar3 = *(byte **)param_2;
    }
    pbVar3[lVar5 + -1] = 0;
    lVar5 = *(longlong *)(param_2 + 0x10);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *param_1 = *(undefined8 *)param_2;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  param_1[2] = *(undefined8 *)(param_2 + 0x10);
  param_1[3] = uVar1;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0xf;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  *param_2 = 0;
  return param_1;
}

