/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06ba0
 * RVA: 0x106BA0
 * Ghidra symbol: FUN_1e5dcd06ba0
 * Signature: undefined FUN_1e5dcd06ba0(void)
 */

void FUN_1e5dcd06ba0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_78 [112];
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0x3c8) == 0) {
    lVar2 = param_1[0xf];
    uVar3 = FUN_1e5dccdfb60(local_78,param_1 + 1);
    FUN_1e5dcd0c880(lVar1,uVar3,(char)lVar2);
  }
  return;
}

