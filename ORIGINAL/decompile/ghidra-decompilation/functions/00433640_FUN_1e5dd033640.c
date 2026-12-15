/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033640
 * RVA: 0x433640
 * Ghidra symbol: FUN_1e5dd033640
 * Signature: undefined FUN_1e5dd033640(void)
 */

undefined8
FUN_1e5dd033640(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               longlong *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x408);
  if ((lVar1 == -1) || (lVar1 != *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x240))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  uVar2 = FUN_1e5dd002e80(param_1,uVar2,param_2,param_3,param_4,param_5);
  if ((int)uVar2 == 0x51) {
    *param_5 = 0;
    return 0;
  }
  if (((int)uVar2 == 0) && (*param_5 != 0)) {
    *(longlong *)(param_1 + 0x1390) = *(longlong *)(param_1 + 0x1390) + *param_5;
  }
  return uVar2;
}

