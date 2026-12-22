/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf485c0
 * RVA: 0x3485C0
 * Ghidra symbol: FUN_1e5dcf485c0
 * Signature: undefined FUN_1e5dcf485c0(void)
 */

void FUN_1e5dcf485c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if (param_1 != param_2) {
    uVar1 = param_2[1];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    uVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
  }
  puVar7 = param_2 + 4;
  puVar6 = param_1 + 4;
  if (puVar6 != puVar7) {
    uVar1 = param_2[5];
    uVar2 = *puVar6;
    uVar3 = param_1[5];
    uVar4 = param_1[6];
    uVar5 = param_1[7];
    *puVar6 = *puVar7;
    param_1[5] = uVar1;
    uVar1 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = uVar1;
    *puVar7 = uVar2;
    param_2[5] = uVar3;
    param_2[6] = uVar4;
    param_2[7] = uVar5;
  }
  return;
}

