/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cc0d0
 * RVA: 0x4CC0D0
 * Ghidra symbol: FUN_1e5dd0cc0d0
 * Signature: undefined FUN_1e5dd0cc0d0(void)
 */

undefined8 FUN_1e5dd0cc0d0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar3 = FUN_1e5dd0e1f3c(uVar2);
  uVar4 = FUN_1e5dd0cc1ec(*(undefined8 *)param_1[2],*(undefined8 *)param_1[3],
                          *(undefined8 *)param_1[4],*(undefined8 *)*param_1,param_1[1]);
  FUN_1e5dd0e2004(uVar3,uVar2,uVar1);
  return uVar4;
}

