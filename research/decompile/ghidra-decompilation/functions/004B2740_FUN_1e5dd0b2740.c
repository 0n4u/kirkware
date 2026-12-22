/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2740
 * RVA: 0x4B2740
 * Ghidra symbol: FUN_1e5dd0b2740
 * Signature: undefined FUN_1e5dd0b2740(void)
 */

undefined1 FUN_1e5dd0b2740(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  uVar1 = FUN_1e5dd0ac1a0(param_2);
  uVar2 = FUN_1e5dd0ac190(param_2);
  uVar3 = FUN_1e5dd0ac1b0(param_2);
  cVar4 = FUN_1e5dd0b9270(*param_1,uVar2,uVar1);
  if ((cVar4 != '\0') && (cVar4 = FUN_1e5dd0b92f0(param_1[1],uVar3,uVar1), cVar4 != '\0')) {
    return 1;
  }
  return 0;
}

