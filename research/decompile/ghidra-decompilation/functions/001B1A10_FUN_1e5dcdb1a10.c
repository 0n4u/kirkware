/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1a10
 * RVA: 0x1B1A10
 * Ghidra symbol: FUN_1e5dcdb1a10
 * Signature: undefined FUN_1e5dcdb1a10(void)
 */

void FUN_1e5dcdb1a10(longlong *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x130))(param_1,0);
    (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,&DAT_1e5dd26a068);
    (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,"randomseed");
    (**(code **)(*param_1 + 0xf0))(param_1,param_2);
    (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
    puVar1 = (undefined8 *)*param_1;
    uVar2 = (*(code *)*puVar1)(param_1);
    (*(code *)puVar1[2])(param_1,uVar2);
  }
  return;
}

