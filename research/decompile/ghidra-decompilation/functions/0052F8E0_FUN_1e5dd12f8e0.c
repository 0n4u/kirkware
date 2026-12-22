/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f8e0
 * RVA: 0x52F8E0
 * Ghidra symbol: FUN_1e5dd12f8e0
 * Signature: undefined FUN_1e5dd12f8e0(void)
 */

undefined8
FUN_1e5dd12f8e0(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 8) == 1) {
    uVar1 = *param_1;
    if (*(longlong *)(param_1 + 0x88) == 0) {
      uVar2 = 0xffffb080;
    }
    else {
      uVar2 = FUN_1e5dd12f680(param_1 + 0x10,param_1 + 0xd0,param_1 + 0xe0,param_5,param_6);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_1e5dd1114f0(param_1 + 0x10,param_1 + 0xe0,uVar1,param_2,param_3,param_4);
      }
    }
    return uVar2;
  }
  return 0xffffb080;
}

