/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ccc34
 * RVA: 0x4CCC34
 * Ghidra symbol: FUN_1e5dd0ccc34
 * Signature: undefined FUN_1e5dd0ccc34(void)
 */

undefined4 FUN_1e5dd0ccc34(longlong param_1,undefined8 param_2,uint param_3,longlong param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (2 < param_3)) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_1e5dd0c1f1c(0,0,0,0,0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_1e5dd0cc078();
    uVar1 = FUN_1e5dd0ccdcc(param_1,param_2,param_3,param_4);
    FUN_1e5dd0cc084(param_1);
  }
  return uVar1;
}

