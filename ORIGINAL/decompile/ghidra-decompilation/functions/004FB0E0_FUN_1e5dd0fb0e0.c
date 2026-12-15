/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb0e0
 * RVA: 0x4FB0E0
 * Ghidra symbol: FUN_1e5dd0fb0e0
 * Signature: undefined FUN_1e5dd0fb0e0(void)
 */

void FUN_1e5dd0fb0e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *local_res18 [2];
  
  FUN_1e5dd101f30(param_2);
  iVar4 = FUN_1e5dd116c40(param_1,local_res18);
  if (iVar4 == 0) {
    uVar1 = local_res18[0][1];
    uVar2 = local_res18[0][2];
    uVar3 = local_res18[0][3];
    *param_2 = *local_res18[0];
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(local_res18[0] + 4);
    FUN_1e5dd117110();
  }
  return;
}

