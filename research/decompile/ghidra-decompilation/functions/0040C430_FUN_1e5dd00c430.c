/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c430
 * RVA: 0x40C430
 * Ghidra symbol: FUN_1e5dd00c430
 * Signature: undefined FUN_1e5dd00c430(void)
 */

void FUN_1e5dd00c430(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 local_28 [16];
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  lVar2 = *(longlong *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 8) = 0;
  puVar6 = (undefined4 *)FUN_1e5dd010ae0(local_28);
  uVar5 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *(undefined4 *)(param_1 + 0x18) = *puVar6;
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar5 = 5;
    if (*(int *)(param_1 + 0x2c) != 0x20) {
      uVar5 = param_4;
    }
    uVar5 = FUN_1e5dd004a60(param_2,param_3,*(undefined8 *)(lVar2 + 8),uVar5,1);
    *(undefined4 *)(param_1 + 0x10) = uVar5;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = uVar1;
  return;
}

