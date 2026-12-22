/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfe10
 * RVA: 0x3DFE10
 * Ghidra symbol: FUN_1e5dcfdfe10
 * Signature: undefined FUN_1e5dcfdfe10(void)
 */

longlong FUN_1e5dcfdfe10(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  lVar1 = FUN_1e5dcfe9b10(param_2,&local_res18);
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = FUN_1e5dcfe1ef0(*param_1,lVar1);
    if (lVar2 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    }
    else {
      *param_1 = lVar2;
    }
  }
  lVar1 = 0x1b;
  if (lVar2 != 0) {
    lVar1 = 0;
  }
  return lVar1;
}

