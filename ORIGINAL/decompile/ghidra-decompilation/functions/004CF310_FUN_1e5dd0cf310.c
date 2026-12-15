/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cf310
 * RVA: 0x4CF310
 * Ghidra symbol: FUN_1e5dd0cf310
 * Signature: undefined FUN_1e5dd0cf310(void)
 */

undefined8 FUN_1e5dd0cf310(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_1e5dd0c1f1c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffffffffffff;
  }
  else {
    FUN_1e5dd0cc078();
    uVar1 = FUN_1e5dd0cf37c(param_1,param_2);
    FUN_1e5dd0cc084(param_1);
  }
  return uVar1;
}

