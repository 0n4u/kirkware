/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162a50
 * RVA: 0x562A50
 * Ghidra symbol: FUN_1e5dd162a50
 * Signature: undefined FUN_1e5dd162a50(void)
 */

int FUN_1e5dd162a50(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  int iVar1;
  longlong local_28;
  undefined1 local_20;
  undefined1 *local_18;
  
  local_28 = 0;
  local_20 = 0;
  local_18 = (undefined1 *)0x0;
  iVar1 = FUN_1e5dd11e3d0(param_1,param_2,&local_28);
  if (iVar1 != 0) {
    return iVar1 + -0x2500;
  }
  if (local_28 == 0) {
    *param_3 = 0;
    return 0;
  }
  if (local_28 != 1) {
    return -0x2564;
  }
  *param_3 = *local_18;
  return 0;
}

