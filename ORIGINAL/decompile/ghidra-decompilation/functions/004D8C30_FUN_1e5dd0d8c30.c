/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d8c30
 * RVA: 0x4D8C30
 * Ghidra symbol: FUN_1e5dd0d8c30
 * Signature: undefined FUN_1e5dd0d8c30(void)
 */

undefined8 FUN_1e5dd0d8c30(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  if (DAT_1e5dd3e59e0 == 0) {
    lVar2 = FUN_1e5dd0e9764();
    if (lVar2 == 0) {
      FUN_1e5dd0e06e0(0);
      uVar3 = 0xffffffff;
    }
    else {
      lVar4 = FUN_1e5dd0d8db4(lVar2);
      lVar1 = lVar4;
      if (lVar4 == 0) {
        uVar3 = 0xffffffff;
        lVar4 = DAT_1e5dd3e59e0;
        lVar1 = DAT_1e5dd3e59e8;
      }
      DAT_1e5dd3e59e8 = lVar1;
      DAT_1e5dd3e59e0 = lVar4;
      FUN_1e5dd0e06e0(0);
      FUN_1e5dd0e06e0(lVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

