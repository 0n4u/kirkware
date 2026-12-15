/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1ab0
 * RVA: 0x1B1AB0
 * Ghidra symbol: FUN_1e5dcdb1ab0
 * Signature: undefined FUN_1e5dcdb1ab0(void)
 */

float FUN_1e5dcdb1ab0(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  double dVar2;
  undefined4 uVar3;
  
  if (param_1 == (longlong *)0x0) {
    return 0.0;
  }
  (**(code **)(*param_1 + 0x130))(param_1,0);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,&DAT_1e5dd26a068);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,&DAT_1e5dd26de74);
  (**(code **)(*param_1 + 0xf0))(param_1,param_2);
  (**(code **)(*param_1 + 0xf0))(param_1,param_3);
  (**(code **)(*param_1 + 0x58))(param_1,2,1,0);
  dVar2 = (double)(**(code **)(*param_1 + 0xc0))(param_1,0xffffffff);
  puVar1 = (undefined8 *)*param_1;
  uVar3 = (*(code *)*puVar1)(param_1);
  (*(code *)puVar1[2])(param_1,uVar3);
  return (float)dVar2;
}

