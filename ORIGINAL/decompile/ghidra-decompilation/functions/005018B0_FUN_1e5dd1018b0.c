/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1018b0
 * RVA: 0x5018B0
 * Ghidra symbol: FUN_1e5dd1018b0
 * Signature: undefined FUN_1e5dd1018b0(void)
 */

undefined8 FUN_1e5dd1018b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  
  if ((((param_1 != (undefined8 *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) &&
      (param_2 != (undefined8 *)0x0)) &&
     ((puVar1 = (undefined4 *)*param_2, puVar1 != (undefined4 *)0x0 &&
      ((undefined4 *)*param_1 == puVar1)))) {
    switch(*puVar1) {
    case 3:
      FUN_1e5dd1215b0(param_1[1],param_2[1]);
      return 0;
    case 4:
      FUN_1e5dd123830(param_1[1],param_2[1]);
      return 0;
    case 5:
      FUN_1e5dd123830(param_1[1],param_2[1]);
      return 0;
    case 8:
    case 9:
      FUN_1e5dd1262f0(param_1[1],param_2[1]);
      return 0;
    case 10:
    case 0xb:
      FUN_1e5dd127090(param_1[1],param_2[1]);
      return 0;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      FUN_1e5dd127c40(param_1[1],param_2[1]);
      return 0;
    }
  }
  return 0xffffaf00;
}

