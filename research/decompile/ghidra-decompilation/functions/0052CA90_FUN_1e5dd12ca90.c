/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ca90
 * RVA: 0x52CA90
 * Ghidra symbol: FUN_1e5dd12ca90
 * Signature: undefined FUN_1e5dd12ca90(void)
 */

undefined8 FUN_1e5dd12ca90(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (((((param_4 - 0x80U & 0xffffff3f) != 0) || (param_4 == 0x140)) ||
      (lVar1 = FUN_1e5dd12b6a0(param_2,param_4,1), lVar1 == 0)) ||
     ((*(uint *)(lVar1 + 8) & 0x1f) != 0x10)) {
    return 0xffffffec;
  }
  FUN_1e5dd12b610(param_1);
  uVar2 = FUN_1e5dd12b8d0(param_1,lVar1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_1e5dd12b820(param_1,param_3,param_4,1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_1e5dd12be60(param_1);
  return uVar2;
}

