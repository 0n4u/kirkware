/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12db40
 * RVA: 0x52DB40
 * Ghidra symbol: FUN_1e5dd12db40
 * Signature: undefined FUN_1e5dd12db40(void)
 */

undefined8
FUN_1e5dd12db40(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1e5dd12b6a0(param_2,param_4,1);
  if ((lVar1 == 0) || ((*(uint *)(lVar1 + 8) & 0x1f) != 0x10)) {
    uVar2 = 0xfffffff3;
  }
  else {
    param_1 = param_1 + 0x48;
    FUN_1e5dd12b610(param_1);
    uVar2 = FUN_1e5dd12b8d0(param_1,lVar1);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1e5dd12b820(param_1,param_3,param_4,1);
    }
  }
  return uVar2;
}

