/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101710
 * RVA: 0x501710
 * Ghidra symbol: FUN_1e5dd101710
 * Signature: undefined FUN_1e5dd101710(void)
 */

undefined8
FUN_1e5dd101710(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    switch(*param_1) {
    case 3:
      uVar1 = FUN_1e5dd121410(param_2,param_3,param_4);
      return uVar1;
    case 4:
      uVar1 = FUN_1e5dd123580(param_2,param_3,param_4);
      return uVar1;
    case 5:
      uVar1 = FUN_1e5dd125170(param_2,param_3,param_4);
      return uVar1;
    case 8:
      uVar1 = FUN_1e5dd126210(param_2,param_3,param_4,1);
      return uVar1;
    case 9:
      uVar1 = FUN_1e5dd126210(param_2,param_3,param_4,0);
      return uVar1;
    case 10:
      uVar1 = FUN_1e5dd126fd0(param_2,param_3,param_4,1);
      return uVar1;
    case 0xb:
      uVar1 = FUN_1e5dd126fd0(param_2,param_3,param_4,0);
      return uVar1;
    case 0x10:
      uVar1 = FUN_1e5dd127b30(1,param_2,param_3,param_4,*(undefined1 *)(param_1 + 1));
      return uVar1;
    case 0x11:
      uVar1 = FUN_1e5dd127b30(2,param_2,param_3,param_4,*(undefined1 *)(param_1 + 1));
      return uVar1;
    case 0x12:
      uVar1 = FUN_1e5dd127b30(3,param_2,param_3,param_4,*(undefined1 *)(param_1 + 1));
      return uVar1;
    case 0x13:
      uVar1 = FUN_1e5dd127b30(4,param_2,param_3,param_4,*(undefined1 *)(param_1 + 1));
      return uVar1;
    }
  }
  return 0xffffaf00;
}

