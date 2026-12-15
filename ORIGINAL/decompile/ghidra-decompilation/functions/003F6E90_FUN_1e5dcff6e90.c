/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6e90
 * RVA: 0x3F6E90
 * Ghidra symbol: FUN_1e5dcff6e90
 * Signature: undefined FUN_1e5dcff6e90(void)
 */

undefined8
FUN_1e5dcff6e90(undefined8 param_1,longlong param_2,byte param_3,undefined8 param_4,longlong param_5
               )

{
  undefined8 uVar1;
  
  if (((param_3 & 1) != 0) && (param_5 != 0)) {
    if (*(int *)(param_2 + 0x20) == 4) {
      *(undefined8 *)(param_2 + 0x4028) = param_4;
      *(int *)(param_2 + 0x4030) = (int)param_5;
      uVar1 = FUN_1e5dcff7630(param_1,param_2,param_3,4);
      return uVar1;
    }
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_1e5dcf4b870();
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    return 0x17;
  }
  uVar1 = FUN_1e5dcfe7a40(param_1,*(undefined8 *)(param_2 + 8));
  return uVar1;
}

