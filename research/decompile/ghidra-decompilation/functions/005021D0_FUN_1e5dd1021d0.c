/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1021d0
 * RVA: 0x5021D0
 * Ghidra symbol: FUN_1e5dd1021d0
 * Signature: undefined FUN_1e5dd1021d0(void)
 */

undefined8 FUN_1e5dd1021d0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (undefined8 *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    switch(*(undefined4 *)*param_1) {
    case 3:
      uVar1 = FUN_1e5dd121720(param_1[1]);
      return uVar1;
    case 4:
      uVar1 = FUN_1e5dd123980(param_1[1]);
      return uVar1;
    case 5:
      uVar1 = FUN_1e5dd123980(param_1[1]);
      return uVar1;
    case 8:
      uVar1 = FUN_1e5dd126480(param_1[1],1);
      return uVar1;
    case 9:
      uVar1 = FUN_1e5dd126480(param_1[1],0);
      return uVar1;
    case 10:
      uVar1 = FUN_1e5dd127290(param_1[1],1);
      return uVar1;
    case 0xb:
      uVar1 = FUN_1e5dd127290(param_1[1],0);
      return uVar1;
    case 0x10:
      uVar1 = FUN_1e5dd127e00(param_1[1],1);
      return uVar1;
    case 0x11:
      uVar1 = FUN_1e5dd127e00(param_1[1],2);
      return uVar1;
    case 0x12:
      uVar1 = FUN_1e5dd127e00(param_1[1],3);
      return uVar1;
    case 0x13:
      uVar1 = FUN_1e5dd127e00(param_1[1],4);
      return uVar1;
    }
  }
  return 0xffffaf00;
}

