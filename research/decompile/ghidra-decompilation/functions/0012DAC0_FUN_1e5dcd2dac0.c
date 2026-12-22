/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2dac0
 * RVA: 0x12DAC0
 * Ghidra symbol: FUN_1e5dcd2dac0
 * Signature: undefined FUN_1e5dcd2dac0(void)
 */

undefined8 FUN_1e5dcd2dac0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  
  iVar1 = (*DAT_1e5dd3ea140)();
  uVar2 = (*DAT_1e5dd3ea490)(param_1,0xffffd8ed);
  dVar3 = (double)FUN_1e5dcd2d9b0(uVar2);
  dVar3 = dVar3 - 1.0;
  uVar6 = SUB84(dVar3,0);
  if (0 < iVar1) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
    if (iVar1 == 1) {
      dVar3 = (double)FUN_1e5dd0d7be0(dVar4 * dVar3);
      uVar6 = SUB84(dVar3 + 1.0,0);
    }
    else {
      dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      dVar3 = (double)FUN_1e5dd0d7be0(((dVar5 - dVar4) + 1.0) * dVar3);
      uVar6 = SUB84(dVar3 + dVar4,0);
    }
  }
  (*DAT_1e5dd3ea590)(param_1,uVar6);
  return 1;
}

